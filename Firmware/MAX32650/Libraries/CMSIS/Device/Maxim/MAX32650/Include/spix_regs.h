/**
 * @file    spix_regs.h
 * @brief   Registers, Bit Masks and Bit Positions for the SPIX Peripheral Module.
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
 *
 *************************************************************************** */

#ifndef _SPIX_REGS_H_
#define _SPIX_REGS_H_

/* **** Includes **** */
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif
 
#if defined (__ICCARM__)
  #pragma system_include
#endif
 
#if defined (__CC_ARM)
  #pragma anon_unions
#endif
/// @cond
/*
    If types are not defined elsewhere (CMSIS) define them here
*/
#ifndef __IO
#define __IO volatile
#endif
#ifndef __I
#define __I  volatile const
#endif
#ifndef __O
#define __O  volatile
#endif
#ifndef __R
#define __R  volatile const
#endif
/// @endcond

/* **** Definitions **** */

/**
 * @ingroup     spix
 * @defgroup    spix_registers SPIX_Registers
 * @brief       Registers, Bit Masks and Bit Positions for the SPIX Peripheral Module.
 * @details SPIX Master
 */

/**
 * @ingroup spix_registers
 * Structure type to access the SPIX Registers.
 */
typedef struct {
    __IO uint32_t cfg;                  /**< <tt>\b 0x00:</tt> SPIX CFG Register */
    __IO uint32_t fetch_ctrl;           /**< <tt>\b 0x04:</tt> SPIX FETCH_CTRL Register */
    __IO uint32_t mode_ctrl;            /**< <tt>\b 0x08:</tt> SPIX MODE_CTRL Register */
    __IO uint32_t mode_data;            /**< <tt>\b 0x0C:</tt> SPIX MODE_DATA Register */
    __IO uint32_t sclk_fb_ctrl;         /**< <tt>\b 0x10:</tt> SPIX SCLK_FB_CTRL Register */
    __R  uint32_t rsv_0x14_0x1b[2];
    __IO uint32_t io_ctrl;              /**< <tt>\b 0x1C:</tt> SPIX IO_CTRL Register */
    __IO uint32_t memseccn;             /**< <tt>\b 0x20:</tt> SPIX MEMSECCN Register */
} mxc_spix_regs_t;

/* Register offsets for module SPIX */
/**
 * @ingroup    spix_registers
 * @defgroup   SPIX_Register_Offsets Register Offsets
 * @brief      SPIX Peripheral Register Offsets from the SPIX Base Peripheral Address. 
 * @{
 */
 #define MXC_R_SPIX_CFG                     ((uint32_t)0x00000000UL) /**< Offset from SPIX Base Address: <tt> 0x0000</tt> */ 
 #define MXC_R_SPIX_FETCH_CTRL              ((uint32_t)0x00000004UL) /**< Offset from SPIX Base Address: <tt> 0x0004</tt> */ 
 #define MXC_R_SPIX_MODE_CTRL               ((uint32_t)0x00000008UL) /**< Offset from SPIX Base Address: <tt> 0x0008</tt> */ 
 #define MXC_R_SPIX_MODE_DATA               ((uint32_t)0x0000000CUL) /**< Offset from SPIX Base Address: <tt> 0x000C</tt> */ 
 #define MXC_R_SPIX_SCLK_FB_CTRL            ((uint32_t)0x00000010UL) /**< Offset from SPIX Base Address: <tt> 0x0010</tt> */ 
 #define MXC_R_SPIX_IO_CTRL                 ((uint32_t)0x0000001CUL) /**< Offset from SPIX Base Address: <tt> 0x001C</tt> */ 
 #define MXC_R_SPIX_MEMSECCN                ((uint32_t)0x00000020UL) /**< Offset from SPIX Base Address: <tt> 0x0020</tt> */ 
/**@} end of group spix_registers */

