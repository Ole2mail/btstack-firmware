/**
 * @file    spixc_regs.h
 * @brief   Registers, Bit Masks and Bit Positions for the SPIXC Peripheral Module.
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

#ifndef _SPIXC_REGS_H_
#define _SPIXC_REGS_H_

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
 * @ingroup     spixc
 * @defgroup    spixc_registers SPIXC_Registers
 * @brief       Registers, Bit Masks and Bit Positions for the SPIXC Peripheral Module.
 * @details SPI XiP Flash Configuration Controller
 */

/**
 * @ingroup spixc_registers
 * Structure type to access the SPIXC Registers.
 */
typedef struct {
    __IO uint32_t config;               /**< <tt>\b 0x00:</tt> SPIXC CONFIG Register */
    __IO uint32_t ss_pol;               /**< <tt>\b 0x04:</tt> SPIXC SS_POL Register */
    __IO uint32_t gen_ctrl;             /**< <tt>\b 0x08:</tt> SPIXC GEN_CTRL Register */
    __IO uint32_t fifo_ctrl;            /**< <tt>\b 0x0C:</tt> SPIXC FIFO_CTRL Register */
    __IO uint32_t spctrl;               /**< <tt>\b 0x10:</tt> SPIXC SPCTRL Register */
    __IO uint32_t intfl;                /**< <tt>\b 0x14:</tt> SPIXC INTFL Register */
    __IO uint32_t inten;                /**< <tt>\b 0x18:</tt> SPIXC INTEN Register */
} mxc_spixc_regs_t;

/* Register offsets for module SPIXC */
/**
 * @ingroup    spixc_registers
 * @defgroup   SPIXC_Register_Offsets Register Offsets
 * @brief      SPIXC Peripheral Register Offsets from the SPIXC Base Peripheral Address. 
 * @{
 */
 #define MXC_R_SPIXC_CONFIG                 ((uint32_t)0x00000000UL) /**< Offset from SPIXC Base Address: <tt> 0x0000</tt> */ 
 #define MXC_R_SPIXC_SS_POL                 ((uint32_t)0x00000004UL) /**< Offset from SPIXC Base Address: <tt> 0x0004</tt> */ 
 #define MXC_R_SPIXC_GEN_CTRL               ((uint32_t)0x00000008UL) /**< Offset from SPIXC Base Address: <tt> 0x0008</tt> */ 
 #define MXC_R_SPIXC_FIFO_CTRL              ((uint32_t)0x0000000CUL) /**< Offset from SPIXC Base Address: <tt> 0x000C</tt> */ 
 #define MXC_R_SPIXC_SPCTRL                 ((uint32_t)0x00000010UL) /**< Offset from SPIXC Base Address: <tt> 0x0010</tt> */ 
 #define MXC_R_SPIXC_INTFL                  ((uint32_t)0x00000014UL) /**< Offset from SPIXC Base Address: <tt> 0x0014</tt> */ 
 #define MXC_R_SPIXC_INTEN                  ((uint32_t)0x00000018UL) /**< Offset from SPIXC Base Address: <tt> 0x0018</tt> */ 
/**@} end of group spixc_registers */

