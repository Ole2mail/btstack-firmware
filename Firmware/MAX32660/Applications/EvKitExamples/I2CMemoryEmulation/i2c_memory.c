/*******************************************************************************
 * Copyright (C) 2018 Maxim Integrated Products, Inc., All Rights Reserved.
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
 * $Date: 2018-12-12 10:03:31 -0600 (Wed, 12 Dec 2018) $
 * $Revision: 39788 $
 *
 ******************************************************************************/

/**
 * @file        main.c
 * @brief       I2C (Memory) Example 
 * @details     This example uses the I2C Slave to replicate a standard I2C memory device
 *              
 */

/***** Includes *****/
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "mxc_config.h"
#include "i2c.h"
#include "i2c_memory.h"
#include "gpio.h"

/***** Definitions *****/
// Address length in bytes
#define ADDR_LENGTH 2

// Use this to output the current state to P0.5-7
// This will introduce delays, which require a delay
// between each stop or restart from the master
// 100uS is sufficient. 1MHz max SCL 
#undef DEBUG_EN

#define I2C_ERROR   (MXC_F_I2C_INT_FL0_ARB_ER | MXC_F_I2C_INT_FL0_TO_ER | MXC_F_I2C_INT_FL0_ADDR_NACK_ER | \
                    MXC_F_I2C_INT_FL0_DATA_ER | MXC_F_I2C_INT_FL0_DO_NOT_RESP_ER | MXC_F_I2C_INT_FL0_START_ER | \
                    MXC_F_I2C_INT_FL0_STOP_ER)

#define I2C_ERROR_EN    (MXC_F_I2C_INT_EN0_ARB_ER | MXC_F_I2C_INT_EN0_TO_ER | MXC_F_I2C_INT_EN0_ADDR_ER | \
                        MXC_F_I2C_INT_EN0_DATA_ER | MXC_F_I2C_INT_EN0_DO_NOT_RESP_ER | MXC_F_I2C_INT_EN0_START_ER | \
                        MXC_F_I2C_INT_EN0_STOP_ER)

/***** Globals *****/
typedef enum {
    WAIT_FOR_MATCH,
    READ_ADDR,
    ADDR_SET,
    PRELOAD_FIFO,
    UNLOAD_FIFO,
    LOAD_FIFO,
    STOP,
    ERROR
} i2c_memory_states;

int (*mem_callback)(i2c_memory_retval, int, int);
volatile uint8_t* memory;
volatile i2c_memory_states I2C_MEM_STATE;
volatile i2c_memory_states I2C_PREV_STATE;
volatile uint32_t mem_addr_start = 0;
volatile uint32_t mem_addr = 0xFFFFFFFF;
volatile uint32_t mem_size;

#ifdef DEBUG_EN
gpio_cfg_t stateout;
gpio_cfg_t stateclk;
gpio_cfg_t debug;
#endif

void I2C_ClearFlags(mxc_i2c_regs_t* i2c);
void I2C_Recover(mxc_i2c_regs_t* i2c);

/***** Functions *****/
int I2C_Memory_Setup(mxc_i2c_regs_t* i2c, volatile uint8_t* mem_buf, uint32_t mem_buf_size, i2c_speed_t speed, uint8_t addr, int (*cb)(i2c_memory_retval, int, int)) {

    int error;

    if(mem_size > MXC_SRAM_MEM_SIZE) {
        return E_BAD_PARAM;
    }

    memory = mem_buf;
    mem_size = mem_buf_size;
    mem_callback = cb;

    if((error = I2C_Init(i2c, speed, NULL)) != E_NO_ERROR) {
        return error;
    }

    i2c->ctrl &= ~MXC_F_I2C_CTRL_MST;
    I2C_ClearFlags(i2c);
    i2c->slave_addr = addr >> 1;


    // The only interrupt we need is address match
    i2c->int_en0 = MXC_F_I2C_INT_EN0_ADDR_MATCH | I2C_ERROR_EN;
    i2c->int_en1 = 0;
    I2C_MEM_STATE = WAIT_FOR_MATCH;

#ifdef DEBUG_EN
    // For debugging, we'll use 5 pins as debug outputs
    GPIO_Init();
    stateout.port = PORT_0;
    stateout.mask = 0x0E0; // Pins 5-7
    stateout.func = GPIO_FUNC_OUT;
    stateout.pad = GPIO_PAD_NONE;
    GPIO_Config(&stateout);

    stateclk.port = PORT_0;
    stateclk.mask = 0x100; // Pins 5-7
    stateclk.func = GPIO_FUNC_OUT;
    stateclk.pad = GPIO_PAD_NONE;
    GPIO_Config(&stateclk);

    debug.port = PORT_0;
    debug.mask = 0x200; // Pins 5-7
    debug.func = GPIO_FUNC_OUT;
    debug.pad = GPIO_PAD_NONE;
    GPIO_Config(&debug);
#endif

    return E_NO_ERROR;
}