/**
 * @ingroup  spix_registers
 * @defgroup SPIX_CFG SPIX_CFG
 * @brief    SPIX Configuration Register.
 * @{
 */
 #define MXC_F_SPIX_CFG_MODE_POS                        0 /**< CFG_MODE Position */
 #define MXC_F_SPIX_CFG_MODE                            ((uint32_t)(0x3UL << MXC_F_SPIX_CFG_MODE_POS)) /**< CFG_MODE Mask */
 #define MXC_V_SPIX_CFG_MODE_SCLK_HI_SAMPLE_RISING      ((uint32_t)0x0UL) /**< CFG_MODE_SCLK_HI_SAMPLE_RISING Value */
 #define MXC_S_SPIX_CFG_MODE_SCLK_HI_SAMPLE_RISING      (MXC_V_SPIX_CFG_MODE_SCLK_HI_SAMPLE_RISING << MXC_F_SPIX_CFG_MODE_POS) /**< CFG_MODE_SCLK_HI_SAMPLE_RISING Setting */
 #define MXC_V_SPIX_CFG_MODE_SCLK_LO_SAMPLE_FAILLING    ((uint32_t)0x3UL) /**< CFG_MODE_SCLK_LO_SAMPLE_FAILLING Value */
 #define MXC_S_SPIX_CFG_MODE_SCLK_LO_SAMPLE_FAILLING    (MXC_V_SPIX_CFG_MODE_SCLK_LO_SAMPLE_FAILLING << MXC_F_SPIX_CFG_MODE_POS) /**< CFG_MODE_SCLK_LO_SAMPLE_FAILLING Setting */

 #define MXC_F_SPIX_CFG_SSPOL_POS                       2 /**< CFG_SSPOL Position */
 #define MXC_F_SPIX_CFG_SSPOL                           ((uint32_t)(0x1UL << MXC_F_SPIX_CFG_SSPOL_POS)) /**< CFG_SSPOL Mask */
 #define MXC_V_SPIX_CFG_SSPOL_ACTIVE_HIGH               ((uint32_t)0x0UL) /**< CFG_SSPOL_ACTIVE_HIGH Value */
 #define MXC_S_SPIX_CFG_SSPOL_ACTIVE_HIGH               (MXC_V_SPIX_CFG_SSPOL_ACTIVE_HIGH << MXC_F_SPIX_CFG_SSPOL_POS) /**< CFG_SSPOL_ACTIVE_HIGH Setting */
 #define MXC_V_SPIX_CFG_SSPOL_ACTIVE_LOW                ((uint32_t)0x1UL) /**< CFG_SSPOL_ACTIVE_LOW Value */
 #define MXC_S_SPIX_CFG_SSPOL_ACTIVE_LOW                (MXC_V_SPIX_CFG_SSPOL_ACTIVE_LOW << MXC_F_SPIX_CFG_SSPOL_POS) /**< CFG_SSPOL_ACTIVE_LOW Setting */

 #define MXC_F_SPIX_CFG_SSEL_POS                        4 /**< CFG_SSEL Position */
 #define MXC_F_SPIX_CFG_SSEL                            ((uint32_t)(0x7UL << MXC_F_SPIX_CFG_SSEL_POS)) /**< CFG_SSEL Mask */

 #define MXC_F_SPIX_CFG_LO_CLK_POS                      8 /**< CFG_LO_CLK Position */
 #define MXC_F_SPIX_CFG_LO_CLK                          ((uint32_t)(0xFUL << MXC_F_SPIX_CFG_LO_CLK_POS)) /**< CFG_LO_CLK Mask */

 #define MXC_F_SPIX_CFG_HI_CLK_POS                      12 /**< CFG_HI_CLK Position */
 #define MXC_F_SPIX_CFG_HI_CLK                          ((uint32_t)(0xFUL << MXC_F_SPIX_CFG_HI_CLK_POS)) /**< CFG_HI_CLK Mask */

 #define MXC_F_SPIX_CFG_SSACT_POS                       16 /**< CFG_SSACT Position */
 #define MXC_F_SPIX_CFG_SSACT                           ((uint32_t)(0x3UL << MXC_F_SPIX_CFG_SSACT_POS)) /**< CFG_SSACT Mask */
 #define MXC_V_SPIX_CFG_SSACT_OFF                       ((uint32_t)0x0UL) /**< CFG_SSACT_OFF Value */
 #define MXC_S_SPIX_CFG_SSACT_OFF                       (MXC_V_SPIX_CFG_SSACT_OFF << MXC_F_SPIX_CFG_SSACT_POS) /**< CFG_SSACT_OFF Setting */
 #define MXC_V_SPIX_CFG_SSACT_FOR_2_MOD_CLK             ((uint32_t)0x1UL) /**< CFG_SSACT_FOR_2_MOD_CLK Value */
 #define MXC_S_SPIX_CFG_SSACT_FOR_2_MOD_CLK             (MXC_V_SPIX_CFG_SSACT_FOR_2_MOD_CLK << MXC_F_SPIX_CFG_SSACT_POS) /**< CFG_SSACT_FOR_2_MOD_CLK Setting */
 #define MXC_V_SPIX_CFG_SSACT_FOR_4_MOD_CLK             ((uint32_t)0x2UL) /**< CFG_SSACT_FOR_4_MOD_CLK Value */
 #define MXC_S_SPIX_CFG_SSACT_FOR_4_MOD_CLK             (MXC_V_SPIX_CFG_SSACT_FOR_4_MOD_CLK << MXC_F_SPIX_CFG_SSACT_POS) /**< CFG_SSACT_FOR_4_MOD_CLK Setting */
 #define MXC_V_SPIX_CFG_SSACT_FOR_8_MOD_CLK             ((uint32_t)0x3UL) /**< CFG_SSACT_FOR_8_MOD_CLK Value */
 #define MXC_S_SPIX_CFG_SSACT_FOR_8_MOD_CLK             (MXC_V_SPIX_CFG_SSACT_FOR_8_MOD_CLK << MXC_F_SPIX_CFG_SSACT_POS) /**< CFG_SSACT_FOR_8_MOD_CLK Setting */

 #define MXC_F_SPIX_CFG_SSIACT_POS                      18 /**< CFG_SSIACT Position */
 #define MXC_F_SPIX_CFG_SSIACT                          ((uint32_t)(0x3UL << MXC_F_SPIX_CFG_SSIACT_POS)) /**< CFG_SSIACT Mask */
 #define MXC_V_SPIX_CFG_SSIACT_FOR_1_MOD_CLK            ((uint32_t)0x0UL) /**< CFG_SSIACT_FOR_1_MOD_CLK Value */
 #define MXC_S_SPIX_CFG_SSIACT_FOR_1_MOD_CLK            (MXC_V_SPIX_CFG_SSIACT_FOR_1_MOD_CLK << MXC_F_SPIX_CFG_SSIACT_POS) /**< CFG_SSIACT_FOR_1_MOD_CLK Setting */
 #define MXC_V_SPIX_CFG_SSIACT_FOR_3_MOD_CLK            ((uint32_t)0x1UL) /**< CFG_SSIACT_FOR_3_MOD_CLK Value */
 #define MXC_S_SPIX_CFG_SSIACT_FOR_3_MOD_CLK            (MXC_V_SPIX_CFG_SSIACT_FOR_3_MOD_CLK << MXC_F_SPIX_CFG_SSIACT_POS) /**< CFG_SSIACT_FOR_3_MOD_CLK Setting */
 #define MXC_V_SPIX_CFG_SSIACT_FOR_5_MOD_CLK            ((uint32_t)0x2UL) /**< CFG_SSIACT_FOR_5_MOD_CLK Value */
 #define MXC_S_SPIX_CFG_SSIACT_FOR_5_MOD_CLK            (MXC_V_SPIX_CFG_SSIACT_FOR_5_MOD_CLK << MXC_F_SPIX_CFG_SSIACT_POS) /**< CFG_SSIACT_FOR_5_MOD_CLK Setting */
 #define MXC_V_SPIX_CFG_SSIACT_FOR_9_MOD_CLK            ((uint32_t)0x3UL) /**< CFG_SSIACT_FOR_9_MOD_CLK Value */
 #define MXC_S_SPIX_CFG_SSIACT_FOR_9_MOD_CLK            (MXC_V_SPIX_CFG_SSIACT_FOR_9_MOD_CLK << MXC_F_SPIX_CFG_SSIACT_POS) /**< CFG_SSIACT_FOR_9_MOD_CLK Setting */