/**
 * @ingroup  spixc_registers
 * @defgroup SPIXC_CONFIG SPIXC_CONFIG
 * @brief    Configuration Register.
 * @{
 */
 #define MXC_F_SPIXC_CONFIG_SSEL_POS                    0 /**< CONFIG_SSEL Position */
 #define MXC_F_SPIXC_CONFIG_SSEL                        ((uint32_t)(0x7UL << MXC_F_SPIXC_CONFIG_SSEL_POS)) /**< CONFIG_SSEL Mask */
 #define MXC_V_SPIXC_CONFIG_SSEL_SLAVE_0                ((uint32_t)0x0UL) /**< CONFIG_SSEL_SLAVE_0 Value */
 #define MXC_S_SPIXC_CONFIG_SSEL_SLAVE_0                (MXC_V_SPIXC_CONFIG_SSEL_SLAVE_0 << MXC_F_SPIXC_CONFIG_SSEL_POS) /**< CONFIG_SSEL_SLAVE_0 Setting */
 #define MXC_V_SPIXC_CONFIG_SSEL_SLAVE_1                ((uint32_t)0x1UL) /**< CONFIG_SSEL_SLAVE_1 Value */
 #define MXC_S_SPIXC_CONFIG_SSEL_SLAVE_1                (MXC_V_SPIXC_CONFIG_SSEL_SLAVE_1 << MXC_F_SPIXC_CONFIG_SSEL_POS) /**< CONFIG_SSEL_SLAVE_1 Setting */

 #define MXC_F_SPIXC_CONFIG_MODE_POS                    4 /**< CONFIG_MODE Position */
 #define MXC_F_SPIXC_CONFIG_MODE                        ((uint32_t)(0x3UL << MXC_F_SPIXC_CONFIG_MODE_POS)) /**< CONFIG_MODE Mask */
 #define MXC_V_SPIXC_CONFIG_MODE_SPIX_MODE_0            ((uint32_t)0x0UL) /**< CONFIG_MODE_SPIX_MODE_0 Value */
 #define MXC_S_SPIXC_CONFIG_MODE_SPIX_MODE_0            (MXC_V_SPIXC_CONFIG_MODE_SPIX_MODE_0 << MXC_F_SPIXC_CONFIG_MODE_POS) /**< CONFIG_MODE_SPIX_MODE_0 Setting */
 #define MXC_V_SPIXC_CONFIG_MODE_SPIX_MODE_3            ((uint32_t)0x3UL) /**< CONFIG_MODE_SPIX_MODE_3 Value */
 #define MXC_S_SPIXC_CONFIG_MODE_SPIX_MODE_3            (MXC_V_SPIXC_CONFIG_MODE_SPIX_MODE_3 << MXC_F_SPIXC_CONFIG_MODE_POS) /**< CONFIG_MODE_SPIX_MODE_3 Setting */

 #define MXC_F_SPIXC_CONFIG_PAGE_SIZE_POS               6 /**< CONFIG_PAGE_SIZE Position */
 #define MXC_F_SPIXC_CONFIG_PAGE_SIZE                   ((uint32_t)(0x3UL << MXC_F_SPIXC_CONFIG_PAGE_SIZE_POS)) /**< CONFIG_PAGE_SIZE Mask */
 #define MXC_V_SPIXC_CONFIG_PAGE_SIZE_4_BYTES           ((uint32_t)0x0UL) /**< CONFIG_PAGE_SIZE_4_BYTES Value */
 #define MXC_S_SPIXC_CONFIG_PAGE_SIZE_4_BYTES           (MXC_V_SPIXC_CONFIG_PAGE_SIZE_4_BYTES << MXC_F_SPIXC_CONFIG_PAGE_SIZE_POS) /**< CONFIG_PAGE_SIZE_4_BYTES Setting */
 #define MXC_V_SPIXC_CONFIG_PAGE_SIZE_8_BYTES           ((uint32_t)0x1UL) /**< CONFIG_PAGE_SIZE_8_BYTES Value */
 #define MXC_S_SPIXC_CONFIG_PAGE_SIZE_8_BYTES           (MXC_V_SPIXC_CONFIG_PAGE_SIZE_8_BYTES << MXC_F_SPIXC_CONFIG_PAGE_SIZE_POS) /**< CONFIG_PAGE_SIZE_8_BYTES Setting */
 #define MXC_V_SPIXC_CONFIG_PAGE_SIZE_16_BYTES          ((uint32_t)0x2UL) /**< CONFIG_PAGE_SIZE_16_BYTES Value */
 #define MXC_S_SPIXC_CONFIG_PAGE_SIZE_16_BYTES          (MXC_V_SPIXC_CONFIG_PAGE_SIZE_16_BYTES << MXC_F_SPIXC_CONFIG_PAGE_SIZE_POS) /**< CONFIG_PAGE_SIZE_16_BYTES Setting */
 #define MXC_V_SPIXC_CONFIG_PAGE_SIZE_32_BYTES          ((uint32_t)0x3UL) /**< CONFIG_PAGE_SIZE_32_BYTES Value */
 #define MXC_S_SPIXC_CONFIG_PAGE_SIZE_32_BYTES          (MXC_V_SPIXC_CONFIG_PAGE_SIZE_32_BYTES << MXC_F_SPIXC_CONFIG_PAGE_SIZE_POS) /**< CONFIG_PAGE_SIZE_32_BYTES Setting */

 #define MXC_F_SPIXC_CONFIG_HI_CLK_POS                  8 /**< CONFIG_HI_CLK Position */
 #define MXC_F_SPIXC_CONFIG_HI_CLK                      ((uint32_t)(0xFUL << MXC_F_SPIXC_CONFIG_HI_CLK_POS)) /**< CONFIG_HI_CLK Mask */
 #define MXC_V_SPIXC_CONFIG_HI_CLK_16_SCLK              ((uint32_t)0x0UL) /**< CONFIG_HI_CLK_16_SCLK Value */
 #define MXC_S_SPIXC_CONFIG_HI_CLK_16_SCLK              (MXC_V_SPIXC_CONFIG_HI_CLK_16_SCLK << MXC_F_SPIXC_CONFIG_HI_CLK_POS) /**< CONFIG_HI_CLK_16_SCLK Setting */

 #define MXC_F_SPIXC_CONFIG_LO_CLK_POS                  12 /**< CONFIG_LO_CLK Position */
 #define MXC_F_SPIXC_CONFIG_LO_CLK                      ((uint32_t)(0xFUL << MXC_F_SPIXC_CONFIG_LO_CLK_POS)) /**< CONFIG_LO_CLK Mask */
 #define MXC_V_SPIXC_CONFIG_LO_CLK_16_SCLK              ((uint32_t)0x0UL) /**< CONFIG_LO_CLK_16_SCLK Value */
 #define MXC_S_SPIXC_CONFIG_LO_CLK_16_SCLK              (MXC_V_SPIXC_CONFIG_LO_CLK_16_SCLK << MXC_F_SPIXC_CONFIG_LO_CLK_POS) /**< CONFIG_LO_CLK_16_SCLK Setting */

 #define MXC_F_SPIXC_CONFIG_SS_ACT_POS                  16 /**< CONFIG_SS_ACT Position */
 #define MXC_F_SPIXC_CONFIG_SS_ACT                      ((uint32_t)(0x3UL << MXC_F_SPIXC_CONFIG_SS_ACT_POS)) /**< CONFIG_SS_ACT Mask */
 #define MXC_V_SPIXC_CONFIG_SS_ACT_0_CLKS               ((uint32_t)0x0UL) /**< CONFIG_SS_ACT_0_CLKS Value */
 #define MXC_S_SPIXC_CONFIG_SS_ACT_0_CLKS               (MXC_V_SPIXC_CONFIG_SS_ACT_0_CLKS << MXC_F_SPIXC_CONFIG_SS_ACT_POS) /**< CONFIG_SS_ACT_0_CLKS Setting */
 #define MXC_V_SPIXC_CONFIG_SS_ACT_2_CLKS               ((uint32_t)0x1UL) /**< CONFIG_SS_ACT_2_CLKS Value */
 #define MXC_S_SPIXC_CONFIG_SS_ACT_2_CLKS               (MXC_V_SPIXC_CONFIG_SS_ACT_2_CLKS << MXC_F_SPIXC_CONFIG_SS_ACT_POS) /**< CONFIG_SS_ACT_2_CLKS Setting */
 #define MXC_V_SPIXC_CONFIG_SS_ACT_4_CLKS               ((uint32_t)0x2UL) /**< CONFIG_SS_ACT_4_CLKS Value */
 #define MXC_S_SPIXC_CONFIG_SS_ACT_4_CLKS               (MXC_V_SPIXC_CONFIG_SS_ACT_4_CLKS << MXC_F_SPIXC_CONFIG_SS_ACT_POS) /**< CONFIG_SS_ACT_4_CLKS Setting */
 #define MXC_V_SPIXC_CONFIG_SS_ACT_8_CLKS               ((uint32_t)0x3UL) /**< CONFIG_SS_ACT_8_CLKS Value */
 #define MXC_S_SPIXC_CONFIG_SS_ACT_8_CLKS               (MXC_V_SPIXC_CONFIG_SS_ACT_8_CLKS << MXC_F_SPIXC_CONFIG_SS_ACT_POS) /**< CONFIG_SS_ACT_8_CLKS Setting */

 #define MXC_F_SPIXC_CONFIG_SS_INACT_POS                18 /**< CONFIG_SS_INACT Position */
 #define MXC_F_SPIXC_CONFIG_SS_INACT                    ((uint32_t)(0x3UL << MXC_F_SPIXC_CONFIG_SS_INACT_POS)) /**< CONFIG_SS_INACT Mask */
 #define MXC_V_SPIXC_CONFIG_SS_INACT_4_CLKS             ((uint32_t)0x0UL) /**< CONFIG_SS_INACT_4_CLKS Value */
 #define MXC_S_SPIXC_CONFIG_SS_INACT_4_CLKS             (MXC_V_SPIXC_CONFIG_SS_INACT_4_CLKS << MXC_F_SPIXC_CONFIG_SS_INACT_POS) /**< CONFIG_SS_INACT_4_CLKS Setting */
 #define MXC_V_SPIXC_CONFIG_SS_INACT_6_CLKS             ((uint32_t)0x1UL) /**< CONFIG_SS_INACT_6_CLKS Value */
 #define MXC_S_SPIXC_CONFIG_SS_INACT_6_CLKS             (MXC_V_SPIXC_CONFIG_SS_INACT_6_CLKS << MXC_F_SPIXC_CONFIG_SS_INACT_POS) /**< CONFIG_SS_INACT_6_CLKS Setting */
 #define MXC_V_SPIXC_CONFIG_SS_INACT_8_CLKS             ((uint32_t)0x2UL) /**< CONFIG_SS_INACT_8_CLKS Value */
 #define MXC_S_SPIXC_CONFIG_SS_INACT_8_CLKS             (MXC_V_SPIXC_CONFIG_SS_INACT_8_CLKS << MXC_F_SPIXC_CONFIG_SS_INACT_POS) /**< CONFIG_SS_INACT_8_CLKS Setting */
 #define MXC_V_SPIXC_CONFIG_SS_INACT_12_CLKS            ((uint32_t)0x3UL) /**< CONFIG_SS_INACT_12_CLKS Value */
 #define MXC_S_SPIXC_CONFIG_SS_INACT_12_CLKS            (MXC_V_SPIXC_CONFIG_SS_INACT_12_CLKS << MXC_F_SPIXC_CONFIG_SS_INACT_POS) /**< CONFIG_SS_INACT_12_CLKS Setting */

