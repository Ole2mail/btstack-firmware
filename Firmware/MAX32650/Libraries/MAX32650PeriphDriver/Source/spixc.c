/* *****************************************************************************
 * Copyright (C) 2015 Maxim Integrated Products, Inc., All Rights Reserved.
 *
 * Permission is hereby granted, free of charge, to any person obtaining a
 * copy of this software and associated documentation files (the "Software"),
 * to deal in the Software without restriction, including without limitation
 * the rights to use, copy, modify, merge, publish, distribute, sublicense,
 * and/or sell copies of the Software, and to permit persons to whom the
 * Software is furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included
 * in all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS
 * OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
 * MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
 * IN NO EVENT SHALL MAXIM INTEGRATED BE LIABLE FOR ANY CLAIM, DAMAGES
 * OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE,
 * ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR
 * OTHER DEALINGS IN THE SOFTWARE.
 *
 * Except as contained in this notice, the name of Maxim Integrated
 * Products, Inc. shall not be used except as stated in the Maxim Integrated
 * Products, Inc. Branding Policy.
 *
 * The mere transfer of this software does not imply any licenses
 * of trade secrets, proprietary technology, copyrights, patents,
 * trademarks, maskwork rights, or any other form of intellectual
 * property whatsoever. Maxim Integrated Products, Inc. retains all
 * ownership rights.
 *
 * $Date: 2018-08-22 15:03:52 -0500 (Wed, 22 Aug 2018) $
 * $Revision: 37244 $
 *
 **************************************************************************** */

/* **** Includes **** */
#include <stddef.h>
#include <stdio.h>
#include "mxc_config.h"
#include "mxc_assert.h"
#include "mxc_lock.h"
#include "spixc.h"
#include "spixc_fifo_regs.h"

/* **** Definitions **** */
#define SPIXC_MAX_BYTE_LEN          32
#define SPIXC_MAX_PAGE_LEN          32
#define SPIXC_NUM_BYTES_PER_PAGE    32

/* **** Globals **** */

// Saves the state of the non-blocking requests
typedef struct {
    spixc_req_t *req;
    unsigned int head_rem;
} spixc_req_head_t;

static spixc_req_head_t states;

/* **** Functions **** */

static int SPIXC_ReadRXFIFO(mxc_spixc_regs_t *spixc, mxc_spixc_fifo_regs_t *fifo,
                            uint8_t *data, int len);

static void SPIXC_TransHandler(mxc_spixc_regs_t *spixc, spixc_req_t *req);