/**@} end of group SPIX_CFG_Register */

/**
 * @ingroup  spix_registers
 * @defgroup SPIX_FETCH_CTRL SPIX_FETCH_CTRL
 * @brief    SPIX Fetch Control Register.
 * @{
 */
 #define MXC_F_SPIX_FETCH_CTRL_CMDVAL_POS               0 /**< FETCH_CTRL_CMDVAL Position */
 #define MXC_F_SPIX_FETCH_CTRL_CMDVAL                   ((uint32_t)(0xFFUL << MXC_F_SPIX_FETCH_CTRL_CMDVAL_POS)) /**< FETCH_CTRL_CMDVAL Mask */

 #define MXC_F_SPIX_FETCH_CTRL_CMD_WIDTH_POS            8 /**< FETCH_CTRL_CMD_WIDTH Position */
 #define MXC_F_SPIX_FETCH_CTRL_CMD_WIDTH                ((uint32_t)(0x3UL << MXC_F_SPIX_FETCH_CTRL_CMD_WIDTH_POS)) /**< FETCH_CTRL_CMD_WIDTH Mask */
 #define MXC_V_SPIX_FETCH_CTRL_CMD_WIDTH_SINGLE         ((uint32_t)0x0UL) /**< FETCH_CTRL_CMD_WIDTH_SINGLE Value */
 #define MXC_S_SPIX_FETCH_CTRL_CMD_WIDTH_SINGLE         (MXC_V_SPIX_FETCH_CTRL_CMD_WIDTH_SINGLE << MXC_F_SPIX_FETCH_CTRL_CMD_WIDTH_POS) /**< FETCH_CTRL_CMD_WIDTH_SINGLE Setting */
 #define MXC_V_SPIX_FETCH_CTRL_CMD_WIDTH_DUAL_IO        ((uint32_t)0x1UL) /**< FETCH_CTRL_CMD_WIDTH_DUAL_IO Value */
 #define MXC_S_SPIX_FETCH_CTRL_CMD_WIDTH_DUAL_IO        (MXC_V_SPIX_FETCH_CTRL_CMD_WIDTH_DUAL_IO << MXC_F_SPIX_FETCH_CTRL_CMD_WIDTH_POS) /**< FETCH_CTRL_CMD_WIDTH_DUAL_IO Setting */
 #define MXC_V_SPIX_FETCH_CTRL_CMD_WIDTH_QUAD_IO        ((uint32_t)0x2UL) /**< FETCH_CTRL_CMD_WIDTH_QUAD_IO Value */
 #define MXC_S_SPIX_FETCH_CTRL_CMD_WIDTH_QUAD_IO        (MXC_V_SPIX_FETCH_CTRL_CMD_WIDTH_QUAD_IO << MXC_F_SPIX_FETCH_CTRL_CMD_WIDTH_POS) /**< FETCH_CTRL_CMD_WIDTH_QUAD_IO Setting */
 #define MXC_V_SPIX_FETCH_CTRL_CMD_WIDTH_INVALID        ((uint32_t)0x3UL) /**< FETCH_CTRL_CMD_WIDTH_INVALID Value */
 #define MXC_S_SPIX_FETCH_CTRL_CMD_WIDTH_INVALID        (MXC_V_SPIX_FETCH_CTRL_CMD_WIDTH_INVALID << MXC_F_SPIX_FETCH_CTRL_CMD_WIDTH_POS) /**< FETCH_CTRL_CMD_WIDTH_INVALID Setting */

 #define MXC_F_SPIX_FETCH_CTRL_ADDR_WIDTH_POS           10 /**< FETCH_CTRL_ADDR_WIDTH Position */
 #define MXC_F_SPIX_FETCH_CTRL_ADDR_WIDTH               ((uint32_t)(0x3UL << MXC_F_SPIX_FETCH_CTRL_ADDR_WIDTH_POS)) /**< FETCH_CTRL_ADDR_WIDTH Mask */
 #define MXC_V_SPIX_FETCH_CTRL_ADDR_WIDTH_SINGLE        ((uint32_t)0x0UL) /**< FETCH_CTRL_ADDR_WIDTH_SINGLE Value */
 #define MXC_S_SPIX_FETCH_CTRL_ADDR_WIDTH_SINGLE        (MXC_V_SPIX_FETCH_CTRL_ADDR_WIDTH_SINGLE << MXC_F_SPIX_FETCH_CTRL_ADDR_WIDTH_POS) /**< FETCH_CTRL_ADDR_WIDTH_SINGLE Setting */
 #define MXC_V_SPIX_FETCH_CTRL_ADDR_WIDTH_DUAL_IO       ((uint32_t)0x1UL) /**< FETCH_CTRL_ADDR_WIDTH_DUAL_IO Value */
 #define MXC_S_SPIX_FETCH_CTRL_ADDR_WIDTH_DUAL_IO       (MXC_V_SPIX_FETCH_CTRL_ADDR_WIDTH_DUAL_IO << MXC_F_SPIX_FETCH_CTRL_ADDR_WIDTH_POS) /**< FETCH_CTRL_ADDR_WIDTH_DUAL_IO Setting */
 #define MXC_V_SPIX_FETCH_CTRL_ADDR_WIDTH_QUAD_IO       ((uint32_t)0x2UL) /**< FETCH_CTRL_ADDR_WIDTH_QUAD_IO Value */
 #define MXC_S_SPIX_FETCH_CTRL_ADDR_WIDTH_QUAD_IO       (MXC_V_SPIX_FETCH_CTRL_ADDR_WIDTH_QUAD_IO << MXC_F_SPIX_FETCH_CTRL_ADDR_WIDTH_POS) /**< FETCH_CTRL_ADDR_WIDTH_QUAD_IO Setting */
 #define MXC_V_SPIX_FETCH_CTRL_ADDR_WIDTH_INVALID       ((uint32_t)0x3UL) /**< FETCH_CTRL_ADDR_WIDTH_INVALID Value */
 #define MXC_S_SPIX_FETCH_CTRL_ADDR_WIDTH_INVALID       (MXC_V_SPIX_FETCH_CTRL_ADDR_WIDTH_INVALID << MXC_F_SPIX_FETCH_CTRL_ADDR_WIDTH_POS) /**< FETCH_CTRL_ADDR_WIDTH_INVALID Setting */

 #define MXC_F_SPIX_FETCH_CTRL_DATA_WIDTH_POS           12 /**< FETCH_CTRL_DATA_WIDTH Position */
 #define MXC_F_SPIX_FETCH_CTRL_DATA_WIDTH               ((uint32_t)(0x3UL << MXC_F_SPIX_FETCH_CTRL_DATA_WIDTH_POS)) /**< FETCH_CTRL_DATA_WIDTH Mask */
 #define MXC_V_SPIX_FETCH_CTRL_DATA_WIDTH_SINGLE        ((uint32_t)0x0UL) /**< FETCH_CTRL_DATA_WIDTH_SINGLE Value */
 #define MXC_S_SPIX_FETCH_CTRL_DATA_WIDTH_SINGLE        (MXC_V_SPIX_FETCH_CTRL_DATA_WIDTH_SINGLE << MXC_F_SPIX_FETCH_CTRL_DATA_WIDTH_POS) /**< FETCH_CTRL_DATA_WIDTH_SINGLE Setting */
 #define MXC_V_SPIX_FETCH_CTRL_DATA_WIDTH_DUAL_IO       ((uint32_t)0x1UL) /**< FETCH_CTRL_DATA_WIDTH_DUAL_IO Value */
 #define MXC_S_SPIX_FETCH_CTRL_DATA_WIDTH_DUAL_IO       (MXC_V_SPIX_FETCH_CTRL_DATA_WIDTH_DUAL_IO << MXC_F_SPIX_FETCH_CTRL_DATA_WIDTH_POS) /**< FETCH_CTRL_DATA_WIDTH_DUAL_IO Setting */
 #define MXC_V_SPIX_FETCH_CTRL_DATA_WIDTH_QUAD_IO       ((uint32_t)0x2UL) /**< FETCH_CTRL_DATA_WIDTH_QUAD_IO Value */
 #define MXC_S_SPIX_FETCH_CTRL_DATA_WIDTH_QUAD_IO       (MXC_V_SPIX_FETCH_CTRL_DATA_WIDTH_QUAD_IO << MXC_F_SPIX_FETCH_CTRL_DATA_WIDTH_POS) /**< FETCH_CTRL_DATA_WIDTH_QUAD_IO Setting */
 #define MXC_V_SPIX_FETCH_CTRL_DATA_WIDTH_INVALID       ((uint32_t)0x3UL) /**< FETCH_CTRL_DATA_WIDTH_INVALID Value */
 #define MXC_S_SPIX_FETCH_CTRL_DATA_WIDTH_INVALID       (MXC_V_SPIX_FETCH_CTRL_DATA_WIDTH_INVALID << MXC_F_SPIX_FETCH_CTRL_DATA_WIDTH_POS) /**< FETCH_CTRL_DATA_WIDTH_INVALID Setting */

 #define MXC_F_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR_POS       16 /**< FETCH_CTRL_FOUR_BYTE_ADDR Position */
 #define MXC_F_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR           ((uint32_t)(0x1UL << MXC_F_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR_POS)) /**< FETCH_CTRL_FOUR_BYTE_ADDR Mask */
 #define MXC_V_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR_3         ((uint32_t)0x0UL) /**< FETCH_CTRL_FOUR_BYTE_ADDR_3 Value */
 #define MXC_S_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR_3         (MXC_V_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR_3 << MXC_F_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR_POS) /**< FETCH_CTRL_FOUR_BYTE_ADDR_3 Setting */
 #define MXC_V_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR_4         ((uint32_t)0x1UL) /**< FETCH_CTRL_FOUR_BYTE_ADDR_4 Value */
 #define MXC_S_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR_4         (MXC_V_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR_4 << MXC_F_SPIX_FETCH_CTRL_FOUR_BYTE_ADDR_POS) /**< FETCH_CTRL_FOUR_BYTE_ADDR_4 Setting */