/**@} end of group SPIXC_CONFIG_Register */

/**
 * @ingroup  spixc_registers
 * @defgroup SPIXC_SS_POL SPIXC_SS_POL
 * @brief    SPIX Controller Slave Select Polarity Register.
 * @{
 */
 #define MXC_F_SPIXC_SS_POL_SS_POLARITY_POS             0 /**< SS_POL_SS_POLARITY Position */
 #define MXC_F_SPIXC_SS_POL_SS_POLARITY                 ((uint32_t)(0x1UL << MXC_F_SPIXC_SS_POL_SS_POLARITY_POS)) /**< SS_POL_SS_POLARITY Mask */
 #define MXC_V_SPIXC_SS_POL_SS_POLARITY_LO              ((uint32_t)0x0UL) /**< SS_POL_SS_POLARITY_LO Value */
 #define MXC_S_SPIXC_SS_POL_SS_POLARITY_LO              (MXC_V_SPIXC_SS_POL_SS_POLARITY_LO << MXC_F_SPIXC_SS_POL_SS_POLARITY_POS) /**< SS_POL_SS_POLARITY_LO Setting */
 #define MXC_V_SPIXC_SS_POL_SS_POLARITY_HI              ((uint32_t)0x1UL) /**< SS_POL_SS_POLARITY_HI Value */
 #define MXC_S_SPIXC_SS_POL_SS_POLARITY_HI              (MXC_V_SPIXC_SS_POL_SS_POLARITY_HI << MXC_F_SPIXC_SS_POL_SS_POLARITY_POS) /**< SS_POL_SS_POLARITY_HI Setting */

/**@} end of group SPIXC_SS_POL_Register */