/* ************************************************************************** */
int SPIXC_Init(mxc_spixc_regs_t *spixc, const spixc_cfg_t *cfg, const sys_cfg_spixc_t* sys_cfg)
{
    int err;
    uint32_t spixc_clk, clocks;
    
    // Check the input parameters
    MXC_ASSERT(cfg != NULL);
    MXC_ASSERT(cfg->baud > 0);
    
    // Set system level configurations
    if ((err = SYS_SPIXC_Init(spixc, sys_cfg)) != E_NO_ERROR) {
        return err;
    }
    
    // Initialize state pointers
    
    states.req = NULL;
    states.head_rem = 0;
    
    // Drain the FIFOs, enable SPIXC, enable SCK Feedback
    spixc->gen_ctrl = 0;
    
    spixc->gen_ctrl = (MXC_F_SPIXC_GEN_CTRL_TX_FIFO_EN |
                       MXC_F_SPIXC_GEN_CTRL_RX_FIFO_EN);
                       
    spixc->gen_ctrl |= MXC_F_SPIXC_GEN_CTRL_SCLK_FB;
    
    // Configure the mode and baud
    spixc_clk = SYS_SPIXC_GetFreq(spixc);
    MXC_ASSERT(spixc_clk > 0);
    
    // Make sure that we can generate this frequency
    clocks = (spixc_clk / (2*cfg->baud));
    MXC_ASSERT((clocks > 0) && (clocks <= MAX_SCLK));
    
    // 0 => 16 in the 4 bit field for HI_CLK and LO_CLK
    if (clocks == MAX_SCLK) {
        clocks = 0;
    }
    
    // Set mode, baud, and page size
    spixc->config = ((cfg->mode << MXC_F_SPIXC_CONFIG_MODE_POS) |
                     ((clocks << MXC_F_SPIXC_CONFIG_HI_CLK_POS) & MXC_F_SPIXC_CONFIG_HI_CLK) |
                     ((clocks << MXC_F_SPIXC_CONFIG_LO_CLK_POS) & MXC_F_SPIXC_CONFIG_LO_CLK) |
                     MXC_S_SPIXC_CONFIG_PAGE_32B);
                     
    // Configure the SSEL polarity
    spixc->ss_pol |= (cfg->ssel_pol << MXC_F_SPIXC_SS_POL_SS_POLARITY_POS) & MXC_F_SPIXC_SS_POL_SS_POLARITY;
    
    spixc->gen_ctrl |= MXC_F_SPIXC_GEN_CTRL_ENABLE;
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
void SPIXC_Shutdown(mxc_spixc_regs_t *spixc)
{

    spixc_req_t *temp_req;
    
    // Disable and clear interrupts
    spixc->inten = 0;
    spixc->intfl = spixc->intfl;
    
    // Disable SPIXC and FIFOS
    spixc->gen_ctrl &= ~(MXC_F_SPIXC_GEN_CTRL_ENABLE | MXC_F_SPIXC_GEN_CTRL_TX_FIFO_EN |
                         MXC_F_SPIXC_GEN_CTRL_RX_FIFO_EN);
                         
    // Call all of the pending callbacks for this SPIXC
    if (states.req != NULL) {
    
        // Save the request
        temp_req = states.req;
        
        // Unlock this SPIXC
        mxc_free_lock((uint32_t*)&states.req);
        
        // Callback if not NULL
        if (temp_req->callback != NULL) {
            temp_req->callback(temp_req, E_SHUTDOWN);
        }
    }
    
    SYS_SPIXC_Shutdown(spixc);
}

/* ************************************************************************** */
int SPIXC_Clocks(mxc_spixc_regs_t *spixc, uint32_t len, uint8_t ssel, uint8_t deass)
{

    mxc_spixc_fifo_regs_t *fifo;
    uint16_t header = SPIXC_HEADER_TX_DIR;
    uint32_t num = len;
    
    // Make sure the SPIXC has been initialized
    MXC_ASSERT(spixc->gen_ctrl & MXC_F_SPIXC_GEN_CTRL_ENABLE);
    
    if (len == 0) {
        return E_NO_ERROR;
    }
    
    // Lock this SPIXC
    if (mxc_get_lock((uint32_t*)&states.req, 1) != E_NO_ERROR) {
        return E_BUSY;
    }
    
    // Wait for any previous data to transmit
    while (spixc->fifo_ctrl & MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_CNT) {
    }
    
    // Disable the feedback clock
    spixc->gen_ctrl &= ~MXC_F_SPIXC_GEN_CTRL_SCLK_FB;
    
    // Set which slave select we are using
    spixc->config = ((spixc->config& ~MXC_F_SPIXC_CONFIG_SSEL) |
                     (ssel << MXC_F_SPIXC_CONFIG_SSEL_POS));
                     
    // Get the TX and RX FIFO for this SPIXC
    fifo = MXC_SPIXC_FIFO;
    
    // Send the headers to transmit the clocks
    while (len > 32) {
        fifo->tx_16 = header;
        fifo->tx_16 = NOT_HEADER_DATA;
        fifo->tx_16 = NOT_HEADER_DATA;
        len -= 32;
    }
    
    if (len) {
        if (len < 32) {
            header |= (len << SPIXC_HEADER_SIZE_POS);
        }
        header |= (deass << SPIXC_HEADER_DEASS_SS_POS);
        
        fifo->tx_16 = header;
        
        if (len > 16) {
            fifo->tx_16 = NOT_HEADER_DATA;
        }
        fifo->tx_16 = NOT_HEADER_DATA;
    }
    
    // Wait for all of the data to transmit
    while (spixc->fifo_ctrl & MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_CNT) {
        
    }
    
    // Enable the feedback clock
    spixc->gen_ctrl |= MXC_F_SPIXC_GEN_CTRL_SCLK_FB;
    
    // Unlock this SPIXC
    mxc_free_lock((uint32_t*)&states.req);
    
    return num;
}

/* ************************************************************************** */
int SPIXC_Trans(mxc_spixc_regs_t *spixc, spixc_req_t *req)
{
    int remain, temp_read;
    uint32_t pages, bytes;
    uint8_t read, write;
    mxc_spixc_fifo_regs_t *fifo;
    uint16_t header;
    
    
    // Check the input parameters
    MXC_ASSERT(req != NULL);
    MXC_ASSERT((req->rx_data != NULL) || (req->tx_data != NULL));
    
    // Make sure the SPIXC has been initialized
    
    MXC_ASSERT(spixc->gen_ctrl & MXC_F_SPIXC_GEN_CTRL_ENABLE);
    
    if (req->len == 0) {
        return E_NO_ERROR;
    }
    
    // Lock this SPIXC
    if (mxc_get_lock((uint32_t*)&states.req, 1) != E_NO_ERROR) {
        return E_BUSY;
    }
    
    // Set which slave select we are using
    
    spixc->config = ((spixc->config & ~MXC_F_SPIXC_CONFIG_SSEL) |
                     (req->ssel << MXC_F_SPIXC_CONFIG_SSEL_POS));
                     
    // Clear the number of bytes counter
    req->read_num = 0;
    req->write_num = 0;
    states.head_rem = 0;
    
    // Figure out if we're reading and/or writing
    read = (req->rx_data != NULL);
    write = (req->tx_data != NULL);
    
    // Get the TX and RX FIFO for this SPIXC
    fifo = MXC_SPIXC_FIFO;
    
    remain = req->len;
    while (remain) {
    
        // Set the transaction configuration in the header
        header = ((write << SPIXC_HEADER_DIRECTION_POS)  |
                  (read << (SPIXC_HEADER_DIRECTION_POS+1)) |
                  (req->width << SPIXC_HEADER_WIDTH_POS));
                  
        if (remain >= SPIXC_MAX_BYTE_LEN) {
            // Send a 32 byte header
            if (remain == SPIXC_MAX_BYTE_LEN) {
                // 0 maps to 32 in the header,...
                header |= ((SPIXC_HEADER_UNITS_BYTES << SPIXC_HEADER_UNITS_POS) |
                           (req->deass << SPIXC_HEADER_DEASS_SS_POS));
                           
                bytes = SPIXC_MAX_BYTE_LEN;
                
            } else {
                // Send in increments of 32 byte pages
                header |= (SPIXC_HEADER_UNITS_PAGES << SPIXC_HEADER_UNITS_POS);
                pages = remain / SPIXC_NUM_BYTES_PER_PAGE;
                
                if (pages >= SPIXC_MAX_PAGE_LEN) {
                    // No need to set num pages field in header since 0 maps to SPIXC_MAX_PAGE_LEN in the header
                    // There are 32 bytes per page
                    bytes = SPIXC_NUM_BYTES_PER_PAGE * SPIXC_MAX_PAGE_LEN;
                } else {
                    header |= (pages << SPIXC_HEADER_SIZE_POS);
                    bytes = pages * SPIXC_NUM_BYTES_PER_PAGE;
                }
                
                // Check if this is the last header we will send
                if ((remain - bytes) == 0) {
                    header |= (req->deass << SPIXC_HEADER_DEASS_SS_POS);
                }
            }
            
            fifo->tx_16 = header;
            
            // Save the number of bytes we need to write to the FIFO
            states.head_rem = bytes;
            remain -= bytes;
            
        } else {
            // Send final header with the number of bytes remaining and if
            // we want to de-assert the SS at the end of the transaction
            header |= ((SPIXC_HEADER_UNITS_BYTES << SPIXC_HEADER_UNITS_POS) |
                       (remain << SPIXC_HEADER_SIZE_POS) |
                       (req->deass << SPIXC_HEADER_DEASS_SS_POS));
                       
            fifo->tx_16 = header;
            
            states.head_rem = remain;
            remain = 0;
        }
        
        /* *** */
        
        while (states.head_rem) {
            if (write) {
            
                // Wait for there to be room in the TXFIFO
                while (((spixc->fifo_ctrl & MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_CNT)
                        >> MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_CNT_POS) > (MXC_CFG_SPIXC_FIFO_DEPTH - 2))  {
                            
                }
                        
                if (states.head_rem > 1) {
                    fifo->tx_16 = ((req->tx_data[req->write_num+1] << 8) | (req->tx_data[req->write_num]));
                    req->write_num += 2;
                } else {
                    fifo->tx_16 = (NOT_HEADER_DATA | req->tx_data[req->write_num]);
                    req->write_num++;
                }
                
            }
            if (read) {
            
                // Read two bytes
                if (states.head_rem > 1) {
                
                    temp_read = 0;
                    do {
                        temp_read = SPIXC_ReadRXFIFO(spixc, fifo, &req->rx_data[req->read_num], 1);
                    } while (temp_read != 1);
                    req->read_num += 1;
                }
                
                do {
                    temp_read = SPIXC_ReadRXFIFO(spixc, fifo, &req->rx_data[req->read_num], 1);
                } while (temp_read != 1);
                req->read_num += 1;
            }
            
            if (states.head_rem > 1) {
                states.head_rem -= 1;
            }
            
            states.head_rem -= 1;
        }
    }
    
    // Unlock this SPIXC
    mxc_free_lock((uint32_t*)&states.req);
    
    if (write) {
        return req->write_num;
    }
    
    return req->read_num;
}

/* ************************************************************************** */
int SPIXC_TransAsync(mxc_spixc_regs_t *spixc, spixc_req_t *req)
{

    // Check the input parameters
    MXC_ASSERT(req != NULL);
    MXC_ASSERT((req->rx_data != NULL) || (req->tx_data != NULL));
    
    // Make sure the SPIXC has been initialized
    MXC_ASSERT(spixc->gen_ctrl & MXC_F_SPIXC_GEN_CTRL_ENABLE);
    
    if (req->len == 0) {
        return E_NO_ERROR;
    }
    
    // Attempt to register this write request
    
    if (mxc_get_lock((uint32_t*)&states.req, (uint32_t)req) != E_NO_ERROR) {
        return E_BUSY;
    }
    
    // Set which slave select we are using
    
    spixc->config = ((spixc->config & ~MXC_F_SPIXC_CONFIG_SSEL) |
                     (req->ssel << MXC_F_SPIXC_CONFIG_SSEL_POS));
                     
    // Clear the number of bytes counter
    req->read_num = 0;
    req->write_num = 0;
    states.head_rem = 0;
    
    // Start the write
    SPIXC_TransHandler(spixc, req);
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SPIXC_AbortAsync(mxc_spixc_regs_t *spixc, spixc_req_t *req)
{
    spixc_req_t *temp_req;

    // Check the input parameters
    if (req == NULL) {
        return E_BAD_PARAM;
    }
    
    // Find the request, set to NULL
    
    if (req == states.req) {
    
        spixc->inten = 0;
        spixc->intfl = spixc->intfl;
        
        // Save the request
        temp_req = states.req;
        
        // Unlock this SPIXC
        mxc_free_lock((uint32_t*)&states.req);
        
        // Callback if not NULL
        if (temp_req->callback != NULL) {
            temp_req->callback(temp_req, E_ABORT);
        }
        
        return E_NO_ERROR;
    }
    
    
    return E_BAD_PARAM;
}

/* ************************************************************************** */
void SPIXC_Handler(mxc_spixc_regs_t *spixc)
{

    uint32_t flags;
    
    // Clear the interrupt flags
    spixc->inten = 0;
    flags = spixc->intfl;
    spixc->intfl = flags;
    
    
    // Figure out if this SPIXC has an active request
    if ((states.req != NULL) && (flags)) {
        SPIXC_TransHandler(spixc, states.req);
    }
}

/* ************************************************************************** */
int SPIXC_PrepForSleep(mxc_spixc_regs_t *spixc)
{
    // Check to see if there are any ongoing transactions
    if ((states.req == NULL) &&
            !(spixc->fifo_ctrl & MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_CNT)) {
            
        // Disable interrupts, clear flags
        spixc->inten = 0;
        spixc->intfl = spixc->intfl;
        
        return E_NO_ERROR;
    }
    
    return E_BUSY;
}

/* ************************************************************************** */
__attribute__((noinline))  static int SPIXC_ReadRXFIFO(mxc_spixc_regs_t *spixc,
        mxc_spixc_fifo_regs_t *fifo,
        uint8_t *data, int len)
{
    int num = 0;
    
    // Get data from the RXFIFO
    while ((spixc->fifo_ctrl & MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_CNT) && (len - num)) {
        // Save data from the RXFIFO
        data[num] = fifo->rx_8;
        num++;
    }
    return num;
}

/* ************************************************************************** */
static void SPIXC_TransHandler(mxc_spixc_regs_t *spixc, spixc_req_t *req)
{
    int remain;
    uint8_t read, write;
    uint16_t header;
    uint32_t pages, bytes, inten;
    unsigned int bytes_read;
    mxc_spixc_fifo_regs_t *fifo;
    spixc_req_t *temp_req;
    
    inten = 0;
    
    // Get the FIFOS for this UART
    fifo = MXC_SPIXC_FIFO;
    
    // Figure out if we're reading
    if (req->rx_data != NULL) {
        read = 1;
    } else {
        read = 0; 
    }
    
    // Figure out if we're writing
    if (req->tx_data != NULL) {
        write = 1;
    } else {
        write = 0;
    }
    
    // Read byte from the FIFO if we are reading
    if (read) {
    
        // Read all of the data in the RXFIFO, or until we don't need anymore
        bytes_read = SPIXC_ReadRXFIFO(spixc, fifo, &req->rx_data[req->read_num],
                                      (req->len - req->read_num));
                                      
        req->read_num += bytes_read;
        
        // Adjust head_rem if we are only reading
        if (!write && (states.head_rem > 0)) {
            states.head_rem -= bytes_read;
        }
        
        // Figure out how many byte we have left to read
        if (states.head_rem > 0) {
            remain = states.head_rem;
        } else {
            remain = req->len - req->read_num;
        }
        
        if (remain) { // setting up int levels and RX interrupt flag...
        
            // Set the RX interrupts
            if (remain > MXC_CFG_SPIXC_FIFO_DEPTH) {    // FIFO Almost FULL level = 16-2 = 14;
                spixc->fifo_ctrl = ((spixc->fifo_ctrl & ~MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_AF_LVL) |
                                    ((MXC_CFG_SPIXC_FIFO_DEPTH - 2) << MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_AF_LVL_POS));
                                    
            } else {                                    // FIFO Almost Full level = remain-1;
                spixc->fifo_ctrl = ((spixc->fifo_ctrl & ~MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_AF_LVL) |
                                    ((remain - 1) << MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_AF_LVL_POS));
            }
            
            inten |= MXC_F_SPIXC_INTEN_RX_FIFO_AF;
        }
    }
    
    // Figure out how many bytes we have left to send headers for
    if (write) {
        remain = req->len - req->write_num;
    } else {
        remain = req->len - req->read_num;
    }
    
    // See if we need to send a new header
    if (states.head_rem <= 0 && remain) {
    
    
        // Set the transaction configuration in the header
        header = ((write << SPIXC_HEADER_DIRECTION_POS)  |
                  (read << (SPIXC_HEADER_DIRECTION_POS+1)) |
                  (req->width << SPIXC_HEADER_WIDTH_POS));
                  
        if (remain >= SPIXC_MAX_BYTE_LEN) {
        
            // Send a 32 byte header
            if (remain == SPIXC_MAX_BYTE_LEN) {
                header |= ((SPIXC_HEADER_UNITS_BYTES << SPIXC_HEADER_UNITS_POS) |
                           (req->deass << SPIXC_HEADER_DEASS_SS_POS));
                // Save the number of bytes we need to write to the FIFO
                bytes = SPIXC_MAX_BYTE_LEN;
            } else {
                // Send in increments of 32 byte pages
                header |= (SPIXC_HEADER_UNITS_PAGES << SPIXC_HEADER_UNITS_POS);
                pages = remain / SPIXC_NUM_BYTES_PER_PAGE;
                
                if (pages >= SPIXC_MAX_PAGE_LEN) {
                    // 0 maps to 32 in the header
                    bytes = SPIXC_NUM_BYTES_PER_PAGE * SPIXC_MAX_PAGE_LEN;
                } else {
                    header |= (pages << SPIXC_HEADER_SIZE_POS);
                    bytes = pages * SPIXC_NUM_BYTES_PER_PAGE;
                }
                // Check if this is the last header we will send
                if ((remain - bytes) == 0) {
                    header |= (req->deass << SPIXC_HEADER_DEASS_SS_POS);
                }
            }
            
            fifo->tx_16 = header;
            
            // Save the number of bytes we need to write to the FIFO
            states.head_rem = bytes;
            
        } else {
            // Send final header with the number of bytes remaining and if
            // we want to de-assert the SS at the end of the transaction
            header |= ((SPIXC_HEADER_UNITS_BYTES << SPIXC_HEADER_UNITS_POS) |
                       (remain << SPIXC_HEADER_SIZE_POS) |
                       (req->deass << SPIXC_HEADER_DEASS_SS_POS));
            fifo->tx_16 = header;
            states.head_rem = remain;
        }
    }
    
   
    // Put data into the FIFO if we are writing
    remain = req->len - req->write_num;
    if (write && states.head_rem) {  // from above... the num of bytes...
    
        // Fill the FIFO
        while ((((spixc->fifo_ctrl & MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_CNT) >>
                 MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_CNT_POS) < (MXC_CFG_SPIXC_FIFO_DEPTH - 2)) &&(states.head_rem))  {
                 
            if (states.head_rem > 1) {
            
                // Write 2 byte at a time
                fifo->tx_16 = ((req->tx_data[req->write_num+1] << 8) |
                               (req->tx_data[req->write_num]));
                               
                req->write_num += 2;
                states.head_rem -= 2;
            } else {
            
                // Write the last byte
                fifo->tx_16 = (NOT_HEADER_DATA | req->tx_data[req->write_num]);
                
                req->write_num += 1;
                states.head_rem -= 1;
            }
        }
        
        remain = req->len - req->write_num;
        
        // Set the TX interrupts
        if (remain) {
        
            // Set the TX FIFO almost empty interrupt if we have to refill
            spixc->fifo_ctrl = ((spixc->fifo_ctrl & ~MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_AE_LVL) |
                                ((MXC_CFG_SPIXC_FIFO_DEPTH - 2) << MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_AE_LVL_POS));
                                
            inten |= MXC_F_SPIXC_INTEN_TX_FIFO_AE;
            
        } else if (req->wait_tx) {
        
            // Set the TX Ready interrupt if we're waiting for the FIFO to empty
            inten |= MXC_F_SPIXC_INTFL_TX_READY;
            req->wait_tx = 0;
            
            // Wait for transaction to completely finish by just returning and waiting for next interrupt.
            spixc->inten = inten;    
            return;
        }
    }
    
    // Check to see if we've finished reading and writing
    if (((read && (req->read_num == req->len)) || !read) &&
            (((req->write_num == req->len) && !req->wait_tx) || !write)) {
            
        // clear interrupts
        spixc->intfl = spixc->intfl;
        
        // Save the request
        temp_req = states.req;
        
        // Unlock this SPIXC
        mxc_free_lock((uint32_t*)&states.req);
        
        // Callback if not NULL
        if (temp_req->callback != NULL) {
            temp_req->callback(temp_req, E_NO_ERROR);
        }
    }
    
    // Enable the SPIXC interrupts
    spixc->inten = inten;    
}