/**@} end of group SPIX_FETCH_CTRL_Register */

/**
 * @ingroup  spix_registers
 * @defgroup SPIX_MODE_CTRL SPIX_MODE_CTRL
 * @brief    SPIX Mode Control Register.
 * @{
 */
 #define MXC_F_SPIX_MODE_CTRL_MDCLK_POS                 0 /**< MODE_CTRL_MDCLK Position */
 #define MXC_F_SPIX_MODE_CTRL_MDCLK                     ((uint32_t)(0xFUL << MXC_F_SPIX_MODE_CTRL_MDCLK_POS)) /**< MODE_CTRL_MDCLK Mask */

 #define MXC_F_SPIX_MODE_CTRL_NO_CMD_POS                8 /**< MODE_CTRL_NO_CMD Position */
 #define MXC_F_SPIX_MODE_CTRL_NO_CMD                    ((uint32_t)(0x1UL << MXC_F_SPIX_MODE_CTRL_NO_CMD_POS)) /**< MODE_CTRL_NO_CMD Mask */
 #define MXC_V_SPIX_MODE_CTRL_NO_CMD_ALWAYS             ((uint32_t)0x0UL) /**< MODE_CTRL_NO_CMD_ALWAYS Value */
 #define MXC_S_SPIX_MODE_CTRL_NO_CMD_ALWAYS             (MXC_V_SPIX_MODE_CTRL_NO_CMD_ALWAYS << MXC_F_SPIX_MODE_CTRL_NO_CMD_POS) /**< MODE_CTRL_NO_CMD_ALWAYS Setting */
 #define MXC_V_SPIX_MODE_CTRL_NO_CMD_ONCE               ((uint32_t)0x1UL) /**< MODE_CTRL_NO_CMD_ONCE Value */
 #define MXC_S_SPIX_MODE_CTRL_NO_CMD_ONCE               (MXC_V_SPIX_MODE_CTRL_NO_CMD_ONCE << MXC_F_SPIX_MODE_CTRL_NO_CMD_POS) /**< MODE_CTRL_NO_CMD_ONCE Setting */