/**
 * @ingroup  spixc_registers
 * @defgroup SPIXC_GEN_CTRL SPIXC_GEN_CTRL
 * @brief    SPIX Controller General Controller Register.
 * @{
 */
 #define MXC_F_SPIXC_GEN_CTRL_ENABLE_POS                0 /**< GEN_CTRL_ENABLE Position */
 #define MXC_F_SPIXC_GEN_CTRL_ENABLE                    ((uint32_t)(0x1UL << MXC_F_SPIXC_GEN_CTRL_ENABLE_POS)) /**< GEN_CTRL_ENABLE Mask */
 #define MXC_V_SPIXC_GEN_CTRL_ENABLE_DIS                ((uint32_t)0x0UL) /**< GEN_CTRL_ENABLE_DIS Value */
 #define MXC_S_SPIXC_GEN_CTRL_ENABLE_DIS                (MXC_V_SPIXC_GEN_CTRL_ENABLE_DIS << MXC_F_SPIXC_GEN_CTRL_ENABLE_POS) /**< GEN_CTRL_ENABLE_DIS Setting */
 #define MXC_V_SPIXC_GEN_CTRL_ENABLE_EN                 ((uint32_t)0x1UL) /**< GEN_CTRL_ENABLE_EN Value */
 #define MXC_S_SPIXC_GEN_CTRL_ENABLE_EN                 (MXC_V_SPIXC_GEN_CTRL_ENABLE_EN << MXC_F_SPIXC_GEN_CTRL_ENABLE_POS) /**< GEN_CTRL_ENABLE_EN Setting */

 #define MXC_F_SPIXC_GEN_CTRL_TX_FIFO_EN_POS            1 /**< GEN_CTRL_TX_FIFO_EN Position */
 #define MXC_F_SPIXC_GEN_CTRL_TX_FIFO_EN                ((uint32_t)(0x1UL << MXC_F_SPIXC_GEN_CTRL_TX_FIFO_EN_POS)) /**< GEN_CTRL_TX_FIFO_EN Mask */
 #define MXC_V_SPIXC_GEN_CTRL_TX_FIFO_EN_DIS_TXFIFO     ((uint32_t)0x0UL) /**< GEN_CTRL_TX_FIFO_EN_DIS_TXFIFO Value */
 #define MXC_S_SPIXC_GEN_CTRL_TX_FIFO_EN_DIS_TXFIFO     (MXC_V_SPIXC_GEN_CTRL_TX_FIFO_EN_DIS_TXFIFO << MXC_F_SPIXC_GEN_CTRL_TX_FIFO_EN_POS) /**< GEN_CTRL_TX_FIFO_EN_DIS_TXFIFO Setting */
 #define MXC_V_SPIXC_GEN_CTRL_TX_FIFO_EN_EN_TXFIFO      ((uint32_t)0x1UL) /**< GEN_CTRL_TX_FIFO_EN_EN_TXFIFO Value */
 #define MXC_S_SPIXC_GEN_CTRL_TX_FIFO_EN_EN_TXFIFO      (MXC_V_SPIXC_GEN_CTRL_TX_FIFO_EN_EN_TXFIFO << MXC_F_SPIXC_GEN_CTRL_TX_FIFO_EN_POS) /**< GEN_CTRL_TX_FIFO_EN_EN_TXFIFO Setting */

 #define MXC_F_SPIXC_GEN_CTRL_RX_FIFO_EN_POS            2 /**< GEN_CTRL_RX_FIFO_EN Position */
 #define MXC_F_SPIXC_GEN_CTRL_RX_FIFO_EN                ((uint32_t)(0x1UL << MXC_F_SPIXC_GEN_CTRL_RX_FIFO_EN_POS)) /**< GEN_CTRL_RX_FIFO_EN Mask */
 #define MXC_V_SPIXC_GEN_CTRL_RX_FIFO_EN_DIS_RXFIFO     ((uint32_t)0x0UL) /**< GEN_CTRL_RX_FIFO_EN_DIS_RXFIFO Value */
 #define MXC_S_SPIXC_GEN_CTRL_RX_FIFO_EN_DIS_RXFIFO     (MXC_V_SPIXC_GEN_CTRL_RX_FIFO_EN_DIS_RXFIFO << MXC_F_SPIXC_GEN_CTRL_RX_FIFO_EN_POS) /**< GEN_CTRL_RX_FIFO_EN_DIS_RXFIFO Setting */
 #define MXC_V_SPIXC_GEN_CTRL_RX_FIFO_EN_EN_RXFIFO      ((uint32_t)0x1UL) /**< GEN_CTRL_RX_FIFO_EN_EN_RXFIFO Value */
 #define MXC_S_SPIXC_GEN_CTRL_RX_FIFO_EN_EN_RXFIFO      (MXC_V_SPIXC_GEN_CTRL_RX_FIFO_EN_EN_RXFIFO << MXC_F_SPIXC_GEN_CTRL_RX_FIFO_EN_POS) /**< GEN_CTRL_RX_FIFO_EN_EN_RXFIFO Setting */

 #define MXC_F_SPIXC_GEN_CTRL_BBMODE_POS                3 /**< GEN_CTRL_BBMODE Position */
 #define MXC_F_SPIXC_GEN_CTRL_BBMODE                    ((uint32_t)(0x1UL << MXC_F_SPIXC_GEN_CTRL_BBMODE_POS)) /**< GEN_CTRL_BBMODE Mask */
 #define MXC_V_SPIXC_GEN_CTRL_BBMODE_DIS                ((uint32_t)0x0UL) /**< GEN_CTRL_BBMODE_DIS Value */
 #define MXC_S_SPIXC_GEN_CTRL_BBMODE_DIS                (MXC_V_SPIXC_GEN_CTRL_BBMODE_DIS << MXC_F_SPIXC_GEN_CTRL_BBMODE_POS) /**< GEN_CTRL_BBMODE_DIS Setting */
 #define MXC_V_SPIXC_GEN_CTRL_BBMODE_EN                 ((uint32_t)0x1UL) /**< GEN_CTRL_BBMODE_EN Value */
 #define MXC_S_SPIXC_GEN_CTRL_BBMODE_EN                 (MXC_V_SPIXC_GEN_CTRL_BBMODE_EN << MXC_F_SPIXC_GEN_CTRL_BBMODE_POS) /**< GEN_CTRL_BBMODE_EN Setting */

 #define MXC_F_SPIXC_GEN_CTRL_SSDR_POS                  4 /**< GEN_CTRL_SSDR Position */
 #define MXC_F_SPIXC_GEN_CTRL_SSDR                      ((uint32_t)(0x1UL << MXC_F_SPIXC_GEN_CTRL_SSDR_POS)) /**< GEN_CTRL_SSDR Mask */
 #define MXC_V_SPIXC_GEN_CTRL_SSDR_OUTPUT0              ((uint32_t)0x0UL) /**< GEN_CTRL_SSDR_OUTPUT0 Value */
 #define MXC_S_SPIXC_GEN_CTRL_SSDR_OUTPUT0              (MXC_V_SPIXC_GEN_CTRL_SSDR_OUTPUT0 << MXC_F_SPIXC_GEN_CTRL_SSDR_POS) /**< GEN_CTRL_SSDR_OUTPUT0 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_SSDR_OUTPUT1              ((uint32_t)0x1UL) /**< GEN_CTRL_SSDR_OUTPUT1 Value */
 #define MXC_S_SPIXC_GEN_CTRL_SSDR_OUTPUT1              (MXC_V_SPIXC_GEN_CTRL_SSDR_OUTPUT1 << MXC_F_SPIXC_GEN_CTRL_SSDR_POS) /**< GEN_CTRL_SSDR_OUTPUT1 Setting */

 #define MXC_F_SPIXC_GEN_CTRL_SCLK_DR_POS               6 /**< GEN_CTRL_SCLK_DR Position */
 #define MXC_F_SPIXC_GEN_CTRL_SCLK_DR                   ((uint32_t)(0x1UL << MXC_F_SPIXC_GEN_CTRL_SCLK_DR_POS)) /**< GEN_CTRL_SCLK_DR Mask */
 #define MXC_V_SPIXC_GEN_CTRL_SCLK_DR_SCLK_0            ((uint32_t)0x0UL) /**< GEN_CTRL_SCLK_DR_SCLK_0 Value */
 #define MXC_S_SPIXC_GEN_CTRL_SCLK_DR_SCLK_0            (MXC_V_SPIXC_GEN_CTRL_SCLK_DR_SCLK_0 << MXC_F_SPIXC_GEN_CTRL_SCLK_DR_POS) /**< GEN_CTRL_SCLK_DR_SCLK_0 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_SCLK_DR_SCLK_1            ((uint32_t)0x1UL) /**< GEN_CTRL_SCLK_DR_SCLK_1 Value */
 #define MXC_S_SPIXC_GEN_CTRL_SCLK_DR_SCLK_1            (MXC_V_SPIXC_GEN_CTRL_SCLK_DR_SCLK_1 << MXC_F_SPIXC_GEN_CTRL_SCLK_DR_POS) /**< GEN_CTRL_SCLK_DR_SCLK_1 Setting */

 #define MXC_F_SPIXC_GEN_CTRL_SDIO_DATA_IN_POS          8 /**< GEN_CTRL_SDIO_DATA_IN Position */
 #define MXC_F_SPIXC_GEN_CTRL_SDIO_DATA_IN              ((uint32_t)(0xFUL << MXC_F_SPIXC_GEN_CTRL_SDIO_DATA_IN_POS)) /**< GEN_CTRL_SDIO_DATA_IN Mask */
 #define MXC_V_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO0        ((uint32_t)0x0UL) /**< GEN_CTRL_SDIO_DATA_IN_SDIO0 Value */
 #define MXC_S_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO0        (MXC_V_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO0 << MXC_F_SPIXC_GEN_CTRL_SDIO_DATA_IN_POS) /**< GEN_CTRL_SDIO_DATA_IN_SDIO0 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO1        ((uint32_t)0x1UL) /**< GEN_CTRL_SDIO_DATA_IN_SDIO1 Value */
 #define MXC_S_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO1        (MXC_V_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO1 << MXC_F_SPIXC_GEN_CTRL_SDIO_DATA_IN_POS) /**< GEN_CTRL_SDIO_DATA_IN_SDIO1 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO2        ((uint32_t)0x2UL) /**< GEN_CTRL_SDIO_DATA_IN_SDIO2 Value */
 #define MXC_S_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO2        (MXC_V_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO2 << MXC_F_SPIXC_GEN_CTRL_SDIO_DATA_IN_POS) /**< GEN_CTRL_SDIO_DATA_IN_SDIO2 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO3        ((uint32_t)0x3UL) /**< GEN_CTRL_SDIO_DATA_IN_SDIO3 Value */
 #define MXC_S_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO3        (MXC_V_SPIXC_GEN_CTRL_SDIO_DATA_IN_SDIO3 << MXC_F_SPIXC_GEN_CTRL_SDIO_DATA_IN_POS) /**< GEN_CTRL_SDIO_DATA_IN_SDIO3 Setting */

 #define MXC_F_SPIXC_GEN_CTRL_BB_DATA_POS               12 /**< GEN_CTRL_BB_DATA Position */
 #define MXC_F_SPIXC_GEN_CTRL_BB_DATA                   ((uint32_t)(0xFUL << MXC_F_SPIXC_GEN_CTRL_BB_DATA_POS)) /**< GEN_CTRL_BB_DATA Mask */
 #define MXC_V_SPIXC_GEN_CTRL_BB_DATA_SDIO0             ((uint32_t)0x0UL) /**< GEN_CTRL_BB_DATA_SDIO0 Value */
 #define MXC_S_SPIXC_GEN_CTRL_BB_DATA_SDIO0             (MXC_V_SPIXC_GEN_CTRL_BB_DATA_SDIO0 << MXC_F_SPIXC_GEN_CTRL_BB_DATA_POS) /**< GEN_CTRL_BB_DATA_SDIO0 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_BB_DATA_SDIO1             ((uint32_t)0x1UL) /**< GEN_CTRL_BB_DATA_SDIO1 Value */
 #define MXC_S_SPIXC_GEN_CTRL_BB_DATA_SDIO1             (MXC_V_SPIXC_GEN_CTRL_BB_DATA_SDIO1 << MXC_F_SPIXC_GEN_CTRL_BB_DATA_POS) /**< GEN_CTRL_BB_DATA_SDIO1 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_BB_DATA_SDIO2             ((uint32_t)0x2UL) /**< GEN_CTRL_BB_DATA_SDIO2 Value */
 #define MXC_S_SPIXC_GEN_CTRL_BB_DATA_SDIO2             (MXC_V_SPIXC_GEN_CTRL_BB_DATA_SDIO2 << MXC_F_SPIXC_GEN_CTRL_BB_DATA_POS) /**< GEN_CTRL_BB_DATA_SDIO2 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_BB_DATA_SDIO3             ((uint32_t)0x3UL) /**< GEN_CTRL_BB_DATA_SDIO3 Value */
 #define MXC_S_SPIXC_GEN_CTRL_BB_DATA_SDIO3             (MXC_V_SPIXC_GEN_CTRL_BB_DATA_SDIO3 << MXC_F_SPIXC_GEN_CTRL_BB_DATA_POS) /**< GEN_CTRL_BB_DATA_SDIO3 Setting */

 #define MXC_F_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_POS        16 /**< GEN_CTRL_BB_DATA_OUT_EN Position */
 #define MXC_F_SPIXC_GEN_CTRL_BB_DATA_OUT_EN            ((uint32_t)(0xFUL << MXC_F_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_POS)) /**< GEN_CTRL_BB_DATA_OUT_EN Mask */
 #define MXC_V_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO0      ((uint32_t)0x0UL) /**< GEN_CTRL_BB_DATA_OUT_EN_SDIO0 Value */
 #define MXC_S_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO0      (MXC_V_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO0 << MXC_F_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_POS) /**< GEN_CTRL_BB_DATA_OUT_EN_SDIO0 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO1      ((uint32_t)0x1UL) /**< GEN_CTRL_BB_DATA_OUT_EN_SDIO1 Value */
 #define MXC_S_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO1      (MXC_V_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO1 << MXC_F_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_POS) /**< GEN_CTRL_BB_DATA_OUT_EN_SDIO1 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO2      ((uint32_t)0x2UL) /**< GEN_CTRL_BB_DATA_OUT_EN_SDIO2 Value */
 #define MXC_S_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO2      (MXC_V_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO2 << MXC_F_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_POS) /**< GEN_CTRL_BB_DATA_OUT_EN_SDIO2 Setting */
 #define MXC_V_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO3      ((uint32_t)0x3UL) /**< GEN_CTRL_BB_DATA_OUT_EN_SDIO3 Value */
 #define MXC_S_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO3      (MXC_V_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_SDIO3 << MXC_F_SPIXC_GEN_CTRL_BB_DATA_OUT_EN_POS) /**< GEN_CTRL_BB_DATA_OUT_EN_SDIO3 Setting */

 #define MXC_F_SPIXC_GEN_CTRL_SCLK_FB_POS               24 /**< GEN_CTRL_SCLK_FB Position */
 #define MXC_F_SPIXC_GEN_CTRL_SCLK_FB                   ((uint32_t)(0x1UL << MXC_F_SPIXC_GEN_CTRL_SCLK_FB_POS)) /**< GEN_CTRL_SCLK_FB Mask */
 #define MXC_V_SPIXC_GEN_CTRL_SCLK_FB_DIS               ((uint32_t)0x0UL) /**< GEN_CTRL_SCLK_FB_DIS Value */
 #define MXC_S_SPIXC_GEN_CTRL_SCLK_FB_DIS               (MXC_V_SPIXC_GEN_CTRL_SCLK_FB_DIS << MXC_F_SPIXC_GEN_CTRL_SCLK_FB_POS) /**< GEN_CTRL_SCLK_FB_DIS Setting */
 #define MXC_V_SPIXC_GEN_CTRL_SCLK_FB_EN                ((uint32_t)0x1UL) /**< GEN_CTRL_SCLK_FB_EN Value */
 #define MXC_S_SPIXC_GEN_CTRL_SCLK_FB_EN                (MXC_V_SPIXC_GEN_CTRL_SCLK_FB_EN << MXC_F_SPIXC_GEN_CTRL_SCLK_FB_POS) /**< GEN_CTRL_SCLK_FB_EN Setting */

