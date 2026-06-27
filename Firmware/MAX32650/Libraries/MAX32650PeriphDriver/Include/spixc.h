/**
 * @file    spixc.h
 * @brief   SPI Master driver header file.
 */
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
 * $Date: 2018-11-05 09:52:05 -0600 (Mon, 05 Nov 2018) $
 * $Revision: 38934 $
 *
 **************************************************************************** */

/* Define to prevent redundant inclusion */ 
#ifndef _SPIXC_H_
#define _SPIXC_H_ 
 
/* **** Includes **** */ 
#include "mxc_config.h"
#include "mxc_sys.h"
#include "spixc_regs.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @defgroup spixc SPI External Flash Controller (SPIXC)
 * @ingroup periphlibs
 * @{
 */

/* **** Definitions **** */

/**
 * @brief Active levels for slave select lines.
 */
typedef enum {
    SPIXC_SSEL0_HIGH  =    (0x1 << 0),
    SPIXC_SSEL0_LOW   =    0,
    SPIXC_SSEL1_HIGH  =    (0x1 << 1),
    SPIXC_SSEL1_LOW   =    0,
    SPIXC_SSEL2_HIGH  =    (0x1 << 2),
    SPIXC_SSEL2_LOW   =    0,
    SPIXC_SSEL3_HIGH  =    (0x1 << 3),
    SPIXC_SSEL3_LOW   =    0
}
spixc_ssel_t;

/**
 * @brief Number of data lines to use.
 */
typedef enum {
    SPIXC_WIDTH_1 = 0,  /**< 1 Data Line.                        */
    SPIXC_WIDTH_2 = 1,  /**< 2 Data Lines (x2).                  */
    SPIXC_WIDTH_4 = 2,  /**< 4 Data Lines (x4).                  */
} spixc_width_t;

/**
 * @brief SPIXC configuration type.
 */
typedef struct {
    uint8_t     mode;       /**< SPIXC mode to use, 0-3.                                            */
    uint32_t    ssel_pol;   /**< Mask of active levels for slave select signals, use spixc_ssel_t.  */
    uint32_t    baud;       /**< Baud rate in Hz.                                                   */
} spixc_cfg_t;

/**
 * @brief SPIXC Transaction request.
 */
typedef struct spixc_req spixc_req_t;

struct spixc_req {
    uint8_t             ssel;       /**< Slave select number.                                       */
    uint8_t             deass;      /**< De-assert slave select at the end of the transaction.      */
    uint8_t             wait_tx;    /**< Wait for the TX FIFO to be empty before returning.         */
    const uint8_t       *tx_data;   /**< TX buffer.                                                 */
    uint8_t             *rx_data;   /**< RX buffer.                                                 */
    spixc_width_t        width;     /**< Number of data lines to use                                */
    unsigned            len;        /**< Number of bytes to send.                                   */
    unsigned            read_num;   /**< Number of bytes read.                                      */
    unsigned            write_num;  /**< Number of bytes written.                                   */
    /**
     * @brief   Callback for asynchronous request.
     * @param   spixc_req_t*  Pointer to the transaction request.
     * @param   int         Error code.
     */
    void (*callback)(spixc_req_t*, int);
};

/**
 * @brief  Defining all the bit positions for the 16-BIT Header.
 */
#define SPIXC_HEADER_DIRECTION_POS  0
#define SPIXC_HEADER_UNITS_POS      2
#define SPIXC_HEADER_SIZE_POS       4
#define SPIXC_HEADER_WIDTH_POS      9
#define SPIXC_HEADER_DEASS_SS_POS   13


/**
 * @brief Page Size and their positions.
 */

#define MXC_V_SPIXC_CONFIG_PAGE_SIZE_4B      ((uint32_t)0x00000000UL)
#define MXC_V_SPIXC_CONFIG_PAGE_SIZE_8B      ((uint32_t)0x00000001UL)
#define MXC_V_SPIXC_CONFIG_PAGE_SIZE_16B     ((uint32_t)0x00000002UL)
#define MXC_V_SPIXC_CONFIG_PAGE_SIZE_32B     ((uint32_t)0x00000003UL)

#define MXC_S_SPIXC_CONFIG_PAGE_4B           (MXC_V_SPIXC_CONFIG_PAGE_SIZE_4B  << MXC_F_SPIXC_CONFIG_PAGE_SIZE_POS)
#define MXC_S_SPIXC_CONFIG_PAGE_8B           (MXC_V_SPIXC_CONFIG_PAGE_SIZE_8B  << MXC_F_SPIXC_CONFIG_PAGE_SIZE_POS)
#define MXC_S_SPIXC_CONFIG_PAGE_16B          (MXC_V_SPIXC_CONFIG_PAGE_SIZE_16B << MXC_F_SPIXC_CONFIG_PAGE_SIZE_POS)
#define MXC_S_SPIXC_CONFIG_PAGE_32B          (MXC_V_SPIXC_CONFIG_PAGE_SIZE_32B << MXC_F_SPIXC_CONFIG_PAGE_SIZE_POS)
 


typedef enum {
	SPIXC_HEADER_DIR_NONE,
	SPIXC_HEADER_DIR_TX,
	SPIXC_HEADER_DIR_RX,
	SPIXC_HEADER_DIR_BOTH,
} spixc_hdr_direction_t;

typedef enum {
	SPIXC_HEADER_UNITS_BITS,
	SPIXC_HEADER_UNITS_BYTES,
	SPIXC_HEADER_UNITS_PAGES,
} spixc_hdr_units_t;

typedef enum {
    SPIXC_HEADER_WIDTH_SINGLE,
	SPIXC_HEADER_WIDTH_DUAL,
	SPIXC_HEADER_WIDTH_QUAD,
	SPIXC_HEADER_WIDTH_INVALID,
} spixc_hdr_width_t;

#define SPIXC_HEADER_DEASS_SS  1
#define MAX_SCLK               0x10
#define SPIXC_HEADER_TX_DIR    1
#define NOT_HEADER_DATA        0xF000  // 0xF makes sure it is not a header   

/***** Globals *****/

/***** Function Prototypes *****/

/**
 * @brief   Initialize SPIXC module and setup the GPIO pins
 * @param   spixc       Pointer to SPIXC regs.
 * @param   cfg         Pointer to SPIXC configuration.
 * @param   sys_cfg     Pointer to system configuration object
 * @returns #E_NO_ERROR if everything is successful
 */
int SPIXC_Init(mxc_spixc_regs_t *spixc, const spixc_cfg_t *cfg, const sys_cfg_spixc_t* sys_cfg);

/**
 * @brief   Shutdown SPIXC module.
 * @param   spixc    Pointer to SPIXC regs.
 */
void SPIXC_Shutdown(mxc_spixc_regs_t *spixc);

/**
 * @brief   Send Clock cycles on SCK without reading or writing.
 * @param   spixc    Pointer to SPIXC regs.
 * @param   len     Number of clock cycles to send.
 * @param   ssel    Slave select number.
 * @param   deass   De-assert slave select at the end of the transaction.
 * @returns Cycles transacted if everything is successful, error if unsuccessful.
 */
int SPIXC_Clocks(mxc_spixc_regs_t *spixc, uint32_t len, uint8_t ssel, uint8_t deass);

/**
 * @brief   Read/write SPIXC data. Will block until transaction is complete.
 * @param   spixc    Pointer to SPIXC regs.
 * @param   req     Request for a SPIXC transaction.
 * @note    Callback is ignored.
 * @returns Bytes transacted if everything is successful, error if unsuccessful.
 */
int SPIXC_Trans(mxc_spixc_regs_t *spixc, spixc_req_t *req);

/**
 * @brief   Asynchronously read/write SPIXC data.
 * @param   spixc    Pointer to SPIXC regs.
 * @param   req     Request for a SPIXC transaction.
 * @note    Request struct must remain allocated until callback.
 * @returns #E_NO_ERROR if everything is successful, error if unsuccessful.
 */
int SPIXC_TransAsync(mxc_spixc_regs_t *spixc, spixc_req_t *req);

/**
 * @brief   Abort asynchronous request.
 * @param   spixc    Pointer to SPIXC regs.
 * @param   req     Pointer to request for a SPIXC transaction.
 * @returns #E_NO_ERROR if request aborted, error if unsuccessful.
 */
int SPIXC_AbortAsync(mxc_spixc_regs_t *spixc, spixc_req_t *req);

/**
 * @brief   SPIXC interrupt handler.
 * @details This function should be called by the application from the interrupt
 *          handler if SPIXC interrupts are enabled. Alternately, this function
 *          can be periodically called by the application if SPIXC interrupts are
 *          disabled.
 * @param   spixc    Base address of the SPIXC module.
 */
void SPIXC_Handler(mxc_spixc_regs_t *spixc);

/**
 * @brief   Attempt to prepare the SPIXC for sleep.
 * @param   spixc    Pointer to SPIXC regs.
 * @returns #E_NO_ERROR if ready to sleep, #E_BUSY if not ready for sleep.
 */
int SPIXC_PrepForSleep(mxc_spixc_regs_t *spixc);

/**@} end of group spi */

#ifdef __cplusplus
}
#endif

#endif /* _SPIXC_H_ */
