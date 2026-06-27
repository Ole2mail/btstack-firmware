/**
 * @file    spid.h
 * @brief   Registers, Bit Masks and Bit Positions for the SPI RAM XIP Data module.
 */

/* ****************************************************************************
 * Copyright (C) 2017 Maxim Integrated Products, Inc., All Rights Reserved.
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
 * $Date: 2018-11-05 10:08:51 -0600 (Mon, 05 Nov 2018) $
 * $Revision: 38938 $
 *
 *************************************************************************** */

/* Define to prevent redundant inclusion */
#ifndef _SPID_H_
#define _SPID_H_

/* **** Includes **** */
#include "spid_regs.h"
#include "mxc_sys.h"

#ifdef __cplusplus
extern "C" {
#endif


/**
 * @defgroup spid SPI External Ram (SPID)
 * @ingroup periphlibs
 * @{
 */
    
/* **** Definitions **** */
/**
 * @brief       Enum to define SPID data width.
 */
typedef enum {
    SPID_MONO = MXC_V_SPID_CTRL3_DATA_WIDTH_MONO,
    SPID_DUAL = MXC_V_SPID_CTRL3_DATA_WIDTH_DUAL,
    SPID_QUAD = MXC_V_SPID_CTRL3_DATA_WIDTH_QUAD
} spid_width_t;

/**
 * @brief       Structure type for configuring a SPID port.
 */
typedef struct {
    uint32_t ssel;          /**< Slave Select, in Master mode selects which Slave devices are selected. More than one Slave device can be selected. */

    uint32_t numbits;       /**< Number of Bits per character. In slave mode 9-bit character length is not supported. */
    spid_width_t data_width;    /**< SPI Data width */

    uint32_t ssel_act_1;    /**< Slave Select Action delay 1 */
    uint32_t ssel_act_2;    /**< Slave Select Action delay 2 */
    uint32_t ssel_inact;    /**< Slave Select Inactive delay */

    uint32_t baud_freq;     /**< Desired baud rate duty cycle control */
    uint32_t baud_scale;    /**< System Clock scale factor */
} spid_cfg_t;


/* **** Function Prototypes **** */

/**
 * @brief       Initialize the SPI RAM XIP Data module.
 * @param       cfg   initialize SPID parameters
 * @return      #E_NO_ERROR if the SPID is initialized successfully,
 *              @ref MXC_Error_Codes "error" if unsuccessful.
 */
int SPID_Config(const spid_cfg_t* cfg) ;

/**
 * @brief       Enable the SPI RAM XIP Data module.
 * @param       sys_cfg   System configuration object
 */
void SPID_Enable(const sys_cfg_spid_t* sys_cfg);

/**
 * @brief       Send a SPI formatted instruction to external RAM
 * @param       cmd         Array of instructions to send
 * @param       length      number of bytes to send
 * @param       tx_num_char number of bytes to send
 */
void SPID_Send_Command(uint8_t* cmd, uint32_t length, uint32_t tx_num_char);

/**
 * @brief       Disable the SPI RAM XIP Data module.
 */
void SPID_Disable(void);

/**
 * @brief   SPI active status.
 *
 * In Master mode, set when transaction starts, cleared when last bit of last
 * character is acted upon and Slave Select de-assertion would occur.
 * @return  0 if inactive, 1 if active
 */
int SPID_Busy(void);

/**@} end of group spid */

#ifdef __cplusplus
}
#endif

#endif /* _SPID_H_ */