/**@} end of group SPIXC_GEN_CTRL_Register */

/**
 * @ingroup  spixc_registers
 * @defgroup SPIXC_FIFO_CTRL SPIXC_FIFO_CTRL
 * @brief    SPIX Controller FIFO Control and Status Register.
 * @{
 */
 #define MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_AE_LVL_POS       0 /**< FIFO_CTRL_TX_FIFO_AE_LVL Position */
 #define MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_AE_LVL           ((uint32_t)(0xFUL << MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_AE_LVL_POS)) /**< FIFO_CTRL_TX_FIFO_AE_LVL Mask */

 #define MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_CNT_POS          8 /**< FIFO_CTRL_TX_FIFO_CNT Position */
 #define MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_CNT              ((uint32_t)(0x1FUL << MXC_F_SPIXC_FIFO_CTRL_TX_FIFO_CNT_POS)) /**< FIFO_CTRL_TX_FIFO_CNT Mask */

 #define MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_AF_LVL_POS       16 /**< FIFO_CTRL_RX_FIFO_AF_LVL Position */
 #define MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_AF_LVL           ((uint32_t)(0x1FUL << MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_AF_LVL_POS)) /**< FIFO_CTRL_RX_FIFO_AF_LVL Mask */

 #define MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_CNT_POS          24 /**< FIFO_CTRL_RX_FIFO_CNT Position */
 #define MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_CNT              ((uint32_t)(0x3FUL << MXC_F_SPIXC_FIFO_CTRL_RX_FIFO_CNT_POS)) /**< FIFO_CTRL_RX_FIFO_CNT Mask */

