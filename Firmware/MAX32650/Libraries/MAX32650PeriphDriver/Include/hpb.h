/**
 * @file    hpb.h
 * @brief   HyperBus (HPB) function prototypes and data types.
 */

/* ****************************************************************************
 * Copyright (C) 2016 Maxim Integrated Products, Inc., All Rights Reserved.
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
 * $Date: 2017-05-15 09:31:32 -0500 (Mon, 15 May 2017) $
 * $Revision: 27976 $
 *
 *************************************************************************** */

/* Define to prevent redundant inclusion */
#ifndef _HPB_H_
#define _HPB_H_

/* **** Includes **** */
#include "mxc_config.h"
#include "hpb_regs.h"
#include "mxc_sys.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @defgroup hpb HyperBus (HPB)
 * @ingroup periphlibs
 * @{
 */

/* **** Definitions **** */
typedef struct {
  uint32_t addr;               /**< Offset from port base>  */
  uint32_t val;                /* < Value                   */
} hpb_cfg_reg_val_t;

typedef enum {
    HPB_CS_HIGH_1_5 = 0,        /**< CS High 1.5 clock cycles */
    HPB_CS_HIGH_2_5,            /**< CS High 2.5 clock cycles */
    HPB_CS_HIGH_3_5,            /**< CS High 3.5 clock cycles */
    HPB_CS_HIGH_4_5,            /**< CS High 4.5 clock cycles */
    HPB_CS_HIGH_5_5,            /**< CS High 5.5 clock cycles */
    HPB_CS_HIGH_6_5,            /**< CS High 6.5 clock cycles */
    HPB_CS_HIGH_7_5,            /**< CS High 7.5 clock cycles */
    HPB_CS_HIGH_8_5,            /**< CS High 8.5 clock cycles */
    HPB_CS_HIGH_9_5,            /**< CS High 9.5 clock cycles */
    HPB_CS_HIGH_10_5,           /**< CS High 10.5 clock cycles */
    HPB_CS_HIGH_11_5,           /**< CS High 11.5 clock cycles */
    HPB_CS_HIGH_12_5,           /**< CS High 12.5 clock cycles */
    HPB_CS_HIGH_13_5,           /**< CS High 13.5 clock cycles */
    HPB_CS_HIGH_14_5,           /**< CS High 14.5 clock cycles */
    HPB_CS_HIGH_15_5,           /**< CS High 15.5 clock cycles */
    HPB_CS_HIGH_16_5,           /**< CS High 16.5 clock cycles */
} hpb_cs_high_t;

typedef enum {
    HPB_CS_SETUP_HOLD_1 = 0x0,  /**< CS Setup/Hold 1 clock cycles */
    HPB_CS_SETUP_HOLD_2,        /**< CS Setup/Hold 2 clock cycles */
    HPB_CS_SETUP_HOLD_3,        /**< CS Setup/Hold 3 clock cycles */
    HPB_CS_SETUP_HOLD_4,        /**< CS Setup/Hold 4 clock cycles */
    HPB_CS_SETUP_HOLD_5,        /**< CS Setup/Hold 5 clock cycles */
    HPB_CS_SETUP_HOLD_6,        /**< CS Setup/Hold 6 clock cycles */
    HPB_CS_SETUP_HOLD_7,        /**< CS Setup/Hold 7 clock cycles */
    HPB_CS_SETUP_HOLD_8,        /**< CS Setup/Hold 8 clock cycles */
    HPB_CS_SETUP_HOLD_9,        /**< CS Setup/Hold 9 clock cycles */
    HPB_CS_SETUP_HOLD_10,       /**< CS Setup/Hold 10 clock cycles */
    HPB_CS_SETUP_HOLD_11,       /**< CS Setup/Hold 11 clock cycles */
    HPB_CS_SETUP_HOLD_12,       /**< CS Setup/Hold 12 clock cycles */
    HPB_CS_SETUP_HOLD_13,       /**< CS Setup/Hold 13 clock cycles */
    HPB_CS_SETUP_HOLD_14,       /**< CS Setup/Hold 14 clock cycles */
    HPB_CS_SETUP_HOLD_15,       /**< CS Setup/Hold 15 clock cycles */
    HPB_CS_SETUP_HOLD_16,       /**< CS Setup/Hold 16 clock cycles */
} hpb_cs_setup_hold_t;

typedef enum {
    HPB_LATENCY_5 = MXC_V_HPB_MTR_LTCY_5CLOCK,  /**< 5 clock latency for RAM */
    HPB_LATENCY_6 = MXC_V_HPB_MTR_LTCY_6CLOCK,  /**< 6 clock latency for RAM */
    HPB_LATENCY_3 = MXC_V_HPB_MTR_LTCY_3CLOCK,  /**< 3 clock latency for RAM */
    HPB_LATENCY_4 = MXC_V_HPB_MTR_LTCY_4CLOCK,  /**< 4 clock latency for RAM */
} hpb_latency_t;

typedef enum {
    HPB_DEV_HYPER_FLASH = MXC_V_HPB_MCR_DEVTYPE_HYPER_FLASH,
    HPB_DEV_XCCELA_PSRAM = MXC_V_HPB_MCR_DEVTYPE_XCCELA_PSRAM,
    HPB_DEV_HYPER_RAM = MXC_V_HPB_MCR_DEVTYPE_HYPER_RAM,
} hpb_device_t;
  
typedef struct {
    uint32_t base_addr;                 /**< The base address for memory space */
    hpb_device_t device_type;           /**< Type of device attached to controller */      

    hpb_cfg_reg_val_t* cfg_reg_val;     /**< Pointer to array of address offset/value pairs >*/
    unsigned int cfg_reg_val_len;       /**< number of configuration pairs */ 

    hpb_cs_high_t read_cs_high;         /**< Before the read access, this setting inserts the 
                                             CK cycles to the chip select high period. */

    hpb_cs_high_t write_cs_high;        /**< Before the write access, this setting inserts 
                                             the CK cycles to the chip select high period. */

    hpb_cs_setup_hold_t read_cs_setup;  /**< In the read access, this setting inserts the CK cycles,
                                             between the falling edge of chip select and the 
                                             rising edge of first CK. */

    hpb_cs_setup_hold_t write_cs_setup; /**< In the write access, this setting inserts the CK cycles,
                                             between the falling edge of chip select and the 
                                             rising edge of first CK. */

    hpb_cs_setup_hold_t read_cs_hold;   /**< In the read access, this setting inserts the CK cycles,
                                             between the falling edge of last CK and the 
                                             rising edge of chip select. */

    hpb_cs_setup_hold_t write_cs_hold;  /**< In the write access, this setting inserts the CK cycles,
                                             between the falling edge of last CK and the
                                              rising edge of chip select */

    hpb_latency_t latency_cycle;        /**< Latency Cycle for HyperRAM mode, 
                                             ignored when the connected device is HyperFlash */

    unsigned int fixed_latency;
  
} hpb_mem_config_t;

/* **** Function Prototypes **** */
/**
 * @brief Read a variable
 * @param cfg_reg_val  Pointer to configuration struct to read a variable
 * @param base_addr    Base address
 * @param index        0 or 1 to determine which configuration settings    
*/
void HPB_RegRead8(hpb_cfg_reg_val_t* cfg_reg_val, uint32_t base_addr, unsigned int index);

/**
 * @brief Read a variable
 * @param cfg_reg_val  Pointer to configuration struct to read a variable
 * @param base_addr    Base address
 * @param index        0 or 1 to determine which configuration settings    
*/
void HPB_RegWrite8(hpb_cfg_reg_val_t* cfg_reg_val, uint32_t base_addr, unsigned int index);

/**
 * @brief Read a variable
 * @param cfg_reg_val  Pointer to configuration struct to read a variable
 * @param base_addr    Base address
 * @param index        0 or 1 to determine which configuration settings    
*/
void HPB_RegRead16(hpb_cfg_reg_val_t* cfg_reg_val, uint32_t base_addr, unsigned int index);

/**
 * @brief Read a variable
 * @param cfg_reg_val  Pointer to configuration struct to read a variable
 * @param base_addr    Base address
 * @param index        0 or 1 to determine which configuration settings    
*/
void HPB_RegWrite16(hpb_cfg_reg_val_t* cfg_reg_val, uint32_t base_addr, unsigned int index);

/**
 * @brief Configure the HyperBus peripheral.
 * @param      mem0 Pointer to configuration struct for mem0 (may be NULL if
 *             this memory not used)
 * @param      mem1 Pointer to configuration struct for mem1 (may be NULL if
 *             this memory not used)
 * @param      unused System Configuration Object, not used for this driver and
 *             should be passed as NULL
 * @return #E_BAD_PARAM if configuration error, #E_NO_ERROR otherwise
 */
int HPB_Init(hpb_mem_config_t *mem0, hpb_mem_config_t *mem1, sys_cfg_hpb_t *unused);

/**
 * @brief   Returns the contents of the status register.
 * @note    Use MXC_F_HPB_CSR macros to filter out specific status bits.
 * @return  HPB status register.
 */
uint32_t HPB_GetStatus(void);

/**
 * @brief   Enable HPB interrupt.
 * @param   polarity  1 to use active high, 0 to use active low.
 */
void HPB_EnableInt(unsigned polarity);

/**
 * @brief   Get HPB interrupt status.
 * @return  1 if flag is set, 0 if not.
 */
unsigned HPB_GetFlag(void);


/**@} end of group hpb */

#ifdef __cplusplus
}
#endif

#endif /* _HPB_H_ */