/**@} end of group SPIX_MODE_CTRL_Register */

/**
 * @ingroup  spix_registers
 * @defgroup SPIX_MODE_DATA SPIX_MODE_DATA
 * @brief    SPIX Mode Data Register.
 * @{
 */
 #define MXC_F_SPIX_MODE_DATA_DATA_POS                  0 /**< MODE_DATA_DATA Position */
 #define MXC_F_SPIX_MODE_DATA_DATA                      ((uint32_t)(0xFFFFUL << MXC_F_SPIX_MODE_DATA_DATA_POS)) /**< MODE_DATA_DATA Mask */

 #define MXC_F_SPIX_MODE_DATA_OUT_EN_POS                16 /**< MODE_DATA_OUT_EN Position */
 #define MXC_F_SPIX_MODE_DATA_OUT_EN                    ((uint32_t)(0xFFFFUL << MXC_F_SPIX_MODE_DATA_OUT_EN_POS)) /**< MODE_DATA_OUT_EN Mask */

/**@} end of group SPIX_MODE_DATA_Register */

/**
 * @ingroup  spix_registers
 * @defgroup SPIX_SCLK_FB_CTRL SPIX_SCLK_FB_CTRL
 * @brief    SPIX Feedback Control Register.
 * @{
 */
 #define MXC_F_SPIX_SCLK_FB_CTRL_FB_EN_POS              0 /**< SCLK_FB_CTRL_FB_EN Position */
 #define MXC_F_SPIX_SCLK_FB_CTRL_FB_EN                  ((uint32_t)(0x1UL << MXC_F_SPIX_SCLK_FB_CTRL_FB_EN_POS)) /**< SCLK_FB_CTRL_FB_EN Mask */
 #define MXC_V_SPIX_SCLK_FB_CTRL_FB_EN_DIS              ((uint32_t)0x0UL) /**< SCLK_FB_CTRL_FB_EN_DIS Value */
 #define MXC_S_SPIX_SCLK_FB_CTRL_FB_EN_DIS              (MXC_V_SPIX_SCLK_FB_CTRL_FB_EN_DIS << MXC_F_SPIX_SCLK_FB_CTRL_FB_EN_POS) /**< SCLK_FB_CTRL_FB_EN_DIS Setting */
 #define MXC_V_SPIX_SCLK_FB_CTRL_FB_EN_EN               ((uint32_t)0x1UL) /**< SCLK_FB_CTRL_FB_EN_EN Value */
 #define MXC_S_SPIX_SCLK_FB_CTRL_FB_EN_EN               (MXC_V_SPIX_SCLK_FB_CTRL_FB_EN_EN << MXC_F_SPIX_SCLK_FB_CTRL_FB_EN_POS) /**< SCLK_FB_CTRL_FB_EN_EN Setting */

 #define MXC_F_SPIX_SCLK_FB_CTRL_INVERT_EN_POS          1 /**< SCLK_FB_CTRL_INVERT_EN Position */
 #define MXC_F_SPIX_SCLK_FB_CTRL_INVERT_EN              ((uint32_t)(0x1UL << MXC_F_SPIX_SCLK_FB_CTRL_INVERT_EN_POS)) /**< SCLK_FB_CTRL_INVERT_EN Mask */
 #define MXC_V_SPIX_SCLK_FB_CTRL_INVERT_EN_DIS          ((uint32_t)0x0UL) /**< SCLK_FB_CTRL_INVERT_EN_DIS Value */
 #define MXC_S_SPIX_SCLK_FB_CTRL_INVERT_EN_DIS          (MXC_V_SPIX_SCLK_FB_CTRL_INVERT_EN_DIS << MXC_F_SPIX_SCLK_FB_CTRL_INVERT_EN_POS) /**< SCLK_FB_CTRL_INVERT_EN_DIS Setting */
 #define MXC_V_SPIX_SCLK_FB_CTRL_INVERT_EN_EN           ((uint32_t)0x1UL) /**< SCLK_FB_CTRL_INVERT_EN_EN Value */
 #define MXC_S_SPIX_SCLK_FB_CTRL_INVERT_EN_EN           (MXC_V_SPIX_SCLK_FB_CTRL_INVERT_EN_EN << MXC_F_SPIX_SCLK_FB_CTRL_INVERT_EN_POS) /**< SCLK_FB_CTRL_INVERT_EN_EN Setting */

 #define MXC_F_SPIX_SCLK_FB_CTRL_IGNORE_CLKS_POS        4 /**< SCLK_FB_CTRL_IGNORE_CLKS Position */
 #define MXC_F_SPIX_SCLK_FB_CTRL_IGNORE_CLKS            ((uint32_t)(0x3FUL << MXC_F_SPIX_SCLK_FB_CTRL_IGNORE_CLKS_POS)) /**< SCLK_FB_CTRL_IGNORE_CLKS Mask */

 #define MXC_F_SPIX_SCLK_FB_CTRL_IGNORE_CLKS_NO_CMD_POS 12 /**< SCLK_FB_CTRL_IGNORE_CLKS_NO_CMD Position */
 #define MXC_F_SPIX_SCLK_FB_CTRL_IGNORE_CLKS_NO_CMD     ((uint32_t)(0x3FUL << MXC_F_SPIX_SCLK_FB_CTRL_IGNORE_CLKS_NO_CMD_POS)) /**< SCLK_FB_CTRL_IGNORE_CLKS_NO_CMD Mask */

