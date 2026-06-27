/**
 * @file
 * @brief      This file contains the function definitions for the
 *             Secure Digital High Capacity (SDHC) peripheral module.
 */

/* *****************************************************************************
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
 * $Date: 2017-03-01 09:46:57 -0600 (Wed, 01 Mar 2017) $
 * $Revision: 26777 $
 *
 **************************************************************************** */
#ifndef _SDHC_LIB_H
#define _SDHC_LIB_H

/* **** Includes **** */
#include <string.h>
#include "mxc_config.h"
#include "mxc_assert.h"
#include "mxc_sys.h"
#include "sdhc.h"
#include "tmr_utils.h"
#include <stdio.h>
#include "sdhc_resp_regs.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @ingroup sdhc
 * @{
 */

/* **** Definitions **** */
typedef enum {
    SDHC_LIB_SINGLE_DATA = 1,
    SDHC_LIB_QUAD_DATA,
} sdhc_data_width;

typedef enum {
    SDHC_LIB_IDLE_STATE = 0,
    SDHC_LIB_READY_STATE = 1,
    SDHC_LIB_IDENT_STATE = 2,
    SDHC_LIB_STBY_STATE = 3,
    SDHC_LIB_TRAN_STATE = 4,
    SDHC_LIB_DATA_STATE = 5,
    SDHC_LIB_RCV_STATE = 6,
    SDHC_LIB_PRG_STATE = 7,
    SDHC_LIB_DIS_STATE = 8,
} sdhc_state;

typedef enum {
    CARD_NONE = 0,
    CARD_SDHC,
    CARD_MMC
} sdhc_lib_card_type;

/**
 * @brief Get Card type
 * @return Card Type
 */
sdhc_lib_card_type SDHC_Lib_Get_Card_Type(void);

/**
 * @brief      Get Relative Card Address and sets global variable for future use
 * @return     E_NO_ERROR if successful
 * @return     E_BAD_STATE if CMD is already in progress
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_SetRCA(void);

/**
 * @brief      Get CSD register
 * @param      csd The CSD is output to this register array
 * @return     E_NO_ERROR if successful
 * @return     E_BAD_STATE if CMD is already in progress
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_GetCSD(mxc_sdhc_csd_regs_t *csd);

/**
 * @brief      Get Capacity of card
 * @param      csd The CSD Array
 * @return     Capacity of Card
 */
uint64_t SDHC_Lib_GetCapacity(mxc_sdhc_csd_regs_t* csd);

/**
 * @brief      Get number of sectors
 * @param      csd The CSD Array
 * @return     number of sectors
 */
unsigned int SDHC_Lib_GetSectors(mxc_sdhc_csd_regs_t* csd);

/**
 * @brief      Get Block Size of each sector
 * @param      csd The CSD Array
 * @return     sector size
 */
int SDHC_Lib_GetBlockSize(mxc_sdhc_csd_regs_t* csd);

/**
 * @brief      Get Current State of card
 * @param      state Contains the return value of the state the card is in
 * @return     E_NO_ERROR if successful
 * @return     E_BAD_STATE if CMD is already in progress
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_GetCurrentState(sdhc_state *state);

/**
 * @brief      Set DSR
 * @return     E_NO_ERROR if successful
 * @return     E_BAD_STATE if CMD is already in progress
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_SetDsr(void);

/**
 * @brief      Set bus width
 * @param      bus_width The number of data lines
 * @return     E_NO_ERROR if successful
 * @return     E_BAD_STATE if CMD is already in progress
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_SetBusWidth(sdhc_data_width bus_width);

/**
 * @brief      Initialize card
 * @param      retries The number of retries before it determines the card is
 *             not good
 * @return     E_NO_ERROR if successful
 * @return     E_BAD_STATE if CMD is already in progress
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_InitCard(int retries);

/**
 * @brief Handles sending data Asynchronously 
 */
void SDHC_Lib_Async_Handler(void);

/**
 * @brief      Prepare transfer before trying to send data
 * @param      width The number of data lines
 * @return     E_NO_ERROR if successful
 * @return     E_BAD_STATE if CMD is already in progress
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_Prepare_Trans(sdhc_data_width width);

/**
 * @brief      Write data to card
 * @param      dst_addr The destination address
 * @param      src_addr The source address
 * @param      cnt The length of transaction
 * @param      width The number of data lines
 * @return     E_NO_ERROR if successful 
 * @return     E_BAD_STATE if CMD is already in progress 
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_Write(unsigned int dst_addr, void *src_addr, unsigned int cnt, sdhc_data_width width);

/**
 * @brief      Read Data from card
 * @param      dst_addr The destination address
 * @param      src_addr The source address
 * @param      cnt The length of transaction
 * @param      width The number of data lines
 * @return     E_NO_ERROR if successful 
 * @return     E_BAD_STATE if CMD is already in progress 
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_Read(void *dst_addr, unsigned int src_addr, unsigned int cnt, sdhc_data_width width);

/**
 * @brief      Write data Asynchronously to card
 * @param      dst_addr The destination address
 * @param      src_addr The source address
 * @param      cnt The length of transaction
 * @param      width The number of data lines
 * @param      callback The callback function to call when interrupt fires
 * @return     E_NO_ERROR if successful 
 * @return     E_BAD_STATE if CMD is already in progress 
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_WriteAsync(unsigned int dst_addr, void *src_addr, unsigned int cnt, sdhc_data_width width, sdhc_callback_fn callback);

/**
 * @brief      Read data Asynchronously from card
 * @param      dst_addr The destination address
 * @param      src_addr The source address
 * @param      cnt The length of transaction
 * @param      width The number of data lines
 * @param      callback The callback function to call when interrupt fires
 * @return     E_NO_ERROR if successful
 * @return     E_BAD_STATE if CMD is already in progress
 * @return     E_TIME_OUT if CMD timeouts while sending
 * @return     E_COMM_ERR if CMD fails for another reason other than timeout
 */
int SDHC_Lib_ReadAsync(void *dst_addr, unsigned int src_addr, unsigned int cnt, sdhc_data_width width, sdhc_callback_fn callback);

/**@} end of group sdhc */

#ifdef __cplusplus
}
#endif

#endif /* _SDHC_LIB_H */