/**@} end of group SPIXC_FIFO_CTRL_Register */

/**
 * @ingroup  spixc_registers
 * @defgroup SPIXC_SPCTRL SPIXC_SPCTRL
 * @brief    SPIX Controller Special Control Register.
 * @{
 */
 #define MXC_F_SPIXC_SPCTRL_SCLKINH3_POS                16 /**< SPCTRL_SCLKINH3 Position */
 #define MXC_F_SPIXC_SPCTRL_SCLKINH3                    ((uint32_t)(0x1UL << MXC_F_SPIXC_SPCTRL_SCLKINH3_POS)) /**< SPCTRL_SCLKINH3 Mask */
 #define MXC_V_SPIXC_SPCTRL_SCLKINH3_EN                 ((uint32_t)0x0UL) /**< SPCTRL_SCLKINH3_EN Value */
 #define MXC_S_SPIXC_SPCTRL_SCLKINH3_EN                 (MXC_V_SPIXC_SPCTRL_SCLKINH3_EN << MXC_F_SPIXC_SPCTRL_SCLKINH3_POS) /**< SPCTRL_SCLKINH3_EN Setting */
 #define MXC_V_SPIXC_SPCTRL_SCLKINH3_DIS                ((uint32_t)0x1UL) /**< SPCTRL_SCLKINH3_DIS Value */
 #define MXC_S_SPIXC_SPCTRL_SCLKINH3_DIS                (MXC_V_SPIXC_SPCTRL_SCLKINH3_DIS << MXC_F_SPIXC_SPCTRL_SCLKINH3_POS) /**< SPCTRL_SCLKINH3_DIS Setting */

/**@} end of group SPIXC_SPCTRL_Register */