/**@} end of group SPIX_SCLK_FB_CTRL_Register */

/**
 * @ingroup  spix_registers
 * @defgroup SPIX_IO_CTRL SPIX_IO_CTRL
 * @brief    SPIX IO Control Register.
 * @{
 */
 #define MXC_F_SPIX_IO_CTRL_SCLK_DS_POS                 0 /**< IO_CTRL_SCLK_DS Position */
 #define MXC_F_SPIX_IO_CTRL_SCLK_DS                     ((uint32_t)(0x1UL << MXC_F_SPIX_IO_CTRL_SCLK_DS_POS)) /**< IO_CTRL_SCLK_DS Mask */
 #define MXC_V_SPIX_IO_CTRL_SCLK_DS_LOW                 ((uint32_t)0x0UL) /**< IO_CTRL_SCLK_DS_LOW Value */
 #define MXC_S_SPIX_IO_CTRL_SCLK_DS_LOW                 (MXC_V_SPIX_IO_CTRL_SCLK_DS_LOW << MXC_F_SPIX_IO_CTRL_SCLK_DS_POS) /**< IO_CTRL_SCLK_DS_LOW Setting */
 #define MXC_V_SPIX_IO_CTRL_SCLK_DS_HIGH                ((uint32_t)0x1UL) /**< IO_CTRL_SCLK_DS_HIGH Value */
 #define MXC_S_SPIX_IO_CTRL_SCLK_DS_HIGH                (MXC_V_SPIX_IO_CTRL_SCLK_DS_HIGH << MXC_F_SPIX_IO_CTRL_SCLK_DS_POS) /**< IO_CTRL_SCLK_DS_HIGH Setting */

 #define MXC_F_SPIX_IO_CTRL_SS_DS_POS                   1 /**< IO_CTRL_SS_DS Position */
 #define MXC_F_SPIX_IO_CTRL_SS_DS                       ((uint32_t)(0x1UL << MXC_F_SPIX_IO_CTRL_SS_DS_POS)) /**< IO_CTRL_SS_DS Mask */
 #define MXC_V_SPIX_IO_CTRL_SS_DS_LOW                   ((uint32_t)0x0UL) /**< IO_CTRL_SS_DS_LOW Value */
 #define MXC_S_SPIX_IO_CTRL_SS_DS_LOW                   (MXC_V_SPIX_IO_CTRL_SS_DS_LOW << MXC_F_SPIX_IO_CTRL_SS_DS_POS) /**< IO_CTRL_SS_DS_LOW Setting */
 #define MXC_V_SPIX_IO_CTRL_SS_DS_HIGH                  ((uint32_t)0x1UL) /**< IO_CTRL_SS_DS_HIGH Value */
 #define MXC_S_SPIX_IO_CTRL_SS_DS_HIGH                  (MXC_V_SPIX_IO_CTRL_SS_DS_HIGH << MXC_F_SPIX_IO_CTRL_SS_DS_POS) /**< IO_CTRL_SS_DS_HIGH Setting */

 #define MXC_F_SPIX_IO_CTRL_SDIO_DS_POS                 2 /**< IO_CTRL_SDIO_DS Position */
 #define MXC_F_SPIX_IO_CTRL_SDIO_DS                     ((uint32_t)(0x1UL << MXC_F_SPIX_IO_CTRL_SDIO_DS_POS)) /**< IO_CTRL_SDIO_DS Mask */
 #define MXC_V_SPIX_IO_CTRL_SDIO_DS_LOW                 ((uint32_t)0x0UL) /**< IO_CTRL_SDIO_DS_LOW Value */
 #define MXC_S_SPIX_IO_CTRL_SDIO_DS_LOW                 (MXC_V_SPIX_IO_CTRL_SDIO_DS_LOW << MXC_F_SPIX_IO_CTRL_SDIO_DS_POS) /**< IO_CTRL_SDIO_DS_LOW Setting */
 #define MXC_V_SPIX_IO_CTRL_SDIO_DS_HIGH                ((uint32_t)0x1UL) /**< IO_CTRL_SDIO_DS_HIGH Value */
 #define MXC_S_SPIX_IO_CTRL_SDIO_DS_HIGH                (MXC_V_SPIX_IO_CTRL_SDIO_DS_HIGH << MXC_F_SPIX_IO_CTRL_SDIO_DS_POS) /**< IO_CTRL_SDIO_DS_HIGH Setting */

 #define MXC_F_SPIX_IO_CTRL_PU_PD_CTRL_POS              3 /**< IO_CTRL_PU_PD_CTRL Position */
 #define MXC_F_SPIX_IO_CTRL_PU_PD_CTRL                  ((uint32_t)(0x3UL << MXC_F_SPIX_IO_CTRL_PU_PD_CTRL_POS)) /**< IO_CTRL_PU_PD_CTRL Mask */
 #define MXC_V_SPIX_IO_CTRL_PU_PD_CTRL_TRI_STATE        ((uint32_t)0x0UL) /**< IO_CTRL_PU_PD_CTRL_TRI_STATE Value */
 #define MXC_S_SPIX_IO_CTRL_PU_PD_CTRL_TRI_STATE        (MXC_V_SPIX_IO_CTRL_PU_PD_CTRL_TRI_STATE << MXC_F_SPIX_IO_CTRL_PU_PD_CTRL_POS) /**< IO_CTRL_PU_PD_CTRL_TRI_STATE Setting */
 #define MXC_V_SPIX_IO_CTRL_PU_PD_CTRL_PULL_UP          ((uint32_t)0x1UL) /**< IO_CTRL_PU_PD_CTRL_PULL_UP Value */
 #define MXC_S_SPIX_IO_CTRL_PU_PD_CTRL_PULL_UP          (MXC_V_SPIX_IO_CTRL_PU_PD_CTRL_PULL_UP << MXC_F_SPIX_IO_CTRL_PU_PD_CTRL_POS) /**< IO_CTRL_PU_PD_CTRL_PULL_UP Setting */
 #define MXC_V_SPIX_IO_CTRL_PU_PD_CTRL_PULL_DOWN        ((uint32_t)0x2UL) /**< IO_CTRL_PU_PD_CTRL_PULL_DOWN Value */
 #define MXC_S_SPIX_IO_CTRL_PU_PD_CTRL_PULL_DOWN        (MXC_V_SPIX_IO_CTRL_PU_PD_CTRL_PULL_DOWN << MXC_F_SPIX_IO_CTRL_PU_PD_CTRL_POS) /**< IO_CTRL_PU_PD_CTRL_PULL_DOWN Setting */