void I2C_Memory_Handler(mxc_i2c_regs_t* i2c) {
#ifdef DEBUG_EN    
    // Take the bottom 4 debug bits and output the current state
    GPIO_OutPut(&stateout, I2C_MEM_STATE << 5);
    GPIO_OutSet(&stateclk);
#endif    

    uint32_t int_flags = i2c->int_fl0;

    if(int_flags & I2C_ERROR) {
        I2C_PREV_STATE = I2C_MEM_STATE;
        I2C_MEM_STATE = ERROR;
    }       
    
    switch(I2C_MEM_STATE) {
        case WAIT_FOR_MATCH:
            if(!(int_flags & MXC_F_I2C_INT_FL0_ADDR_MATCH)) {
                i2c->int_fl0 = int_flags;
                break;
            }
            mem_addr_start = mem_addr;
            // Determine if a Read or Write was requested
            if(i2c->ctrl & MXC_F_I2C_CTRL_READ) {
                i2c->tx_ctrl0 = (2 << MXC_F_I2C_TX_CTRL0_TX_THRESH_POS) | 0x30; // Disable Autoflush on NACK and Addr Match
                i2c->int_en0 = MXC_F_I2C_INT_EN0_STOP | MXC_F_I2C_INT_EN0_TX_THRESH | I2C_ERROR_EN;
                I2C_PREV_STATE = I2C_MEM_STATE;
                I2C_MEM_STATE = LOAD_FIFO;
                break;
            } else {
                i2c->int_fl0 = int_flags;
                // Set interrupt to call us back when at least an address worth
                // of bytes are in the FIFO (that's our mem address)
                // It just so happens that all other fields in rx_ctrl0 
                // should be set to 0...
                i2c->rx_ctrl0 = ADDR_LENGTH << MXC_F_I2C_RX_CTRL0_RX_THRESH_POS;
                i2c->int_en0 = MXC_F_I2C_INT_EN0_RX_THRESH | I2C_ERROR_EN;
                I2C_PREV_STATE = I2C_MEM_STATE;
                I2C_MEM_STATE = READ_ADDR;
                break;
            }

        case READ_ADDR:
            mem_addr = 0;
            for(int i = ADDR_LENGTH-1; i >= 0; i--) {
                mem_addr |= i2c->fifo << i*8;
            }
            if(mem_addr > mem_size) {
                I2C_PREV_STATE = I2C_MEM_STATE;
                I2C_MEM_STATE = ERROR;
            } else {
                I2C_MEM_STATE = ADDR_SET;
                I2C_PREV_STATE = I2C_MEM_STATE;
                // Interrupt on more data, which means we're being written to
                i2c->rx_ctrl0 = 1 << MXC_F_I2C_RX_CTRL0_RX_THRESH_POS;
                // Or interrupt on a STOP/START condition (DONE), which means
                // we will be read from. We'll figure out which in ADDR_SET
                i2c->int_en0 = MXC_F_I2C_INT_EN0_DONE | MXC_F_I2C_INT_EN0_RX_THRESH | I2C_ERROR_EN;
            }
            i2c->int_fl0 = MXC_F_I2C_INT_FL0_RX_THRESH;
            break;

        case ADDR_SET:
            mem_addr_start = mem_addr;
            if(int_flags & MXC_F_I2C_INT_FL0_DONE) {
                // Read Address changed, flush the FIFO
                i2c->tx_ctrl0 |= MXC_F_I2C_TX_CTRL0_TX_FLUSH;
                I2C_PREV_STATE = I2C_MEM_STATE;
                I2C_MEM_STATE = STOP;
                // Timing is very tight along this path
                // We can't wait for us to exit the interrupt
                // handler and be called back
                goto stop;
            }
            if(int_flags & MXC_F_I2C_INT_FL0_RX_THRESH) {
                // We're being written to
                // Again don't clear interrupts, we need to unload the FIFO
                i2c->rx_ctrl0 = (((i2c->fifo_len >> MXC_F_I2C_FIFO_LEN_RX_LEN_POS) & 0xFF) - 2) << MXC_F_I2C_RX_CTRL0_RX_THRESH_POS;
                i2c->int_en0 = MXC_F_I2C_INT_EN0_DONE | MXC_F_I2C_INT_EN0_STOP | MXC_F_I2C_INT_EN0_RX_THRESH | I2C_ERROR_EN;
                I2C_PREV_STATE = I2C_MEM_STATE;
                I2C_MEM_STATE = UNLOAD_FIFO;
                break;
            }

        // TODO: DMA could be set up here instead of 
        //       tying up the ARM core to do it
        case LOAD_FIFO:     
            if(int_flags & MXC_F_I2C_INT_FL0_STOP) {
                // We don't flush the TX fifo here so no need to 
                // return mem_addr to the last read location
                I2C_PREV_STATE = I2C_MEM_STATE;
                I2C_MEM_STATE = STOP;
                break;
            }
            i2c->int_fl0 = int_flags;
            while(!(i2c->status & MXC_F_I2C_STATUS_TX_FULL)) {
                i2c->fifo = memory[mem_addr++];
                mem_addr = mem_addr%mem_size;
            }
            i2c->tx_ctrl1 = MXC_F_I2C_TX_CTRL1_TX_READY;           
            break;

        case UNLOAD_FIFO:
            while(!(i2c->status & MXC_F_I2C_STATUS_RX_EMPTY)) {
                memory[mem_addr++] = i2c->fifo;
                mem_addr = mem_addr%mem_size;
            }
            // If we have a stop condition, fall through
            // into the STOP case since we need to run it now
            if(int_flags & MXC_F_I2C_INT_FL0_STOP) {
                I2C_PREV_STATE = I2C_MEM_STATE;
                I2C_MEM_STATE = STOP;
#ifdef DEBUG_EN                
                GPIO_OutPut(&stateout, I2C_MEM_STATE << 5);
#endif
            } else {
                break;
            }

        case STOP:
stop:        
            // We'll go ahead and preload the FIFO for the next (possible) RX
            i2c->tx_ctrl0 = (2 << MXC_F_I2C_TX_CTRL0_TX_THRESH_POS) | 0x30 | MXC_F_I2C_TX_CTRL0_TX_PRELOAD;
            // Set the TX_READY bit after the first byte is loaded
            // this gives us just a tiny bit more margin to ACK a read
            if(!(i2c->status & MXC_F_I2C_STATUS_TX_FULL)) {
                i2c->fifo = memory[mem_addr];
                i2c->tx_ctrl1 = MXC_F_I2C_TX_CTRL1_TX_READY;
                mem_addr++;
                mem_addr = mem_addr%mem_size;
            }
            // Finish filling the FIFO now that we have time
            while(!(i2c->status & MXC_F_I2C_STATUS_TX_FULL)) {
                i2c->fifo = memory[mem_addr++];
                mem_addr = mem_addr%mem_size;
            }
            // Account for 1 roll over in callback
            if(mem_addr < mem_addr_start) {
                mem_addr += mem_size;
            }
            if(I2C_PREV_STATE == UNLOAD_FIFO) {
                mem_callback(WRITE, mem_addr-mem_addr_start, mem_addr_start);
            } else if (I2C_PREV_STATE == LOAD_FIFO) {
                mem_callback(READ, mem_addr-mem_addr_start, mem_addr_start);
            }
            i2c->int_fl0 = ~MXC_F_I2C_INT_FL0_ADDR_MATCH;
            i2c->int_en0 = MXC_F_I2C_INT_EN0_ADDR_MATCH | I2C_ERROR_EN;         
            I2C_PREV_STATE = I2C_MEM_STATE;
            I2C_MEM_STATE = WAIT_FOR_MATCH;
            break;

        case ERROR:
        default:
            mem_callback(ERR, int_flags, i2c->status);
            I2C_Recover(i2c);
            i2c->int_en0 = MXC_F_I2C_INT_EN0_ADDR_MATCH | I2C_ERROR_EN;
            I2C_PREV_STATE = I2C_MEM_STATE;
            I2C_MEM_STATE = WAIT_FOR_MATCH;
    }
#ifdef DEBUG_EN
    GPIO_OutPut(&stateout, I2C_MEM_STATE << 5);
    GPIO_OutClr(&stateclk);     
#endif
}

void I2C_ClearFlags(mxc_i2c_regs_t* i2c) {
    i2c->int_fl0 = i2c->int_fl0;
}

void I2C_Recover(mxc_i2c_regs_t *i2c)
{
    // Disable and clear interrupts
    i2c->int_en0 = 0 | I2C_ERROR_EN;
    i2c->int_en1 = 0;
    i2c->int_fl0 = i2c->int_fl0;
    i2c->int_fl1 = i2c->int_fl1;
    i2c->ctrl = 0;
    i2c->ctrl = MXC_F_I2C_CTRL_I2C_EN;
}