/**
 * @ingroup  spixc_registers
 * @defgroup SPIXC_INTFL SPIXC_INTFL
 * @brief    SPIX Controller Interrupt Status Register.
 * @{
 */
 #define MXC_F_SPIXC_INTFL_TX_STALLED_POS               0 /**< INTFL_TX_STALLED Position */
 #define MXC_F_SPIXC_INTFL_TX_STALLED                   ((uint32_t)(0x1UL << MXC_F_SPIXC_INTFL_TX_STALLED_POS)) /**< INTFL_TX_STALLED Mask */
 #define MXC_V_SPIXC_INTFL_TX_STALLED_CLR               ((uint32_t)0x0UL) /**< INTFL_TX_STALLED_CLR Value */
 #define MXC_S_SPIXC_INTFL_TX_STALLED_CLR               (MXC_V_SPIXC_INTFL_TX_STALLED_CLR << MXC_F_SPIXC_INTFL_TX_STALLED_POS) /**< INTFL_TX_STALLED_CLR Setting */
 #define MXC_V_SPIXC_INTFL_TX_STALLED_SET               ((uint32_t)0x1UL) /**< INTFL_TX_STALLED_SET Value */
 #define MXC_S_SPIXC_INTFL_TX_STALLED_SET               (MXC_V_SPIXC_INTFL_TX_STALLED_SET << MXC_F_SPIXC_INTFL_TX_STALLED_POS) /**< INTFL_TX_STALLED_SET Setting */

 #define MXC_F_SPIXC_INTFL_RX_STALLED_POS               1 /**< INTFL_RX_STALLED Position */
 #define MXC_F_SPIXC_INTFL_RX_STALLED                   ((uint32_t)(0x1UL << MXC_F_SPIXC_INTFL_RX_STALLED_POS)) /**< INTFL_RX_STALLED Mask */
 #define MXC_V_SPIXC_INTFL_RX_STALLED_CLR               ((uint32_t)0x0UL) /**< INTFL_RX_STALLED_CLR Value */
 #define MXC_S_SPIXC_INTFL_RX_STALLED_CLR               (MXC_V_SPIXC_INTFL_RX_STALLED_CLR << MXC_F_SPIXC_INTFL_RX_STALLED_POS) /**< INTFL_RX_STALLED_CLR Setting */
 #define MXC_V_SPIXC_INTFL_RX_STALLED_SET               ((uint32_t)0x1UL) /**< INTFL_RX_STALLED_SET Value */
 #define MXC_S_SPIXC_INTFL_RX_STALLED_SET               (MXC_V_SPIXC_INTFL_RX_STALLED_SET << MXC_F_SPIXC_INTFL_RX_STALLED_POS) /**< INTFL_RX_STALLED_SET Setting */

 #define MXC_F_SPIXC_INTFL_TX_READY_POS                 2 /**< INTFL_TX_READY Position */
 #define MXC_F_SPIXC_INTFL_TX_READY                     ((uint32_t)(0x1UL << MXC_F_SPIXC_INTFL_TX_READY_POS)) /**< INTFL_TX_READY Mask */
 #define MXC_V_SPIXC_INTFL_TX_READY_CLR                 ((uint32_t)0x0UL) /**< INTFL_TX_READY_CLR Value */
 #define MXC_S_SPIXC_INTFL_TX_READY_CLR                 (MXC_V_SPIXC_INTFL_TX_READY_CLR << MXC_F_SPIXC_INTFL_TX_READY_POS) /**< INTFL_TX_READY_CLR Setting */
 #define MXC_V_SPIXC_INTFL_TX_READY_SET                 ((uint32_t)0x1UL) /**< INTFL_TX_READY_SET Value */
 #define MXC_S_SPIXC_INTFL_TX_READY_SET                 (MXC_V_SPIXC_INTFL_TX_READY_SET << MXC_F_SPIXC_INTFL_TX_READY_POS) /**< INTFL_TX_READY_SET Setting */

 #define MXC_F_SPIXC_INTFL_RX_DONE_POS                  3 /**< INTFL_RX_DONE Position */
 #define MXC_F_SPIXC_INTFL_RX_DONE                      ((uint32_t)(0x1UL << MXC_F_SPIXC_INTFL_RX_DONE_POS)) /**< INTFL_RX_DONE Mask */
 #define MXC_V_SPIXC_INTFL_RX_DONE_CLR                  ((uint32_t)0x0UL) /**< INTFL_RX_DONE_CLR Value */
 #define MXC_S_SPIXC_INTFL_RX_DONE_CLR                  (MXC_V_SPIXC_INTFL_RX_DONE_CLR << MXC_F_SPIXC_INTFL_RX_DONE_POS) /**< INTFL_RX_DONE_CLR Setting */
 #define MXC_V_SPIXC_INTFL_RX_DONE_SET                  ((uint32_t)0x1UL) /**< INTFL_RX_DONE_SET Value */
 #define MXC_S_SPIXC_INTFL_RX_DONE_SET                  (MXC_V_SPIXC_INTFL_RX_DONE_SET << MXC_F_SPIXC_INTFL_RX_DONE_POS) /**< INTFL_RX_DONE_SET Setting */

 #define MXC_F_SPIXC_INTFL_TX_FIFO_AE_POS               4 /**< INTFL_TX_FIFO_AE Position */
 #define MXC_F_SPIXC_INTFL_TX_FIFO_AE                   ((uint32_t)(0x1UL << MXC_F_SPIXC_INTFL_TX_FIFO_AE_POS)) /**< INTFL_TX_FIFO_AE Mask */
 #define MXC_V_SPIXC_INTFL_TX_FIFO_AE_CLR               ((uint32_t)0x0UL) /**< INTFL_TX_FIFO_AE_CLR Value */
 #define MXC_S_SPIXC_INTFL_TX_FIFO_AE_CLR               (MXC_V_SPIXC_INTFL_TX_FIFO_AE_CLR << MXC_F_SPIXC_INTFL_TX_FIFO_AE_POS) /**< INTFL_TX_FIFO_AE_CLR Setting */
 #define MXC_V_SPIXC_INTFL_TX_FIFO_AE_SET               ((uint32_t)0x1UL) /**< INTFL_TX_FIFO_AE_SET Value */
 #define MXC_S_SPIXC_INTFL_TX_FIFO_AE_SET               (MXC_V_SPIXC_INTFL_TX_FIFO_AE_SET << MXC_F_SPIXC_INTFL_TX_FIFO_AE_POS) /**< INTFL_TX_FIFO_AE_SET Setting */

 #define MXC_F_SPIXC_INTFL_RX_FIFO_AF_POS               5 /**< INTFL_RX_FIFO_AF Position */
 #define MXC_F_SPIXC_INTFL_RX_FIFO_AF                   ((uint32_t)(0x1UL << MXC_F_SPIXC_INTFL_RX_FIFO_AF_POS)) /**< INTFL_RX_FIFO_AF Mask */
 #define MXC_V_SPIXC_INTFL_RX_FIFO_AF_CLR               ((uint32_t)0x0UL) /**< INTFL_RX_FIFO_AF_CLR Value */
 #define MXC_S_SPIXC_INTFL_RX_FIFO_AF_CLR               (MXC_V_SPIXC_INTFL_RX_FIFO_AF_CLR << MXC_F_SPIXC_INTFL_RX_FIFO_AF_POS) /**< INTFL_RX_FIFO_AF_CLR Setting */
 #define MXC_V_SPIXC_INTFL_RX_FIFO_AF_SET               ((uint32_t)0x1UL) /**< INTFL_RX_FIFO_AF_SET Value */
 #define MXC_S_SPIXC_INTFL_RX_FIFO_AF_SET               (MXC_V_SPIXC_INTFL_RX_FIFO_AF_SET << MXC_F_SPIXC_INTFL_RX_FIFO_AF_POS) /**< INTFL_RX_FIFO_AF_SET Setting */

/**@} end of group SPIXC_INTFL_Register */