/**@} end of group SPIX_IO_CTRL_Register */

/**
 * @ingroup  spix_registers
 * @defgroup SPIX_MEMSECCN SPIX_MEMSECCN
 * @brief    SPIX Memory Security Control Register.
 * @{
 */
 #define MXC_F_SPIX_MEMSECCN_DECEN_POS                  0 /**< MEMSECCN_DECEN Position */
 #define MXC_F_SPIX_MEMSECCN_DECEN                      ((uint32_t)(0x1UL << MXC_F_SPIX_MEMSECCN_DECEN_POS)) /**< MEMSECCN_DECEN Mask */
 #define MXC_V_SPIX_MEMSECCN_DECEN_DIS                  ((uint32_t)0x0UL) /**< MEMSECCN_DECEN_DIS Value */
 #define MXC_S_SPIX_MEMSECCN_DECEN_DIS                  (MXC_V_SPIX_MEMSECCN_DECEN_DIS << MXC_F_SPIX_MEMSECCN_DECEN_POS) /**< MEMSECCN_DECEN_DIS Setting */
 #define MXC_V_SPIX_MEMSECCN_DECEN_EN                   ((uint32_t)0x1UL) /**< MEMSECCN_DECEN_EN Value */
 #define MXC_S_SPIX_MEMSECCN_DECEN_EN                   (MXC_V_SPIX_MEMSECCN_DECEN_EN << MXC_F_SPIX_MEMSECCN_DECEN_POS) /**< MEMSECCN_DECEN_EN Setting */

/**@} end of group SPIX_MEMSECCN_Register */

#ifdef __cplusplus
}
#endif

#endif /* _SPIX_REGS_H_ */