/**
 * @ingroup  spixc_registers
 * @defgroup SPIXC_INTEN SPIXC_INTEN
 * @brief    SPIX Controller Interrupt Enable Register.
 * @{
 */
 #define MXC_F_SPIXC_INTEN_TX_STALLED_POS               0 /**< INTEN_TX_STALLED Position */
 #define MXC_F_SPIXC_INTEN_TX_STALLED                   ((uint32_t)(0x1UL << MXC_F_SPIXC_INTEN_TX_STALLED_POS)) /**< INTEN_TX_STALLED Mask */
 #define MXC_V_SPIXC_INTEN_TX_STALLED_EN                ((uint32_t)0x0UL) /**< INTEN_TX_STALLED_EN Value */
 #define MXC_S_SPIXC_INTEN_TX_STALLED_EN                (MXC_V_SPIXC_INTEN_TX_STALLED_EN << MXC_F_SPIXC_INTEN_TX_STALLED_POS) /**< INTEN_TX_STALLED_EN Setting */
 #define MXC_V_SPIXC_INTEN_TX_STALLED_DIS               ((uint32_t)0x1UL) /**< INTEN_TX_STALLED_DIS Value */
 #define MXC_S_SPIXC_INTEN_TX_STALLED_DIS               (MXC_V_SPIXC_INTEN_TX_STALLED_DIS << MXC_F_SPIXC_INTEN_TX_STALLED_POS) /**< INTEN_TX_STALLED_DIS Setting */

 #define MXC_F_SPIXC_INTEN_RX_STALLED_POS               1 /**< INTEN_RX_STALLED Position */
 #define MXC_F_SPIXC_INTEN_RX_STALLED                   ((uint32_t)(0x1UL << MXC_F_SPIXC_INTEN_RX_STALLED_POS)) /**< INTEN_RX_STALLED Mask */
 #define MXC_V_SPIXC_INTEN_RX_STALLED_EN                ((uint32_t)0x0UL) /**< INTEN_RX_STALLED_EN Value */
 #define MXC_S_SPIXC_INTEN_RX_STALLED_EN                (MXC_V_SPIXC_INTEN_RX_STALLED_EN << MXC_F_SPIXC_INTEN_RX_STALLED_POS) /**< INTEN_RX_STALLED_EN Setting */
 #define MXC_V_SPIXC_INTEN_RX_STALLED_DIS               ((uint32_t)0x1UL) /**< INTEN_RX_STALLED_DIS Value */
 #define MXC_S_SPIXC_INTEN_RX_STALLED_DIS               (MXC_V_SPIXC_INTEN_RX_STALLED_DIS << MXC_F_SPIXC_INTEN_RX_STALLED_POS) /**< INTEN_RX_STALLED_DIS Setting */

 #define MXC_F_SPIXC_INTEN_TX_READY_POS                 2 /**< INTEN_TX_READY Position */
 #define MXC_F_SPIXC_INTEN_TX_READY                     ((uint32_t)(0x1UL << MXC_F_SPIXC_INTEN_TX_READY_POS)) /**< INTEN_TX_READY Mask */
 #define MXC_V_SPIXC_INTEN_TX_READY_EN                  ((uint32_t)0x0UL) /**< INTEN_TX_READY_EN Value */
 #define MXC_S_SPIXC_INTEN_TX_READY_EN                  (MXC_V_SPIXC_INTEN_TX_READY_EN << MXC_F_SPIXC_INTEN_TX_READY_POS) /**< INTEN_TX_READY_EN Setting */
 #define MXC_V_SPIXC_INTEN_TX_READY_DIS                 ((uint32_t)0x1UL) /**< INTEN_TX_READY_DIS Value */
 #define MXC_S_SPIXC_INTEN_TX_READY_DIS                 (MXC_V_SPIXC_INTEN_TX_READY_DIS << MXC_F_SPIXC_INTEN_TX_READY_POS) /**< INTEN_TX_READY_DIS Setting */

 #define MXC_F_SPIXC_INTEN_RX_DONE_POS                  3 /**< INTEN_RX_DONE Position */
 #define MXC_F_SPIXC_INTEN_RX_DONE                      ((uint32_t)(0x1UL << MXC_F_SPIXC_INTEN_RX_DONE_POS)) /**< INTEN_RX_DONE Mask */
 #define MXC_V_SPIXC_INTEN_RX_DONE_EN                   ((uint32_t)0x0UL) /**< INTEN_RX_DONE_EN Value */
 #define MXC_S_SPIXC_INTEN_RX_DONE_EN                   (MXC_V_SPIXC_INTEN_RX_DONE_EN << MXC_F_SPIXC_INTEN_RX_DONE_POS) /**< INTEN_RX_DONE_EN Setting */
 #define MXC_V_SPIXC_INTEN_RX_DONE_DIS                  ((uint32_t)0x1UL) /**< INTEN_RX_DONE_DIS Value */
 #define MXC_S_SPIXC_INTEN_RX_DONE_DIS                  (MXC_V_SPIXC_INTEN_RX_DONE_DIS << MXC_F_SPIXC_INTEN_RX_DONE_POS) /**< INTEN_RX_DONE_DIS Setting */

 #define MXC_F_SPIXC_INTEN_TX_FIFO_AE_POS               4 /**< INTEN_TX_FIFO_AE Position */
 #define MXC_F_SPIXC_INTEN_TX_FIFO_AE                   ((uint32_t)(0x1UL << MXC_F_SPIXC_INTEN_TX_FIFO_AE_POS)) /**< INTEN_TX_FIFO_AE Mask */
 #define MXC_V_SPIXC_INTEN_TX_FIFO_AE_EN                ((uint32_t)0x0UL) /**< INTEN_TX_FIFO_AE_EN Value */
 #define MXC_S_SPIXC_INTEN_TX_FIFO_AE_EN                (MXC_V_SPIXC_INTEN_TX_FIFO_AE_EN << MXC_F_SPIXC_INTEN_TX_FIFO_AE_POS) /**< INTEN_TX_FIFO_AE_EN Setting */
 #define MXC_V_SPIXC_INTEN_TX_FIFO_AE_DIS               ((uint32_t)0x1UL) /**< INTEN_TX_FIFO_AE_DIS Value */
 #define MXC_S_SPIXC_INTEN_TX_FIFO_AE_DIS               (MXC_V_SPIXC_INTEN_TX_FIFO_AE_DIS << MXC_F_SPIXC_INTEN_TX_FIFO_AE_POS) /**< INTEN_TX_FIFO_AE_DIS Setting */

 #define MXC_F_SPIXC_INTEN_RX_FIFO_AF_POS               5 /**< INTEN_RX_FIFO_AF Position */
 #define MXC_F_SPIXC_INTEN_RX_FIFO_AF                   ((uint32_t)(0x1UL << MXC_F_SPIXC_INTEN_RX_FIFO_AF_POS)) /**< INTEN_RX_FIFO_AF Mask */
 #define MXC_V_SPIXC_INTEN_RX_FIFO_AF_EN                ((uint32_t)0x0UL) /**< INTEN_RX_FIFO_AF_EN Value */
 #define MXC_S_SPIXC_INTEN_RX_FIFO_AF_EN                (MXC_V_SPIXC_INTEN_RX_FIFO_AF_EN << MXC_F_SPIXC_INTEN_RX_FIFO_AF_POS) /**< INTEN_RX_FIFO_AF_EN Setting */
 #define MXC_V_SPIXC_INTEN_RX_FIFO_AF_DIS               ((uint32_t)0x1UL) /**< INTEN_RX_FIFO_AF_DIS Value */
 #define MXC_S_SPIXC_INTEN_RX_FIFO_AF_DIS               (MXC_V_SPIXC_INTEN_RX_FIFO_AF_DIS << MXC_F_SPIXC_INTEN_RX_FIFO_AF_POS) /**< INTEN_RX_FIFO_AF_DIS Setting */

/**@} end of group SPIXC_INTEN_Register */

#ifdef __cplusplus
}
#endif

#endif /* _SPIXC_REGS_H_ */
