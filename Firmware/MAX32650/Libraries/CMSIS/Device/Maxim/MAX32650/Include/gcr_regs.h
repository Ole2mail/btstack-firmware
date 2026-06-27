/**
 * @file    gcr_regs.h
 * @brief   Registers, Bit Masks and Bit Positions for the GCR Peripheral Module.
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

#ifndef _GCR_REGS_H_
#define _GCR_REGS_H_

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
 * @ingroup     gcr
 * @defgroup    gcr_registers GCR_Registers
 * @brief       Registers, Bit Masks and Bit Positions for the GCR Peripheral Module.
 * @details Global Control Registers.
 */

/**
 * @ingroup gcr_registers
 * Structure type to access the GCR Registers.
 */
typedef struct {
    __IO uint32_t scon;                 /**< <tt>\b 0x00:</tt> GCR SCON Register */
    __IO uint32_t rstr0;                /**< <tt>\b 0x04:</tt> GCR RSTR0 Register */
    __IO uint32_t clkcn;                /**< <tt>\b 0x08:</tt> GCR CLKCN Register */
    __IO uint32_t pm;                   /**< <tt>\b 0x0C:</tt> GCR PM Register */
    __IO uint32_t pll0cn;               /**< <tt>\b 0x10:</tt> GCR PLL0CN Register */
    __IO uint32_t pll1cn;               /**< <tt>\b 0x14:</tt> GCR PLL1CN Register */
    __IO uint32_t pckdiv;               /**< <tt>\b 0x18:</tt> GCR PCKDIV Register */
    __R  uint32_t rsv_0x1c_0x23[2];
    __IO uint32_t perckcn0;             /**< <tt>\b 0x24:</tt> GCR PERCKCN0 Register */
    __IO uint32_t memckcn;              /**< <tt>\b 0x28:</tt> GCR MEMCKCN Register */
    __IO uint32_t memzcn;               /**< <tt>\b 0x2C:</tt> GCR MEMZCN Register */
    __R  uint32_t rsv_0x30;
    __IO uint32_t scck;                 /**< <tt>\b 0x34:</tt> GCR SCCK Register */
    __IO uint32_t mpri0;                /**< <tt>\b 0x38:</tt> GCR MPRI0 Register */
    __IO uint32_t mpri1;                /**< <tt>\b 0x3C:</tt> GCR MPRI1 Register */
    __IO uint32_t sysst;                /**< <tt>\b 0x40:</tt> GCR SYSST Register */
    __IO uint32_t rstr1;                /**< <tt>\b 0x44:</tt> GCR RSTR1 Register */
    __IO uint32_t perckcn1;             /**< <tt>\b 0x48:</tt> GCR PERCKCN1 Register */
    __IO uint32_t evten;                /**< <tt>\b 0x4C:</tt> GCR EVTEN Register */
    __I  uint32_t revision;             /**< <tt>\b 0x50:</tt> GCR REVISION Register */
    __IO uint32_t syssie;               /**< <tt>\b 0x54:</tt> GCR SYSSIE Register */
} mxc_gcr_regs_t;

/* Register offsets for module GCR */
/**
 * @ingroup    gcr_registers
 * @defgroup   GCR_Register_Offsets Register Offsets
 * @brief      GCR Peripheral Register Offsets from the GCR Base Peripheral Address. 
 * @{
 */
 #define MXC_R_GCR_SCON                     ((uint32_t)0x00000000UL) /**< Offset from GCR Base Address: <tt> 0x0000</tt> */ 
 #define MXC_R_GCR_RSTR0                    ((uint32_t)0x00000004UL) /**< Offset from GCR Base Address: <tt> 0x0004</tt> */ 
 #define MXC_R_GCR_CLKCN                    ((uint32_t)0x00000008UL) /**< Offset from GCR Base Address: <tt> 0x0008</tt> */ 
 #define MXC_R_GCR_PM                       ((uint32_t)0x0000000CUL) /**< Offset from GCR Base Address: <tt> 0x000C</tt> */ 
 #define MXC_R_GCR_PLL0CN                   ((uint32_t)0x00000010UL) /**< Offset from GCR Base Address: <tt> 0x0010</tt> */ 
 #define MXC_R_GCR_PLL1CN                   ((uint32_t)0x00000014UL) /**< Offset from GCR Base Address: <tt> 0x0014</tt> */ 
 #define MXC_R_GCR_PCKDIV                   ((uint32_t)0x00000018UL) /**< Offset from GCR Base Address: <tt> 0x0018</tt> */ 
 #define MXC_R_GCR_PERCKCN0                 ((uint32_t)0x00000024UL) /**< Offset from GCR Base Address: <tt> 0x0024</tt> */ 
 #define MXC_R_GCR_MEMCKCN                  ((uint32_t)0x00000028UL) /**< Offset from GCR Base Address: <tt> 0x0028</tt> */ 
 #define MXC_R_GCR_MEMZCN                   ((uint32_t)0x0000002CUL) /**< Offset from GCR Base Address: <tt> 0x002C</tt> */ 
 #define MXC_R_GCR_SCCK                     ((uint32_t)0x00000034UL) /**< Offset from GCR Base Address: <tt> 0x0034</tt> */ 
 #define MXC_R_GCR_MPRI0                    ((uint32_t)0x00000038UL) /**< Offset from GCR Base Address: <tt> 0x0038</tt> */ 
 #define MXC_R_GCR_MPRI1                    ((uint32_t)0x0000003CUL) /**< Offset from GCR Base Address: <tt> 0x003C</tt> */ 
 #define MXC_R_GCR_SYSST                    ((uint32_t)0x00000040UL) /**< Offset from GCR Base Address: <tt> 0x0040</tt> */ 
 #define MXC_R_GCR_RSTR1                    ((uint32_t)0x00000044UL) /**< Offset from GCR Base Address: <tt> 0x0044</tt> */ 
 #define MXC_R_GCR_PERCKCN1                 ((uint32_t)0x00000048UL) /**< Offset from GCR Base Address: <tt> 0x0048</tt> */ 
 #define MXC_R_GCR_EVTEN                    ((uint32_t)0x0000004CUL) /**< Offset from GCR Base Address: <tt> 0x004C</tt> */ 
 #define MXC_R_GCR_REVISION                 ((uint32_t)0x00000050UL) /**< Offset from GCR Base Address: <tt> 0x0050</tt> */ 
 #define MXC_R_GCR_SYSSIE                   ((uint32_t)0x00000054UL) /**< Offset from GCR Base Address: <tt> 0x0054</tt> */ 
/**@} end of group gcr_registers */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_SCON GCR_SCON
 * @brief    System Control.
 * @{
 */
 #define MXC_F_GCR_SCON_BSTAPEN_POS                     0 /**< SCON_BSTAPEN Position */
 #define MXC_F_GCR_SCON_BSTAPEN                         ((uint32_t)(0x1UL << MXC_F_GCR_SCON_BSTAPEN_POS)) /**< SCON_BSTAPEN Mask */
 #define MXC_V_GCR_SCON_BSTAPEN_DIS                     ((uint32_t)0x0UL) /**< SCON_BSTAPEN_DIS Value */
 #define MXC_S_GCR_SCON_BSTAPEN_DIS                     (MXC_V_GCR_SCON_BSTAPEN_DIS << MXC_F_GCR_SCON_BSTAPEN_POS) /**< SCON_BSTAPEN_DIS Setting */
 #define MXC_V_GCR_SCON_BSTAPEN_EN                      ((uint32_t)0x1UL) /**< SCON_BSTAPEN_EN Value */
 #define MXC_S_GCR_SCON_BSTAPEN_EN                      (MXC_V_GCR_SCON_BSTAPEN_EN << MXC_F_GCR_SCON_BSTAPEN_POS) /**< SCON_BSTAPEN_EN Setting */

 #define MXC_F_GCR_SCON_SBUSARB_POS                     1 /**< SCON_SBUSARB Position */
 #define MXC_F_GCR_SCON_SBUSARB                         ((uint32_t)(0x3UL << MXC_F_GCR_SCON_SBUSARB_POS)) /**< SCON_SBUSARB Mask */
 #define MXC_V_GCR_SCON_SBUSARB_FIX                     ((uint32_t)0x0UL) /**< SCON_SBUSARB_FIX Value */
 #define MXC_S_GCR_SCON_SBUSARB_FIX                     (MXC_V_GCR_SCON_SBUSARB_FIX << MXC_F_GCR_SCON_SBUSARB_POS) /**< SCON_SBUSARB_FIX Setting */
 #define MXC_V_GCR_SCON_SBUSARB_ROUND                   ((uint32_t)0x1UL) /**< SCON_SBUSARB_ROUND Value */
 #define MXC_S_GCR_SCON_SBUSARB_ROUND                   (MXC_V_GCR_SCON_SBUSARB_ROUND << MXC_F_GCR_SCON_SBUSARB_POS) /**< SCON_SBUSARB_ROUND Setting */

 #define MXC_F_GCR_SCON_FLASH_PAGE_FLIP_POS             4 /**< SCON_FLASH_PAGE_FLIP Position */
 #define MXC_F_GCR_SCON_FLASH_PAGE_FLIP                 ((uint32_t)(0x1UL << MXC_F_GCR_SCON_FLASH_PAGE_FLIP_POS)) /**< SCON_FLASH_PAGE_FLIP Mask */
 #define MXC_V_GCR_SCON_FLASH_PAGE_FLIP_NORMAL          ((uint32_t)0x0UL) /**< SCON_FLASH_PAGE_FLIP_NORMAL Value */
 #define MXC_S_GCR_SCON_FLASH_PAGE_FLIP_NORMAL          (MXC_V_GCR_SCON_FLASH_PAGE_FLIP_NORMAL << MXC_F_GCR_SCON_FLASH_PAGE_FLIP_POS) /**< SCON_FLASH_PAGE_FLIP_NORMAL Setting */
 #define MXC_V_GCR_SCON_FLASH_PAGE_FLIP_SWAPPED         ((uint32_t)0x1UL) /**< SCON_FLASH_PAGE_FLIP_SWAPPED Value */
 #define MXC_S_GCR_SCON_FLASH_PAGE_FLIP_SWAPPED         (MXC_V_GCR_SCON_FLASH_PAGE_FLIP_SWAPPED << MXC_F_GCR_SCON_FLASH_PAGE_FLIP_POS) /**< SCON_FLASH_PAGE_FLIP_SWAPPED Setting */

 #define MXC_F_GCR_SCON_CCACHE_FLUSH_POS                6 /**< SCON_CCACHE_FLUSH Position */
 #define MXC_F_GCR_SCON_CCACHE_FLUSH                    ((uint32_t)(0x1UL << MXC_F_GCR_SCON_CCACHE_FLUSH_POS)) /**< SCON_CCACHE_FLUSH Mask */
 #define MXC_V_GCR_SCON_CCACHE_FLUSH_NORMAL             ((uint32_t)0x0UL) /**< SCON_CCACHE_FLUSH_NORMAL Value */
 #define MXC_S_GCR_SCON_CCACHE_FLUSH_NORMAL             (MXC_V_GCR_SCON_CCACHE_FLUSH_NORMAL << MXC_F_GCR_SCON_CCACHE_FLUSH_POS) /**< SCON_CCACHE_FLUSH_NORMAL Setting */
 #define MXC_V_GCR_SCON_CCACHE_FLUSH_FLUSH              ((uint32_t)0x1UL) /**< SCON_CCACHE_FLUSH_FLUSH Value */
 #define MXC_S_GCR_SCON_CCACHE_FLUSH_FLUSH              (MXC_V_GCR_SCON_CCACHE_FLUSH_FLUSH << MXC_F_GCR_SCON_CCACHE_FLUSH_POS) /**< SCON_CCACHE_FLUSH_FLUSH Setting */

 #define MXC_F_GCR_SCON_DCACHE_FLUSH_POS                7 /**< SCON_DCACHE_FLUSH Position */
 #define MXC_F_GCR_SCON_DCACHE_FLUSH                    ((uint32_t)(0x1UL << MXC_F_GCR_SCON_DCACHE_FLUSH_POS)) /**< SCON_DCACHE_FLUSH Mask */
 #define MXC_V_GCR_SCON_DCACHE_FLUSH_NORMAL             ((uint32_t)0x0UL) /**< SCON_DCACHE_FLUSH_NORMAL Value */
 #define MXC_S_GCR_SCON_DCACHE_FLUSH_NORMAL             (MXC_V_GCR_SCON_DCACHE_FLUSH_NORMAL << MXC_F_GCR_SCON_DCACHE_FLUSH_POS) /**< SCON_DCACHE_FLUSH_NORMAL Setting */
 #define MXC_V_GCR_SCON_DCACHE_FLUSH_FLUSH              ((uint32_t)0x1UL) /**< SCON_DCACHE_FLUSH_FLUSH Value */
 #define MXC_S_GCR_SCON_DCACHE_FLUSH_FLUSH              (MXC_V_GCR_SCON_DCACHE_FLUSH_FLUSH << MXC_F_GCR_SCON_DCACHE_FLUSH_POS) /**< SCON_DCACHE_FLUSH_FLUSH Setting */

 #define MXC_F_GCR_SCON_DCACHE_DIS_POS                  9 /**< SCON_DCACHE_DIS Position */
 #define MXC_F_GCR_SCON_DCACHE_DIS                      ((uint32_t)(0x1UL << MXC_F_GCR_SCON_DCACHE_DIS_POS)) /**< SCON_DCACHE_DIS Mask */
 #define MXC_V_GCR_SCON_DCACHE_DIS_EN                   ((uint32_t)0x0UL) /**< SCON_DCACHE_DIS_EN Value */
 #define MXC_S_GCR_SCON_DCACHE_DIS_EN                   (MXC_V_GCR_SCON_DCACHE_DIS_EN << MXC_F_GCR_SCON_DCACHE_DIS_POS) /**< SCON_DCACHE_DIS_EN Setting */
 #define MXC_V_GCR_SCON_DCACHE_DIS_DIS                  ((uint32_t)0x1UL) /**< SCON_DCACHE_DIS_DIS Value */
 #define MXC_S_GCR_SCON_DCACHE_DIS_DIS                  (MXC_V_GCR_SCON_DCACHE_DIS_DIS << MXC_F_GCR_SCON_DCACHE_DIS_POS) /**< SCON_DCACHE_DIS_DIS Setting */

 #define MXC_F_GCR_SCON_CCHK_POS                        13 /**< SCON_CCHK Position */
 #define MXC_F_GCR_SCON_CCHK                            ((uint32_t)(0x1UL << MXC_F_GCR_SCON_CCHK_POS)) /**< SCON_CCHK Mask */
 #define MXC_V_GCR_SCON_CCHK_COMPLETE                   ((uint32_t)0x0UL) /**< SCON_CCHK_COMPLETE Value */
 #define MXC_S_GCR_SCON_CCHK_COMPLETE                   (MXC_V_GCR_SCON_CCHK_COMPLETE << MXC_F_GCR_SCON_CCHK_POS) /**< SCON_CCHK_COMPLETE Setting */
 #define MXC_V_GCR_SCON_CCHK_START                      ((uint32_t)0x1UL) /**< SCON_CCHK_START Value */
 #define MXC_S_GCR_SCON_CCHK_START                      (MXC_V_GCR_SCON_CCHK_START << MXC_F_GCR_SCON_CCHK_POS) /**< SCON_CCHK_START Setting */

 #define MXC_F_GCR_SCON_CHKRES_POS                      15 /**< SCON_CHKRES Position */
 #define MXC_F_GCR_SCON_CHKRES                          ((uint32_t)(0x1UL << MXC_F_GCR_SCON_CHKRES_POS)) /**< SCON_CHKRES Mask */
 #define MXC_V_GCR_SCON_CHKRES_PASS                     ((uint32_t)0x0UL) /**< SCON_CHKRES_PASS Value */
 #define MXC_S_GCR_SCON_CHKRES_PASS                     (MXC_V_GCR_SCON_CHKRES_PASS << MXC_F_GCR_SCON_CHKRES_POS) /**< SCON_CHKRES_PASS Setting */
 #define MXC_V_GCR_SCON_CHKRES_FAIL                     ((uint32_t)0x1UL) /**< SCON_CHKRES_FAIL Value */
 #define MXC_S_GCR_SCON_CHKRES_FAIL                     (MXC_V_GCR_SCON_CHKRES_FAIL << MXC_F_GCR_SCON_CHKRES_POS) /**< SCON_CHKRES_FAIL Setting */

 #define MXC_F_GCR_SCON_OVR_POS                         16 /**< SCON_OVR Position */
 #define MXC_F_GCR_SCON_OVR                             ((uint32_t)(0x3UL << MXC_F_GCR_SCON_OVR_POS)) /**< SCON_OVR Mask */
 #define MXC_V_GCR_SCON_OVR_0_9V                        ((uint32_t)0x0UL) /**< SCON_OVR_0_9V Value */
 #define MXC_S_GCR_SCON_OVR_0_9V                        (MXC_V_GCR_SCON_OVR_0_9V << MXC_F_GCR_SCON_OVR_POS) /**< SCON_OVR_0_9V Setting */
 #define MXC_V_GCR_SCON_OVR_1_0V                        ((uint32_t)0x1UL) /**< SCON_OVR_1_0V Value */
 #define MXC_S_GCR_SCON_OVR_1_0V                        (MXC_V_GCR_SCON_OVR_1_0V << MXC_F_GCR_SCON_OVR_POS) /**< SCON_OVR_1_0V Setting */
 #define MXC_V_GCR_SCON_OVR_1_1V                        ((uint32_t)0x2UL) /**< SCON_OVR_1_1V Value */
 #define MXC_S_GCR_SCON_OVR_1_1V                        (MXC_V_GCR_SCON_OVR_1_1V << MXC_F_GCR_SCON_OVR_POS) /**< SCON_OVR_1_1V Setting */

/**@} end of group GCR_SCON_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_RSTR0 GCR_RSTR0
 * @brief    Reset.
 * @{
 */
 #define MXC_F_GCR_RSTR0_DMA_POS                        0 /**< RSTR0_DMA Position */
 #define MXC_F_GCR_RSTR0_DMA                            ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_DMA_POS)) /**< RSTR0_DMA Mask */
 #define MXC_V_GCR_RSTR0_DMA_RFU                        ((uint32_t)0x0UL) /**< RSTR0_DMA_RFU Value */
 #define MXC_S_GCR_RSTR0_DMA_RFU                        (MXC_V_GCR_RSTR0_DMA_RFU << MXC_F_GCR_RSTR0_DMA_POS) /**< RSTR0_DMA_RFU Setting */
 #define MXC_V_GCR_RSTR0_DMA_RESET                      ((uint32_t)0x1UL) /**< RSTR0_DMA_RESET Value */
 #define MXC_S_GCR_RSTR0_DMA_RESET                      (MXC_V_GCR_RSTR0_DMA_RESET << MXC_F_GCR_RSTR0_DMA_POS) /**< RSTR0_DMA_RESET Setting */
 #define MXC_V_GCR_RSTR0_DMA_RESET_DONE                 ((uint32_t)0x0UL) /**< RSTR0_DMA_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_DMA_RESET_DONE                 (MXC_V_GCR_RSTR0_DMA_RESET_DONE << MXC_F_GCR_RSTR0_DMA_POS) /**< RSTR0_DMA_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_DMA_BUSY                       ((uint32_t)0x1UL) /**< RSTR0_DMA_BUSY Value */
 #define MXC_S_GCR_RSTR0_DMA_BUSY                       (MXC_V_GCR_RSTR0_DMA_BUSY << MXC_F_GCR_RSTR0_DMA_POS) /**< RSTR0_DMA_BUSY Setting */

 #define MXC_F_GCR_RSTR0_WDT_POS                        1 /**< RSTR0_WDT Position */
 #define MXC_F_GCR_RSTR0_WDT                            ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_WDT_POS)) /**< RSTR0_WDT Mask */
 #define MXC_V_GCR_RSTR0_WDT_RFU                        ((uint32_t)0x0UL) /**< RSTR0_WDT_RFU Value */
 #define MXC_S_GCR_RSTR0_WDT_RFU                        (MXC_V_GCR_RSTR0_WDT_RFU << MXC_F_GCR_RSTR0_WDT_POS) /**< RSTR0_WDT_RFU Setting */
 #define MXC_V_GCR_RSTR0_WDT_RESET                      ((uint32_t)0x1UL) /**< RSTR0_WDT_RESET Value */
 #define MXC_S_GCR_RSTR0_WDT_RESET                      (MXC_V_GCR_RSTR0_WDT_RESET << MXC_F_GCR_RSTR0_WDT_POS) /**< RSTR0_WDT_RESET Setting */
 #define MXC_V_GCR_RSTR0_WDT_RESET_DONE                 ((uint32_t)0x0UL) /**< RSTR0_WDT_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_WDT_RESET_DONE                 (MXC_V_GCR_RSTR0_WDT_RESET_DONE << MXC_F_GCR_RSTR0_WDT_POS) /**< RSTR0_WDT_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_WDT_BUSY                       ((uint32_t)0x1UL) /**< RSTR0_WDT_BUSY Value */
 #define MXC_S_GCR_RSTR0_WDT_BUSY                       (MXC_V_GCR_RSTR0_WDT_BUSY << MXC_F_GCR_RSTR0_WDT_POS) /**< RSTR0_WDT_BUSY Setting */

 #define MXC_F_GCR_RSTR0_GPIO0_POS                      2 /**< RSTR0_GPIO0 Position */
 #define MXC_F_GCR_RSTR0_GPIO0                          ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_GPIO0_POS)) /**< RSTR0_GPIO0 Mask */
 #define MXC_V_GCR_RSTR0_GPIO0_RFU                      ((uint32_t)0x0UL) /**< RSTR0_GPIO0_RFU Value */
 #define MXC_S_GCR_RSTR0_GPIO0_RFU                      (MXC_V_GCR_RSTR0_GPIO0_RFU << MXC_F_GCR_RSTR0_GPIO0_POS) /**< RSTR0_GPIO0_RFU Setting */
 #define MXC_V_GCR_RSTR0_GPIO0_RESET                    ((uint32_t)0x1UL) /**< RSTR0_GPIO0_RESET Value */
 #define MXC_S_GCR_RSTR0_GPIO0_RESET                    (MXC_V_GCR_RSTR0_GPIO0_RESET << MXC_F_GCR_RSTR0_GPIO0_POS) /**< RSTR0_GPIO0_RESET Setting */
 #define MXC_V_GCR_RSTR0_GPIO0_RESET_DONE               ((uint32_t)0x0UL) /**< RSTR0_GPIO0_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_GPIO0_RESET_DONE               (MXC_V_GCR_RSTR0_GPIO0_RESET_DONE << MXC_F_GCR_RSTR0_GPIO0_POS) /**< RSTR0_GPIO0_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_GPIO0_BUSY                     ((uint32_t)0x1UL) /**< RSTR0_GPIO0_BUSY Value */
 #define MXC_S_GCR_RSTR0_GPIO0_BUSY                     (MXC_V_GCR_RSTR0_GPIO0_BUSY << MXC_F_GCR_RSTR0_GPIO0_POS) /**< RSTR0_GPIO0_BUSY Setting */

 #define MXC_F_GCR_RSTR0_GPIO1_POS                      3 /**< RSTR0_GPIO1 Position */
 #define MXC_F_GCR_RSTR0_GPIO1                          ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_GPIO1_POS)) /**< RSTR0_GPIO1 Mask */
 #define MXC_V_GCR_RSTR0_GPIO1_RFU                      ((uint32_t)0x0UL) /**< RSTR0_GPIO1_RFU Value */
 #define MXC_S_GCR_RSTR0_GPIO1_RFU                      (MXC_V_GCR_RSTR0_GPIO1_RFU << MXC_F_GCR_RSTR0_GPIO1_POS) /**< RSTR0_GPIO1_RFU Setting */
 #define MXC_V_GCR_RSTR0_GPIO1_RESET                    ((uint32_t)0x1UL) /**< RSTR0_GPIO1_RESET Value */
 #define MXC_S_GCR_RSTR0_GPIO1_RESET                    (MXC_V_GCR_RSTR0_GPIO1_RESET << MXC_F_GCR_RSTR0_GPIO1_POS) /**< RSTR0_GPIO1_RESET Setting */
 #define MXC_V_GCR_RSTR0_GPIO1_RESET_DONE               ((uint32_t)0x0UL) /**< RSTR0_GPIO1_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_GPIO1_RESET_DONE               (MXC_V_GCR_RSTR0_GPIO1_RESET_DONE << MXC_F_GCR_RSTR0_GPIO1_POS) /**< RSTR0_GPIO1_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_GPIO1_BUSY                     ((uint32_t)0x1UL) /**< RSTR0_GPIO1_BUSY Value */
 #define MXC_S_GCR_RSTR0_GPIO1_BUSY                     (MXC_V_GCR_RSTR0_GPIO1_BUSY << MXC_F_GCR_RSTR0_GPIO1_POS) /**< RSTR0_GPIO1_BUSY Setting */

 #define MXC_F_GCR_RSTR0_GPIO2_POS                      4 /**< RSTR0_GPIO2 Position */
 #define MXC_F_GCR_RSTR0_GPIO2                          ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_GPIO2_POS)) /**< RSTR0_GPIO2 Mask */
 #define MXC_V_GCR_RSTR0_GPIO2_RFU                      ((uint32_t)0x0UL) /**< RSTR0_GPIO2_RFU Value */
 #define MXC_S_GCR_RSTR0_GPIO2_RFU                      (MXC_V_GCR_RSTR0_GPIO2_RFU << MXC_F_GCR_RSTR0_GPIO2_POS) /**< RSTR0_GPIO2_RFU Setting */
 #define MXC_V_GCR_RSTR0_GPIO2_RESET                    ((uint32_t)0x1UL) /**< RSTR0_GPIO2_RESET Value */
 #define MXC_S_GCR_RSTR0_GPIO2_RESET                    (MXC_V_GCR_RSTR0_GPIO2_RESET << MXC_F_GCR_RSTR0_GPIO2_POS) /**< RSTR0_GPIO2_RESET Setting */
 #define MXC_V_GCR_RSTR0_GPIO2_RESET_DONE               ((uint32_t)0x0UL) /**< RSTR0_GPIO2_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_GPIO2_RESET_DONE               (MXC_V_GCR_RSTR0_GPIO2_RESET_DONE << MXC_F_GCR_RSTR0_GPIO2_POS) /**< RSTR0_GPIO2_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_GPIO2_BUSY                     ((uint32_t)0x1UL) /**< RSTR0_GPIO2_BUSY Value */
 #define MXC_S_GCR_RSTR0_GPIO2_BUSY                     (MXC_V_GCR_RSTR0_GPIO2_BUSY << MXC_F_GCR_RSTR0_GPIO2_POS) /**< RSTR0_GPIO2_BUSY Setting */

 #define MXC_F_GCR_RSTR0_TIMER0_POS                     5 /**< RSTR0_TIMER0 Position */
 #define MXC_F_GCR_RSTR0_TIMER0                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_TIMER0_POS)) /**< RSTR0_TIMER0 Mask */
 #define MXC_V_GCR_RSTR0_TIMER0_RFU                     ((uint32_t)0x0UL) /**< RSTR0_TIMER0_RFU Value */
 #define MXC_S_GCR_RSTR0_TIMER0_RFU                     (MXC_V_GCR_RSTR0_TIMER0_RFU << MXC_F_GCR_RSTR0_TIMER0_POS) /**< RSTR0_TIMER0_RFU Setting */
 #define MXC_V_GCR_RSTR0_TIMER0_RESET                   ((uint32_t)0x1UL) /**< RSTR0_TIMER0_RESET Value */
 #define MXC_S_GCR_RSTR0_TIMER0_RESET                   (MXC_V_GCR_RSTR0_TIMER0_RESET << MXC_F_GCR_RSTR0_TIMER0_POS) /**< RSTR0_TIMER0_RESET Setting */
 #define MXC_V_GCR_RSTR0_TIMER0_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR0_TIMER0_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_TIMER0_RESET_DONE              (MXC_V_GCR_RSTR0_TIMER0_RESET_DONE << MXC_F_GCR_RSTR0_TIMER0_POS) /**< RSTR0_TIMER0_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_TIMER0_BUSY                    ((uint32_t)0x1UL) /**< RSTR0_TIMER0_BUSY Value */
 #define MXC_S_GCR_RSTR0_TIMER0_BUSY                    (MXC_V_GCR_RSTR0_TIMER0_BUSY << MXC_F_GCR_RSTR0_TIMER0_POS) /**< RSTR0_TIMER0_BUSY Setting */

 #define MXC_F_GCR_RSTR0_TIMER1_POS                     6 /**< RSTR0_TIMER1 Position */
 #define MXC_F_GCR_RSTR0_TIMER1                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_TIMER1_POS)) /**< RSTR0_TIMER1 Mask */
 #define MXC_V_GCR_RSTR0_TIMER1_RFU                     ((uint32_t)0x0UL) /**< RSTR0_TIMER1_RFU Value */
 #define MXC_S_GCR_RSTR0_TIMER1_RFU                     (MXC_V_GCR_RSTR0_TIMER1_RFU << MXC_F_GCR_RSTR0_TIMER1_POS) /**< RSTR0_TIMER1_RFU Setting */
 #define MXC_V_GCR_RSTR0_TIMER1_RESET                   ((uint32_t)0x1UL) /**< RSTR0_TIMER1_RESET Value */
 #define MXC_S_GCR_RSTR0_TIMER1_RESET                   (MXC_V_GCR_RSTR0_TIMER1_RESET << MXC_F_GCR_RSTR0_TIMER1_POS) /**< RSTR0_TIMER1_RESET Setting */
 #define MXC_V_GCR_RSTR0_TIMER1_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR0_TIMER1_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_TIMER1_RESET_DONE              (MXC_V_GCR_RSTR0_TIMER1_RESET_DONE << MXC_F_GCR_RSTR0_TIMER1_POS) /**< RSTR0_TIMER1_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_TIMER1_BUSY                    ((uint32_t)0x1UL) /**< RSTR0_TIMER1_BUSY Value */
 #define MXC_S_GCR_RSTR0_TIMER1_BUSY                    (MXC_V_GCR_RSTR0_TIMER1_BUSY << MXC_F_GCR_RSTR0_TIMER1_POS) /**< RSTR0_TIMER1_BUSY Setting */

 #define MXC_F_GCR_RSTR0_TIMER2_POS                     7 /**< RSTR0_TIMER2 Position */
 #define MXC_F_GCR_RSTR0_TIMER2                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_TIMER2_POS)) /**< RSTR0_TIMER2 Mask */
 #define MXC_V_GCR_RSTR0_TIMER2_RFU                     ((uint32_t)0x0UL) /**< RSTR0_TIMER2_RFU Value */
 #define MXC_S_GCR_RSTR0_TIMER2_RFU                     (MXC_V_GCR_RSTR0_TIMER2_RFU << MXC_F_GCR_RSTR0_TIMER2_POS) /**< RSTR0_TIMER2_RFU Setting */
 #define MXC_V_GCR_RSTR0_TIMER2_RESET                   ((uint32_t)0x1UL) /**< RSTR0_TIMER2_RESET Value */
 #define MXC_S_GCR_RSTR0_TIMER2_RESET                   (MXC_V_GCR_RSTR0_TIMER2_RESET << MXC_F_GCR_RSTR0_TIMER2_POS) /**< RSTR0_TIMER2_RESET Setting */
 #define MXC_V_GCR_RSTR0_TIMER2_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR0_TIMER2_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_TIMER2_RESET_DONE              (MXC_V_GCR_RSTR0_TIMER2_RESET_DONE << MXC_F_GCR_RSTR0_TIMER2_POS) /**< RSTR0_TIMER2_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_TIMER2_BUSY                    ((uint32_t)0x1UL) /**< RSTR0_TIMER2_BUSY Value */
 #define MXC_S_GCR_RSTR0_TIMER2_BUSY                    (MXC_V_GCR_RSTR0_TIMER2_BUSY << MXC_F_GCR_RSTR0_TIMER2_POS) /**< RSTR0_TIMER2_BUSY Setting */

 #define MXC_F_GCR_RSTR0_TIMER3_POS                     8 /**< RSTR0_TIMER3 Position */
 #define MXC_F_GCR_RSTR0_TIMER3                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_TIMER3_POS)) /**< RSTR0_TIMER3 Mask */
 #define MXC_V_GCR_RSTR0_TIMER3_RFU                     ((uint32_t)0x0UL) /**< RSTR0_TIMER3_RFU Value */
 #define MXC_S_GCR_RSTR0_TIMER3_RFU                     (MXC_V_GCR_RSTR0_TIMER3_RFU << MXC_F_GCR_RSTR0_TIMER3_POS) /**< RSTR0_TIMER3_RFU Setting */
 #define MXC_V_GCR_RSTR0_TIMER3_RESET                   ((uint32_t)0x1UL) /**< RSTR0_TIMER3_RESET Value */
 #define MXC_S_GCR_RSTR0_TIMER3_RESET                   (MXC_V_GCR_RSTR0_TIMER3_RESET << MXC_F_GCR_RSTR0_TIMER3_POS) /**< RSTR0_TIMER3_RESET Setting */
 #define MXC_V_GCR_RSTR0_TIMER3_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR0_TIMER3_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_TIMER3_RESET_DONE              (MXC_V_GCR_RSTR0_TIMER3_RESET_DONE << MXC_F_GCR_RSTR0_TIMER3_POS) /**< RSTR0_TIMER3_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_TIMER3_BUSY                    ((uint32_t)0x1UL) /**< RSTR0_TIMER3_BUSY Value */
 #define MXC_S_GCR_RSTR0_TIMER3_BUSY                    (MXC_V_GCR_RSTR0_TIMER3_BUSY << MXC_F_GCR_RSTR0_TIMER3_POS) /**< RSTR0_TIMER3_BUSY Setting */

 #define MXC_F_GCR_RSTR0_TIMER4_POS                     9 /**< RSTR0_TIMER4 Position */
 #define MXC_F_GCR_RSTR0_TIMER4                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_TIMER4_POS)) /**< RSTR0_TIMER4 Mask */
 #define MXC_V_GCR_RSTR0_TIMER4_RFU                     ((uint32_t)0x0UL) /**< RSTR0_TIMER4_RFU Value */
 #define MXC_S_GCR_RSTR0_TIMER4_RFU                     (MXC_V_GCR_RSTR0_TIMER4_RFU << MXC_F_GCR_RSTR0_TIMER4_POS) /**< RSTR0_TIMER4_RFU Setting */
 #define MXC_V_GCR_RSTR0_TIMER4_RESET                   ((uint32_t)0x1UL) /**< RSTR0_TIMER4_RESET Value */
 #define MXC_S_GCR_RSTR0_TIMER4_RESET                   (MXC_V_GCR_RSTR0_TIMER4_RESET << MXC_F_GCR_RSTR0_TIMER4_POS) /**< RSTR0_TIMER4_RESET Setting */
 #define MXC_V_GCR_RSTR0_TIMER4_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR0_TIMER4_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_TIMER4_RESET_DONE              (MXC_V_GCR_RSTR0_TIMER4_RESET_DONE << MXC_F_GCR_RSTR0_TIMER4_POS) /**< RSTR0_TIMER4_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_TIMER4_BUSY                    ((uint32_t)0x1UL) /**< RSTR0_TIMER4_BUSY Value */
 #define MXC_S_GCR_RSTR0_TIMER4_BUSY                    (MXC_V_GCR_RSTR0_TIMER4_BUSY << MXC_F_GCR_RSTR0_TIMER4_POS) /**< RSTR0_TIMER4_BUSY Setting */

 #define MXC_F_GCR_RSTR0_TIMER5_POS                     10 /**< RSTR0_TIMER5 Position */
 #define MXC_F_GCR_RSTR0_TIMER5                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_TIMER5_POS)) /**< RSTR0_TIMER5 Mask */
 #define MXC_V_GCR_RSTR0_TIMER5_RFU                     ((uint32_t)0x0UL) /**< RSTR0_TIMER5_RFU Value */
 #define MXC_S_GCR_RSTR0_TIMER5_RFU                     (MXC_V_GCR_RSTR0_TIMER5_RFU << MXC_F_GCR_RSTR0_TIMER5_POS) /**< RSTR0_TIMER5_RFU Setting */
 #define MXC_V_GCR_RSTR0_TIMER5_RESET                   ((uint32_t)0x1UL) /**< RSTR0_TIMER5_RESET Value */
 #define MXC_S_GCR_RSTR0_TIMER5_RESET                   (MXC_V_GCR_RSTR0_TIMER5_RESET << MXC_F_GCR_RSTR0_TIMER5_POS) /**< RSTR0_TIMER5_RESET Setting */
 #define MXC_V_GCR_RSTR0_TIMER5_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR0_TIMER5_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_TIMER5_RESET_DONE              (MXC_V_GCR_RSTR0_TIMER5_RESET_DONE << MXC_F_GCR_RSTR0_TIMER5_POS) /**< RSTR0_TIMER5_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_TIMER5_BUSY                    ((uint32_t)0x1UL) /**< RSTR0_TIMER5_BUSY Value */
 #define MXC_S_GCR_RSTR0_TIMER5_BUSY                    (MXC_V_GCR_RSTR0_TIMER5_BUSY << MXC_F_GCR_RSTR0_TIMER5_POS) /**< RSTR0_TIMER5_BUSY Setting */

 #define MXC_F_GCR_RSTR0_UART0_POS                      11 /**< RSTR0_UART0 Position */
 #define MXC_F_GCR_RSTR0_UART0                          ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_UART0_POS)) /**< RSTR0_UART0 Mask */
 #define MXC_V_GCR_RSTR0_UART0_RFU                      ((uint32_t)0x0UL) /**< RSTR0_UART0_RFU Value */
 #define MXC_S_GCR_RSTR0_UART0_RFU                      (MXC_V_GCR_RSTR0_UART0_RFU << MXC_F_GCR_RSTR0_UART0_POS) /**< RSTR0_UART0_RFU Setting */
 #define MXC_V_GCR_RSTR0_UART0_RESET                    ((uint32_t)0x1UL) /**< RSTR0_UART0_RESET Value */
 #define MXC_S_GCR_RSTR0_UART0_RESET                    (MXC_V_GCR_RSTR0_UART0_RESET << MXC_F_GCR_RSTR0_UART0_POS) /**< RSTR0_UART0_RESET Setting */
 #define MXC_V_GCR_RSTR0_UART0_RESET_DONE               ((uint32_t)0x0UL) /**< RSTR0_UART0_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_UART0_RESET_DONE               (MXC_V_GCR_RSTR0_UART0_RESET_DONE << MXC_F_GCR_RSTR0_UART0_POS) /**< RSTR0_UART0_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_UART0_BUSY                     ((uint32_t)0x1UL) /**< RSTR0_UART0_BUSY Value */
 #define MXC_S_GCR_RSTR0_UART0_BUSY                     (MXC_V_GCR_RSTR0_UART0_BUSY << MXC_F_GCR_RSTR0_UART0_POS) /**< RSTR0_UART0_BUSY Setting */

 #define MXC_F_GCR_RSTR0_UART1_POS                      12 /**< RSTR0_UART1 Position */
 #define MXC_F_GCR_RSTR0_UART1                          ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_UART1_POS)) /**< RSTR0_UART1 Mask */
 #define MXC_V_GCR_RSTR0_UART1_RFU                      ((uint32_t)0x0UL) /**< RSTR0_UART1_RFU Value */
 #define MXC_S_GCR_RSTR0_UART1_RFU                      (MXC_V_GCR_RSTR0_UART1_RFU << MXC_F_GCR_RSTR0_UART1_POS) /**< RSTR0_UART1_RFU Setting */
 #define MXC_V_GCR_RSTR0_UART1_RESET                    ((uint32_t)0x1UL) /**< RSTR0_UART1_RESET Value */
 #define MXC_S_GCR_RSTR0_UART1_RESET                    (MXC_V_GCR_RSTR0_UART1_RESET << MXC_F_GCR_RSTR0_UART1_POS) /**< RSTR0_UART1_RESET Setting */
 #define MXC_V_GCR_RSTR0_UART1_RESET_DONE               ((uint32_t)0x0UL) /**< RSTR0_UART1_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_UART1_RESET_DONE               (MXC_V_GCR_RSTR0_UART1_RESET_DONE << MXC_F_GCR_RSTR0_UART1_POS) /**< RSTR0_UART1_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_UART1_BUSY                     ((uint32_t)0x1UL) /**< RSTR0_UART1_BUSY Value */
 #define MXC_S_GCR_RSTR0_UART1_BUSY                     (MXC_V_GCR_RSTR0_UART1_BUSY << MXC_F_GCR_RSTR0_UART1_POS) /**< RSTR0_UART1_BUSY Setting */

 #define MXC_F_GCR_RSTR0_SPI0_POS                       13 /**< RSTR0_SPI0 Position */
 #define MXC_F_GCR_RSTR0_SPI0                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_SPI0_POS)) /**< RSTR0_SPI0 Mask */
 #define MXC_V_GCR_RSTR0_SPI0_RFU                       ((uint32_t)0x0UL) /**< RSTR0_SPI0_RFU Value */
 #define MXC_S_GCR_RSTR0_SPI0_RFU                       (MXC_V_GCR_RSTR0_SPI0_RFU << MXC_F_GCR_RSTR0_SPI0_POS) /**< RSTR0_SPI0_RFU Setting */
 #define MXC_V_GCR_RSTR0_SPI0_RESET                     ((uint32_t)0x1UL) /**< RSTR0_SPI0_RESET Value */
 #define MXC_S_GCR_RSTR0_SPI0_RESET                     (MXC_V_GCR_RSTR0_SPI0_RESET << MXC_F_GCR_RSTR0_SPI0_POS) /**< RSTR0_SPI0_RESET Setting */
 #define MXC_V_GCR_RSTR0_SPI0_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR0_SPI0_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_SPI0_RESET_DONE                (MXC_V_GCR_RSTR0_SPI0_RESET_DONE << MXC_F_GCR_RSTR0_SPI0_POS) /**< RSTR0_SPI0_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_SPI0_BUSY                      ((uint32_t)0x1UL) /**< RSTR0_SPI0_BUSY Value */
 #define MXC_S_GCR_RSTR0_SPI0_BUSY                      (MXC_V_GCR_RSTR0_SPI0_BUSY << MXC_F_GCR_RSTR0_SPI0_POS) /**< RSTR0_SPI0_BUSY Setting */

 #define MXC_F_GCR_RSTR0_SPI1_POS                       14 /**< RSTR0_SPI1 Position */
 #define MXC_F_GCR_RSTR0_SPI1                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_SPI1_POS)) /**< RSTR0_SPI1 Mask */
 #define MXC_V_GCR_RSTR0_SPI1_RFU                       ((uint32_t)0x0UL) /**< RSTR0_SPI1_RFU Value */
 #define MXC_S_GCR_RSTR0_SPI1_RFU                       (MXC_V_GCR_RSTR0_SPI1_RFU << MXC_F_GCR_RSTR0_SPI1_POS) /**< RSTR0_SPI1_RFU Setting */
 #define MXC_V_GCR_RSTR0_SPI1_RESET                     ((uint32_t)0x1UL) /**< RSTR0_SPI1_RESET Value */
 #define MXC_S_GCR_RSTR0_SPI1_RESET                     (MXC_V_GCR_RSTR0_SPI1_RESET << MXC_F_GCR_RSTR0_SPI1_POS) /**< RSTR0_SPI1_RESET Setting */
 #define MXC_V_GCR_RSTR0_SPI1_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR0_SPI1_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_SPI1_RESET_DONE                (MXC_V_GCR_RSTR0_SPI1_RESET_DONE << MXC_F_GCR_RSTR0_SPI1_POS) /**< RSTR0_SPI1_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_SPI1_BUSY                      ((uint32_t)0x1UL) /**< RSTR0_SPI1_BUSY Value */
 #define MXC_S_GCR_RSTR0_SPI1_BUSY                      (MXC_V_GCR_RSTR0_SPI1_BUSY << MXC_F_GCR_RSTR0_SPI1_POS) /**< RSTR0_SPI1_BUSY Setting */

 #define MXC_F_GCR_RSTR0_SPI2_POS                       15 /**< RSTR0_SPI2 Position */
 #define MXC_F_GCR_RSTR0_SPI2                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_SPI2_POS)) /**< RSTR0_SPI2 Mask */
 #define MXC_V_GCR_RSTR0_SPI2_RFU                       ((uint32_t)0x0UL) /**< RSTR0_SPI2_RFU Value */
 #define MXC_S_GCR_RSTR0_SPI2_RFU                       (MXC_V_GCR_RSTR0_SPI2_RFU << MXC_F_GCR_RSTR0_SPI2_POS) /**< RSTR0_SPI2_RFU Setting */
 #define MXC_V_GCR_RSTR0_SPI2_RESET                     ((uint32_t)0x1UL) /**< RSTR0_SPI2_RESET Value */
 #define MXC_S_GCR_RSTR0_SPI2_RESET                     (MXC_V_GCR_RSTR0_SPI2_RESET << MXC_F_GCR_RSTR0_SPI2_POS) /**< RSTR0_SPI2_RESET Setting */
 #define MXC_V_GCR_RSTR0_SPI2_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR0_SPI2_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_SPI2_RESET_DONE                (MXC_V_GCR_RSTR0_SPI2_RESET_DONE << MXC_F_GCR_RSTR0_SPI2_POS) /**< RSTR0_SPI2_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_SPI2_BUSY                      ((uint32_t)0x1UL) /**< RSTR0_SPI2_BUSY Value */
 #define MXC_S_GCR_RSTR0_SPI2_BUSY                      (MXC_V_GCR_RSTR0_SPI2_BUSY << MXC_F_GCR_RSTR0_SPI2_POS) /**< RSTR0_SPI2_BUSY Setting */

 #define MXC_F_GCR_RSTR0_I2C0_POS                       16 /**< RSTR0_I2C0 Position */
 #define MXC_F_GCR_RSTR0_I2C0                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_I2C0_POS)) /**< RSTR0_I2C0 Mask */
 #define MXC_V_GCR_RSTR0_I2C0_RFU                       ((uint32_t)0x0UL) /**< RSTR0_I2C0_RFU Value */
 #define MXC_S_GCR_RSTR0_I2C0_RFU                       (MXC_V_GCR_RSTR0_I2C0_RFU << MXC_F_GCR_RSTR0_I2C0_POS) /**< RSTR0_I2C0_RFU Setting */
 #define MXC_V_GCR_RSTR0_I2C0_RESET                     ((uint32_t)0x1UL) /**< RSTR0_I2C0_RESET Value */
 #define MXC_S_GCR_RSTR0_I2C0_RESET                     (MXC_V_GCR_RSTR0_I2C0_RESET << MXC_F_GCR_RSTR0_I2C0_POS) /**< RSTR0_I2C0_RESET Setting */
 #define MXC_V_GCR_RSTR0_I2C0_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR0_I2C0_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_I2C0_RESET_DONE                (MXC_V_GCR_RSTR0_I2C0_RESET_DONE << MXC_F_GCR_RSTR0_I2C0_POS) /**< RSTR0_I2C0_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_I2C0_BUSY                      ((uint32_t)0x1UL) /**< RSTR0_I2C0_BUSY Value */
 #define MXC_S_GCR_RSTR0_I2C0_BUSY                      (MXC_V_GCR_RSTR0_I2C0_BUSY << MXC_F_GCR_RSTR0_I2C0_POS) /**< RSTR0_I2C0_BUSY Setting */

 #define MXC_F_GCR_RSTR0_RTC_POS                        17 /**< RSTR0_RTC Position */
 #define MXC_F_GCR_RSTR0_RTC                            ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_RTC_POS)) /**< RSTR0_RTC Mask */
 #define MXC_V_GCR_RSTR0_RTC_RFU                        ((uint32_t)0x0UL) /**< RSTR0_RTC_RFU Value */
 #define MXC_S_GCR_RSTR0_RTC_RFU                        (MXC_V_GCR_RSTR0_RTC_RFU << MXC_F_GCR_RSTR0_RTC_POS) /**< RSTR0_RTC_RFU Setting */
 #define MXC_V_GCR_RSTR0_RTC_RESET                      ((uint32_t)0x1UL) /**< RSTR0_RTC_RESET Value */
 #define MXC_S_GCR_RSTR0_RTC_RESET                      (MXC_V_GCR_RSTR0_RTC_RESET << MXC_F_GCR_RSTR0_RTC_POS) /**< RSTR0_RTC_RESET Setting */
 #define MXC_V_GCR_RSTR0_RTC_RESET_DONE                 ((uint32_t)0x0UL) /**< RSTR0_RTC_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_RTC_RESET_DONE                 (MXC_V_GCR_RSTR0_RTC_RESET_DONE << MXC_F_GCR_RSTR0_RTC_POS) /**< RSTR0_RTC_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_RTC_BUSY                       ((uint32_t)0x1UL) /**< RSTR0_RTC_BUSY Value */
 #define MXC_S_GCR_RSTR0_RTC_BUSY                       (MXC_V_GCR_RSTR0_RTC_BUSY << MXC_F_GCR_RSTR0_RTC_POS) /**< RSTR0_RTC_BUSY Setting */

 #define MXC_F_GCR_RSTR0_CRYPTO_POS                     18 /**< RSTR0_CRYPTO Position */
 #define MXC_F_GCR_RSTR0_CRYPTO                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_CRYPTO_POS)) /**< RSTR0_CRYPTO Mask */
 #define MXC_V_GCR_RSTR0_CRYPTO_RFU                     ((uint32_t)0x0UL) /**< RSTR0_CRYPTO_RFU Value */
 #define MXC_S_GCR_RSTR0_CRYPTO_RFU                     (MXC_V_GCR_RSTR0_CRYPTO_RFU << MXC_F_GCR_RSTR0_CRYPTO_POS) /**< RSTR0_CRYPTO_RFU Setting */
 #define MXC_V_GCR_RSTR0_CRYPTO_RESET                   ((uint32_t)0x1UL) /**< RSTR0_CRYPTO_RESET Value */
 #define MXC_S_GCR_RSTR0_CRYPTO_RESET                   (MXC_V_GCR_RSTR0_CRYPTO_RESET << MXC_F_GCR_RSTR0_CRYPTO_POS) /**< RSTR0_CRYPTO_RESET Setting */
 #define MXC_V_GCR_RSTR0_CRYPTO_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR0_CRYPTO_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_CRYPTO_RESET_DONE              (MXC_V_GCR_RSTR0_CRYPTO_RESET_DONE << MXC_F_GCR_RSTR0_CRYPTO_POS) /**< RSTR0_CRYPTO_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_CRYPTO_BUSY                    ((uint32_t)0x1UL) /**< RSTR0_CRYPTO_BUSY Value */
 #define MXC_S_GCR_RSTR0_CRYPTO_BUSY                    (MXC_V_GCR_RSTR0_CRYPTO_BUSY << MXC_F_GCR_RSTR0_CRYPTO_POS) /**< RSTR0_CRYPTO_BUSY Setting */

 #define MXC_F_GCR_RSTR0_HBC_POS                        21 /**< RSTR0_HBC Position */
 #define MXC_F_GCR_RSTR0_HBC                            ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_HBC_POS)) /**< RSTR0_HBC Mask */
 #define MXC_V_GCR_RSTR0_HBC_RFU                        ((uint32_t)0x0UL) /**< RSTR0_HBC_RFU Value */
 #define MXC_S_GCR_RSTR0_HBC_RFU                        (MXC_V_GCR_RSTR0_HBC_RFU << MXC_F_GCR_RSTR0_HBC_POS) /**< RSTR0_HBC_RFU Setting */
 #define MXC_V_GCR_RSTR0_HBC_RESET                      ((uint32_t)0x1UL) /**< RSTR0_HBC_RESET Value */
 #define MXC_S_GCR_RSTR0_HBC_RESET                      (MXC_V_GCR_RSTR0_HBC_RESET << MXC_F_GCR_RSTR0_HBC_POS) /**< RSTR0_HBC_RESET Setting */
 #define MXC_V_GCR_RSTR0_HBC_RESET_DONE                 ((uint32_t)0x0UL) /**< RSTR0_HBC_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_HBC_RESET_DONE                 (MXC_V_GCR_RSTR0_HBC_RESET_DONE << MXC_F_GCR_RSTR0_HBC_POS) /**< RSTR0_HBC_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_HBC_BUSY                       ((uint32_t)0x1UL) /**< RSTR0_HBC_BUSY Value */
 #define MXC_S_GCR_RSTR0_HBC_BUSY                       (MXC_V_GCR_RSTR0_HBC_BUSY << MXC_F_GCR_RSTR0_HBC_POS) /**< RSTR0_HBC_BUSY Setting */

 #define MXC_F_GCR_RSTR0_CLCD_POS                       22 /**< RSTR0_CLCD Position */
 #define MXC_F_GCR_RSTR0_CLCD                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_CLCD_POS)) /**< RSTR0_CLCD Mask */
 #define MXC_V_GCR_RSTR0_CLCD_RFU                       ((uint32_t)0x0UL) /**< RSTR0_CLCD_RFU Value */
 #define MXC_S_GCR_RSTR0_CLCD_RFU                       (MXC_V_GCR_RSTR0_CLCD_RFU << MXC_F_GCR_RSTR0_CLCD_POS) /**< RSTR0_CLCD_RFU Setting */
 #define MXC_V_GCR_RSTR0_CLCD_RESET                     ((uint32_t)0x1UL) /**< RSTR0_CLCD_RESET Value */
 #define MXC_S_GCR_RSTR0_CLCD_RESET                     (MXC_V_GCR_RSTR0_CLCD_RESET << MXC_F_GCR_RSTR0_CLCD_POS) /**< RSTR0_CLCD_RESET Setting */
 #define MXC_V_GCR_RSTR0_CLCD_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR0_CLCD_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_CLCD_RESET_DONE                (MXC_V_GCR_RSTR0_CLCD_RESET_DONE << MXC_F_GCR_RSTR0_CLCD_POS) /**< RSTR0_CLCD_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_CLCD_BUSY                      ((uint32_t)0x1UL) /**< RSTR0_CLCD_BUSY Value */
 #define MXC_S_GCR_RSTR0_CLCD_BUSY                      (MXC_V_GCR_RSTR0_CLCD_BUSY << MXC_F_GCR_RSTR0_CLCD_POS) /**< RSTR0_CLCD_BUSY Setting */

 #define MXC_F_GCR_RSTR0_USB_POS                        23 /**< RSTR0_USB Position */
 #define MXC_F_GCR_RSTR0_USB                            ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_USB_POS)) /**< RSTR0_USB Mask */
 #define MXC_V_GCR_RSTR0_USB_RFU                        ((uint32_t)0x0UL) /**< RSTR0_USB_RFU Value */
 #define MXC_S_GCR_RSTR0_USB_RFU                        (MXC_V_GCR_RSTR0_USB_RFU << MXC_F_GCR_RSTR0_USB_POS) /**< RSTR0_USB_RFU Setting */
 #define MXC_V_GCR_RSTR0_USB_RESET                      ((uint32_t)0x1UL) /**< RSTR0_USB_RESET Value */
 #define MXC_S_GCR_RSTR0_USB_RESET                      (MXC_V_GCR_RSTR0_USB_RESET << MXC_F_GCR_RSTR0_USB_POS) /**< RSTR0_USB_RESET Setting */
 #define MXC_V_GCR_RSTR0_USB_RESET_DONE                 ((uint32_t)0x0UL) /**< RSTR0_USB_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_USB_RESET_DONE                 (MXC_V_GCR_RSTR0_USB_RESET_DONE << MXC_F_GCR_RSTR0_USB_POS) /**< RSTR0_USB_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_USB_BUSY                       ((uint32_t)0x1UL) /**< RSTR0_USB_BUSY Value */
 #define MXC_S_GCR_RSTR0_USB_BUSY                       (MXC_V_GCR_RSTR0_USB_BUSY << MXC_F_GCR_RSTR0_USB_POS) /**< RSTR0_USB_BUSY Setting */

 #define MXC_F_GCR_RSTR0_TRNG_POS                       24 /**< RSTR0_TRNG Position */
 #define MXC_F_GCR_RSTR0_TRNG                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_TRNG_POS)) /**< RSTR0_TRNG Mask */
 #define MXC_V_GCR_RSTR0_TRNG_RFU                       ((uint32_t)0x0UL) /**< RSTR0_TRNG_RFU Value */
 #define MXC_S_GCR_RSTR0_TRNG_RFU                       (MXC_V_GCR_RSTR0_TRNG_RFU << MXC_F_GCR_RSTR0_TRNG_POS) /**< RSTR0_TRNG_RFU Setting */
 #define MXC_V_GCR_RSTR0_TRNG_RESET                     ((uint32_t)0x1UL) /**< RSTR0_TRNG_RESET Value */
 #define MXC_S_GCR_RSTR0_TRNG_RESET                     (MXC_V_GCR_RSTR0_TRNG_RESET << MXC_F_GCR_RSTR0_TRNG_POS) /**< RSTR0_TRNG_RESET Setting */
 #define MXC_V_GCR_RSTR0_TRNG_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR0_TRNG_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_TRNG_RESET_DONE                (MXC_V_GCR_RSTR0_TRNG_RESET_DONE << MXC_F_GCR_RSTR0_TRNG_POS) /**< RSTR0_TRNG_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_TRNG_BUSY                      ((uint32_t)0x1UL) /**< RSTR0_TRNG_BUSY Value */
 #define MXC_S_GCR_RSTR0_TRNG_BUSY                      (MXC_V_GCR_RSTR0_TRNG_BUSY << MXC_F_GCR_RSTR0_TRNG_POS) /**< RSTR0_TRNG_BUSY Setting */

 #define MXC_F_GCR_RSTR0_RSV_0X19_POS                   25 /**< RSTR0_RSV_0X19 Position */
 #define MXC_F_GCR_RSTR0_RSV_0X19                       ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_RSV_0X19_POS)) /**< RSTR0_RSV_0X19 Mask */

 #define MXC_F_GCR_RSTR0_ADC_POS                        26 /**< RSTR0_ADC Position */
 #define MXC_F_GCR_RSTR0_ADC                            ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_ADC_POS)) /**< RSTR0_ADC Mask */
 #define MXC_V_GCR_RSTR0_ADC_RFU                        ((uint32_t)0x0UL) /**< RSTR0_ADC_RFU Value */
 #define MXC_S_GCR_RSTR0_ADC_RFU                        (MXC_V_GCR_RSTR0_ADC_RFU << MXC_F_GCR_RSTR0_ADC_POS) /**< RSTR0_ADC_RFU Setting */
 #define MXC_V_GCR_RSTR0_ADC_RESET                      ((uint32_t)0x1UL) /**< RSTR0_ADC_RESET Value */
 #define MXC_S_GCR_RSTR0_ADC_RESET                      (MXC_V_GCR_RSTR0_ADC_RESET << MXC_F_GCR_RSTR0_ADC_POS) /**< RSTR0_ADC_RESET Setting */
 #define MXC_V_GCR_RSTR0_ADC_RESET_DONE                 ((uint32_t)0x0UL) /**< RSTR0_ADC_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_ADC_RESET_DONE                 (MXC_V_GCR_RSTR0_ADC_RESET_DONE << MXC_F_GCR_RSTR0_ADC_POS) /**< RSTR0_ADC_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_ADC_BUSY                       ((uint32_t)0x1UL) /**< RSTR0_ADC_BUSY Value */
 #define MXC_S_GCR_RSTR0_ADC_BUSY                       (MXC_V_GCR_RSTR0_ADC_BUSY << MXC_F_GCR_RSTR0_ADC_POS) /**< RSTR0_ADC_BUSY Setting */

 #define MXC_F_GCR_RSTR0_UART2_POS                      28 /**< RSTR0_UART2 Position */
 #define MXC_F_GCR_RSTR0_UART2                          ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_UART2_POS)) /**< RSTR0_UART2 Mask */
 #define MXC_V_GCR_RSTR0_UART2_RFU                      ((uint32_t)0x0UL) /**< RSTR0_UART2_RFU Value */
 #define MXC_S_GCR_RSTR0_UART2_RFU                      (MXC_V_GCR_RSTR0_UART2_RFU << MXC_F_GCR_RSTR0_UART2_POS) /**< RSTR0_UART2_RFU Setting */
 #define MXC_V_GCR_RSTR0_UART2_RESET                    ((uint32_t)0x1UL) /**< RSTR0_UART2_RESET Value */
 #define MXC_S_GCR_RSTR0_UART2_RESET                    (MXC_V_GCR_RSTR0_UART2_RESET << MXC_F_GCR_RSTR0_UART2_POS) /**< RSTR0_UART2_RESET Setting */
 #define MXC_V_GCR_RSTR0_UART2_RESET_DONE               ((uint32_t)0x0UL) /**< RSTR0_UART2_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_UART2_RESET_DONE               (MXC_V_GCR_RSTR0_UART2_RESET_DONE << MXC_F_GCR_RSTR0_UART2_POS) /**< RSTR0_UART2_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_UART2_BUSY                     ((uint32_t)0x1UL) /**< RSTR0_UART2_BUSY Value */
 #define MXC_S_GCR_RSTR0_UART2_BUSY                     (MXC_V_GCR_RSTR0_UART2_BUSY << MXC_F_GCR_RSTR0_UART2_POS) /**< RSTR0_UART2_BUSY Setting */

 #define MXC_F_GCR_RSTR0_SRST_POS                       29 /**< RSTR0_SRST Position */
 #define MXC_F_GCR_RSTR0_SRST                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_SRST_POS)) /**< RSTR0_SRST Mask */
 #define MXC_V_GCR_RSTR0_SRST_RFU                       ((uint32_t)0x0UL) /**< RSTR0_SRST_RFU Value */
 #define MXC_S_GCR_RSTR0_SRST_RFU                       (MXC_V_GCR_RSTR0_SRST_RFU << MXC_F_GCR_RSTR0_SRST_POS) /**< RSTR0_SRST_RFU Setting */
 #define MXC_V_GCR_RSTR0_SRST_RESET                     ((uint32_t)0x1UL) /**< RSTR0_SRST_RESET Value */
 #define MXC_S_GCR_RSTR0_SRST_RESET                     (MXC_V_GCR_RSTR0_SRST_RESET << MXC_F_GCR_RSTR0_SRST_POS) /**< RSTR0_SRST_RESET Setting */
 #define MXC_V_GCR_RSTR0_SRST_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR0_SRST_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_SRST_RESET_DONE                (MXC_V_GCR_RSTR0_SRST_RESET_DONE << MXC_F_GCR_RSTR0_SRST_POS) /**< RSTR0_SRST_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_SRST_BUSY                      ((uint32_t)0x1UL) /**< RSTR0_SRST_BUSY Value */
 #define MXC_S_GCR_RSTR0_SRST_BUSY                      (MXC_V_GCR_RSTR0_SRST_BUSY << MXC_F_GCR_RSTR0_SRST_POS) /**< RSTR0_SRST_BUSY Setting */

 #define MXC_F_GCR_RSTR0_PRST_POS                       30 /**< RSTR0_PRST Position */
 #define MXC_F_GCR_RSTR0_PRST                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_PRST_POS)) /**< RSTR0_PRST Mask */
 #define MXC_V_GCR_RSTR0_PRST_RFU                       ((uint32_t)0x0UL) /**< RSTR0_PRST_RFU Value */
 #define MXC_S_GCR_RSTR0_PRST_RFU                       (MXC_V_GCR_RSTR0_PRST_RFU << MXC_F_GCR_RSTR0_PRST_POS) /**< RSTR0_PRST_RFU Setting */
 #define MXC_V_GCR_RSTR0_PRST_RESET                     ((uint32_t)0x1UL) /**< RSTR0_PRST_RESET Value */
 #define MXC_S_GCR_RSTR0_PRST_RESET                     (MXC_V_GCR_RSTR0_PRST_RESET << MXC_F_GCR_RSTR0_PRST_POS) /**< RSTR0_PRST_RESET Setting */
 #define MXC_V_GCR_RSTR0_PRST_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR0_PRST_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_PRST_RESET_DONE                (MXC_V_GCR_RSTR0_PRST_RESET_DONE << MXC_F_GCR_RSTR0_PRST_POS) /**< RSTR0_PRST_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_PRST_BUSY                      ((uint32_t)0x1UL) /**< RSTR0_PRST_BUSY Value */
 #define MXC_S_GCR_RSTR0_PRST_BUSY                      (MXC_V_GCR_RSTR0_PRST_BUSY << MXC_F_GCR_RSTR0_PRST_POS) /**< RSTR0_PRST_BUSY Setting */

 #define MXC_F_GCR_RSTR0_SYSTEM_POS                     31 /**< RSTR0_SYSTEM Position */
 #define MXC_F_GCR_RSTR0_SYSTEM                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR0_SYSTEM_POS)) /**< RSTR0_SYSTEM Mask */
 #define MXC_V_GCR_RSTR0_SYSTEM_RFU                     ((uint32_t)0x0UL) /**< RSTR0_SYSTEM_RFU Value */
 #define MXC_S_GCR_RSTR0_SYSTEM_RFU                     (MXC_V_GCR_RSTR0_SYSTEM_RFU << MXC_F_GCR_RSTR0_SYSTEM_POS) /**< RSTR0_SYSTEM_RFU Setting */
 #define MXC_V_GCR_RSTR0_SYSTEM_RESET                   ((uint32_t)0x1UL) /**< RSTR0_SYSTEM_RESET Value */
 #define MXC_S_GCR_RSTR0_SYSTEM_RESET                   (MXC_V_GCR_RSTR0_SYSTEM_RESET << MXC_F_GCR_RSTR0_SYSTEM_POS) /**< RSTR0_SYSTEM_RESET Setting */
 #define MXC_V_GCR_RSTR0_SYSTEM_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR0_SYSTEM_RESET_DONE Value */
 #define MXC_S_GCR_RSTR0_SYSTEM_RESET_DONE              (MXC_V_GCR_RSTR0_SYSTEM_RESET_DONE << MXC_F_GCR_RSTR0_SYSTEM_POS) /**< RSTR0_SYSTEM_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR0_SYSTEM_BUSY                    ((uint32_t)0x1UL) /**< RSTR0_SYSTEM_BUSY Value */
 #define MXC_S_GCR_RSTR0_SYSTEM_BUSY                    (MXC_V_GCR_RSTR0_SYSTEM_BUSY << MXC_F_GCR_RSTR0_SYSTEM_POS) /**< RSTR0_SYSTEM_BUSY Setting */

/**@} end of group GCR_RSTR0_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_CLKCN GCR_CLKCN
 * @brief    Clock Control.
 * @{
 */
 #define MXC_F_GCR_CLKCN_PSC_POS                        6 /**< CLKCN_PSC Position */
 #define MXC_F_GCR_CLKCN_PSC                            ((uint32_t)(0x7UL << MXC_F_GCR_CLKCN_PSC_POS)) /**< CLKCN_PSC Mask */
 #define MXC_V_GCR_CLKCN_PSC_DIV1                       ((uint32_t)0x0UL) /**< CLKCN_PSC_DIV1 Value */
 #define MXC_S_GCR_CLKCN_PSC_DIV1                       (MXC_V_GCR_CLKCN_PSC_DIV1 << MXC_F_GCR_CLKCN_PSC_POS) /**< CLKCN_PSC_DIV1 Setting */
 #define MXC_V_GCR_CLKCN_PSC_DIV2                       ((uint32_t)0x1UL) /**< CLKCN_PSC_DIV2 Value */
 #define MXC_S_GCR_CLKCN_PSC_DIV2                       (MXC_V_GCR_CLKCN_PSC_DIV2 << MXC_F_GCR_CLKCN_PSC_POS) /**< CLKCN_PSC_DIV2 Setting */
 #define MXC_V_GCR_CLKCN_PSC_DIV4                       ((uint32_t)0x2UL) /**< CLKCN_PSC_DIV4 Value */
 #define MXC_S_GCR_CLKCN_PSC_DIV4                       (MXC_V_GCR_CLKCN_PSC_DIV4 << MXC_F_GCR_CLKCN_PSC_POS) /**< CLKCN_PSC_DIV4 Setting */
 #define MXC_V_GCR_CLKCN_PSC_DIV8                       ((uint32_t)0x3UL) /**< CLKCN_PSC_DIV8 Value */
 #define MXC_S_GCR_CLKCN_PSC_DIV8                       (MXC_V_GCR_CLKCN_PSC_DIV8 << MXC_F_GCR_CLKCN_PSC_POS) /**< CLKCN_PSC_DIV8 Setting */
 #define MXC_V_GCR_CLKCN_PSC_DIV16                      ((uint32_t)0x4UL) /**< CLKCN_PSC_DIV16 Value */
 #define MXC_S_GCR_CLKCN_PSC_DIV16                      (MXC_V_GCR_CLKCN_PSC_DIV16 << MXC_F_GCR_CLKCN_PSC_POS) /**< CLKCN_PSC_DIV16 Setting */
 #define MXC_V_GCR_CLKCN_PSC_DIV32                      ((uint32_t)0x5UL) /**< CLKCN_PSC_DIV32 Value */
 #define MXC_S_GCR_CLKCN_PSC_DIV32                      (MXC_V_GCR_CLKCN_PSC_DIV32 << MXC_F_GCR_CLKCN_PSC_POS) /**< CLKCN_PSC_DIV32 Setting */
 #define MXC_V_GCR_CLKCN_PSC_DIV64                      ((uint32_t)0x6UL) /**< CLKCN_PSC_DIV64 Value */
 #define MXC_S_GCR_CLKCN_PSC_DIV64                      (MXC_V_GCR_CLKCN_PSC_DIV64 << MXC_F_GCR_CLKCN_PSC_POS) /**< CLKCN_PSC_DIV64 Setting */
 #define MXC_V_GCR_CLKCN_PSC_DIV128                     ((uint32_t)0x7UL) /**< CLKCN_PSC_DIV128 Value */
 #define MXC_S_GCR_CLKCN_PSC_DIV128                     (MXC_V_GCR_CLKCN_PSC_DIV128 << MXC_F_GCR_CLKCN_PSC_POS) /**< CLKCN_PSC_DIV128 Setting */

 #define MXC_F_GCR_CLKCN_CLKSEL_POS                     9 /**< CLKCN_CLKSEL Position */
 #define MXC_F_GCR_CLKCN_CLKSEL                         ((uint32_t)(0x7UL << MXC_F_GCR_CLKCN_CLKSEL_POS)) /**< CLKCN_CLKSEL Mask */
 #define MXC_V_GCR_CLKCN_CLKSEL_CRYPTOOSC               ((uint32_t)0x0UL) /**< CLKCN_CLKSEL_CRYPTOOSC Value */
 #define MXC_S_GCR_CLKCN_CLKSEL_CRYPTOOSC               (MXC_V_GCR_CLKCN_CLKSEL_CRYPTOOSC << MXC_F_GCR_CLKCN_CLKSEL_POS) /**< CLKCN_CLKSEL_CRYPTOOSC Setting */
 #define MXC_V_GCR_CLKCN_CLKSEL_HFXIN                   ((uint32_t)0x2UL) /**< CLKCN_CLKSEL_HFXIN Value */
 #define MXC_S_GCR_CLKCN_CLKSEL_HFXIN                   (MXC_V_GCR_CLKCN_CLKSEL_HFXIN << MXC_F_GCR_CLKCN_CLKSEL_POS) /**< CLKCN_CLKSEL_HFXIN Setting */
 #define MXC_V_GCR_CLKCN_CLKSEL_NANORING                ((uint32_t)0x3UL) /**< CLKCN_CLKSEL_NANORING Value */
 #define MXC_S_GCR_CLKCN_CLKSEL_NANORING                (MXC_V_GCR_CLKCN_CLKSEL_NANORING << MXC_F_GCR_CLKCN_CLKSEL_POS) /**< CLKCN_CLKSEL_NANORING Setting */
 #define MXC_V_GCR_CLKCN_CLKSEL_HIRC96                  ((uint32_t)0x4UL) /**< CLKCN_CLKSEL_HIRC96 Value */
 #define MXC_S_GCR_CLKCN_CLKSEL_HIRC96                  (MXC_V_GCR_CLKCN_CLKSEL_HIRC96 << MXC_F_GCR_CLKCN_CLKSEL_POS) /**< CLKCN_CLKSEL_HIRC96 Setting */
 #define MXC_V_GCR_CLKCN_CLKSEL_HIRC8                   ((uint32_t)0x5UL) /**< CLKCN_CLKSEL_HIRC8 Value */
 #define MXC_S_GCR_CLKCN_CLKSEL_HIRC8                   (MXC_V_GCR_CLKCN_CLKSEL_HIRC8 << MXC_F_GCR_CLKCN_CLKSEL_POS) /**< CLKCN_CLKSEL_HIRC8 Setting */

 #define MXC_F_GCR_CLKCN_CKRDY_POS                      13 /**< CLKCN_CKRDY Position */
 #define MXC_F_GCR_CLKCN_CKRDY                          ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_CKRDY_POS)) /**< CLKCN_CKRDY Mask */
 #define MXC_V_GCR_CLKCN_CKRDY_BUSY                     ((uint32_t)0x0UL) /**< CLKCN_CKRDY_BUSY Value */
 #define MXC_S_GCR_CLKCN_CKRDY_BUSY                     (MXC_V_GCR_CLKCN_CKRDY_BUSY << MXC_F_GCR_CLKCN_CKRDY_POS) /**< CLKCN_CKRDY_BUSY Setting */
 #define MXC_V_GCR_CLKCN_CKRDY_READY                    ((uint32_t)0x1UL) /**< CLKCN_CKRDY_READY Value */
 #define MXC_S_GCR_CLKCN_CKRDY_READY                    (MXC_V_GCR_CLKCN_CKRDY_READY << MXC_F_GCR_CLKCN_CKRDY_POS) /**< CLKCN_CKRDY_READY Setting */

 #define MXC_F_GCR_CLKCN_CCD_POS                        15 /**< CLKCN_CCD Position */
 #define MXC_F_GCR_CLKCN_CCD                            ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_CCD_POS)) /**< CLKCN_CCD Mask */
 #define MXC_V_GCR_CLKCN_CCD_NON_DIV                    ((uint32_t)0x0UL) /**< CLKCN_CCD_NON_DIV Value */
 #define MXC_S_GCR_CLKCN_CCD_NON_DIV                    (MXC_V_GCR_CLKCN_CCD_NON_DIV << MXC_F_GCR_CLKCN_CCD_POS) /**< CLKCN_CCD_NON_DIV Setting */
 #define MXC_V_GCR_CLKCN_CCD_DIV                        ((uint32_t)0x1UL) /**< CLKCN_CCD_DIV Value */
 #define MXC_S_GCR_CLKCN_CCD_DIV                        (MXC_V_GCR_CLKCN_CCD_DIV << MXC_F_GCR_CLKCN_CCD_POS) /**< CLKCN_CCD_DIV Setting */

 #define MXC_F_GCR_CLKCN_X32K_EN_POS                    17 /**< CLKCN_X32K_EN Position */
 #define MXC_F_GCR_CLKCN_X32K_EN                        ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_X32K_EN_POS)) /**< CLKCN_X32K_EN Mask */
 #define MXC_V_GCR_CLKCN_X32K_EN_DIS                    ((uint32_t)0x0UL) /**< CLKCN_X32K_EN_DIS Value */
 #define MXC_S_GCR_CLKCN_X32K_EN_DIS                    (MXC_V_GCR_CLKCN_X32K_EN_DIS << MXC_F_GCR_CLKCN_X32K_EN_POS) /**< CLKCN_X32K_EN_DIS Setting */
 #define MXC_V_GCR_CLKCN_X32K_EN_EN                     ((uint32_t)0x1UL) /**< CLKCN_X32K_EN_EN Value */
 #define MXC_S_GCR_CLKCN_X32K_EN_EN                     (MXC_V_GCR_CLKCN_X32K_EN_EN << MXC_F_GCR_CLKCN_X32K_EN_POS) /**< CLKCN_X32K_EN_EN Setting */

 #define MXC_F_GCR_CLKCN_HIRC_EN_POS                    18 /**< CLKCN_HIRC_EN Position */
 #define MXC_F_GCR_CLKCN_HIRC_EN                        ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_HIRC_EN_POS)) /**< CLKCN_HIRC_EN Mask */
 #define MXC_V_GCR_CLKCN_HIRC_EN_DIS                    ((uint32_t)0x0UL) /**< CLKCN_HIRC_EN_DIS Value */
 #define MXC_S_GCR_CLKCN_HIRC_EN_DIS                    (MXC_V_GCR_CLKCN_HIRC_EN_DIS << MXC_F_GCR_CLKCN_HIRC_EN_POS) /**< CLKCN_HIRC_EN_DIS Setting */
 #define MXC_V_GCR_CLKCN_HIRC_EN_EN                     ((uint32_t)0x1UL) /**< CLKCN_HIRC_EN_EN Value */
 #define MXC_S_GCR_CLKCN_HIRC_EN_EN                     (MXC_V_GCR_CLKCN_HIRC_EN_EN << MXC_F_GCR_CLKCN_HIRC_EN_POS) /**< CLKCN_HIRC_EN_EN Setting */

 #define MXC_F_GCR_CLKCN_HIRC96M_EN_POS                 19 /**< CLKCN_HIRC96M_EN Position */
 #define MXC_F_GCR_CLKCN_HIRC96M_EN                     ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_HIRC96M_EN_POS)) /**< CLKCN_HIRC96M_EN Mask */
 #define MXC_V_GCR_CLKCN_HIRC96M_EN_DIS                 ((uint32_t)0x0UL) /**< CLKCN_HIRC96M_EN_DIS Value */
 #define MXC_S_GCR_CLKCN_HIRC96M_EN_DIS                 (MXC_V_GCR_CLKCN_HIRC96M_EN_DIS << MXC_F_GCR_CLKCN_HIRC96M_EN_POS) /**< CLKCN_HIRC96M_EN_DIS Setting */
 #define MXC_V_GCR_CLKCN_HIRC96M_EN_EN                  ((uint32_t)0x1UL) /**< CLKCN_HIRC96M_EN_EN Value */
 #define MXC_S_GCR_CLKCN_HIRC96M_EN_EN                  (MXC_V_GCR_CLKCN_HIRC96M_EN_EN << MXC_F_GCR_CLKCN_HIRC96M_EN_POS) /**< CLKCN_HIRC96M_EN_EN Setting */

 #define MXC_F_GCR_CLKCN_HIRC8M_EN_POS                  20 /**< CLKCN_HIRC8M_EN Position */
 #define MXC_F_GCR_CLKCN_HIRC8M_EN                      ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_HIRC8M_EN_POS)) /**< CLKCN_HIRC8M_EN Mask */
 #define MXC_V_GCR_CLKCN_HIRC8M_EN_DIS                  ((uint32_t)0x0UL) /**< CLKCN_HIRC8M_EN_DIS Value */
 #define MXC_S_GCR_CLKCN_HIRC8M_EN_DIS                  (MXC_V_GCR_CLKCN_HIRC8M_EN_DIS << MXC_F_GCR_CLKCN_HIRC8M_EN_POS) /**< CLKCN_HIRC8M_EN_DIS Setting */
 #define MXC_V_GCR_CLKCN_HIRC8M_EN_EN                   ((uint32_t)0x1UL) /**< CLKCN_HIRC8M_EN_EN Value */
 #define MXC_S_GCR_CLKCN_HIRC8M_EN_EN                   (MXC_V_GCR_CLKCN_HIRC8M_EN_EN << MXC_F_GCR_CLKCN_HIRC8M_EN_POS) /**< CLKCN_HIRC8M_EN_EN Setting */

 #define MXC_F_GCR_CLKCN_X32K_RDY_POS                   25 /**< CLKCN_X32K_RDY Position */
 #define MXC_F_GCR_CLKCN_X32K_RDY                       ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_X32K_RDY_POS)) /**< CLKCN_X32K_RDY Mask */
 #define MXC_V_GCR_CLKCN_X32K_RDY_NOT                   ((uint32_t)0x0UL) /**< CLKCN_X32K_RDY_NOT Value */
 #define MXC_S_GCR_CLKCN_X32K_RDY_NOT                   (MXC_V_GCR_CLKCN_X32K_RDY_NOT << MXC_F_GCR_CLKCN_X32K_RDY_POS) /**< CLKCN_X32K_RDY_NOT Setting */
 #define MXC_V_GCR_CLKCN_X32K_RDY_READY                 ((uint32_t)0x1UL) /**< CLKCN_X32K_RDY_READY Value */
 #define MXC_S_GCR_CLKCN_X32K_RDY_READY                 (MXC_V_GCR_CLKCN_X32K_RDY_READY << MXC_F_GCR_CLKCN_X32K_RDY_POS) /**< CLKCN_X32K_RDY_READY Setting */

 #define MXC_F_GCR_CLKCN_HIRC_RDY_POS                   26 /**< CLKCN_HIRC_RDY Position */
 #define MXC_F_GCR_CLKCN_HIRC_RDY                       ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_HIRC_RDY_POS)) /**< CLKCN_HIRC_RDY Mask */
 #define MXC_V_GCR_CLKCN_HIRC_RDY_NOT                   ((uint32_t)0x0UL) /**< CLKCN_HIRC_RDY_NOT Value */
 #define MXC_S_GCR_CLKCN_HIRC_RDY_NOT                   (MXC_V_GCR_CLKCN_HIRC_RDY_NOT << MXC_F_GCR_CLKCN_HIRC_RDY_POS) /**< CLKCN_HIRC_RDY_NOT Setting */
 #define MXC_V_GCR_CLKCN_HIRC_RDY_READY                 ((uint32_t)0x1UL) /**< CLKCN_HIRC_RDY_READY Value */
 #define MXC_S_GCR_CLKCN_HIRC_RDY_READY                 (MXC_V_GCR_CLKCN_HIRC_RDY_READY << MXC_F_GCR_CLKCN_HIRC_RDY_POS) /**< CLKCN_HIRC_RDY_READY Setting */

 #define MXC_F_GCR_CLKCN_HIRC96M_RDY_POS                27 /**< CLKCN_HIRC96M_RDY Position */
 #define MXC_F_GCR_CLKCN_HIRC96M_RDY                    ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_HIRC96M_RDY_POS)) /**< CLKCN_HIRC96M_RDY Mask */
 #define MXC_V_GCR_CLKCN_HIRC96M_RDY_NOT                ((uint32_t)0x0UL) /**< CLKCN_HIRC96M_RDY_NOT Value */
 #define MXC_S_GCR_CLKCN_HIRC96M_RDY_NOT                (MXC_V_GCR_CLKCN_HIRC96M_RDY_NOT << MXC_F_GCR_CLKCN_HIRC96M_RDY_POS) /**< CLKCN_HIRC96M_RDY_NOT Setting */
 #define MXC_V_GCR_CLKCN_HIRC96M_RDY_READY              ((uint32_t)0x1UL) /**< CLKCN_HIRC96M_RDY_READY Value */
 #define MXC_S_GCR_CLKCN_HIRC96M_RDY_READY              (MXC_V_GCR_CLKCN_HIRC96M_RDY_READY << MXC_F_GCR_CLKCN_HIRC96M_RDY_POS) /**< CLKCN_HIRC96M_RDY_READY Setting */

 #define MXC_F_GCR_CLKCN_HIRC8M_RDY_POS                 28 /**< CLKCN_HIRC8M_RDY Position */
 #define MXC_F_GCR_CLKCN_HIRC8M_RDY                     ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_HIRC8M_RDY_POS)) /**< CLKCN_HIRC8M_RDY Mask */
 #define MXC_V_GCR_CLKCN_HIRC8M_RDY_NOT                 ((uint32_t)0x0UL) /**< CLKCN_HIRC8M_RDY_NOT Value */
 #define MXC_S_GCR_CLKCN_HIRC8M_RDY_NOT                 (MXC_V_GCR_CLKCN_HIRC8M_RDY_NOT << MXC_F_GCR_CLKCN_HIRC8M_RDY_POS) /**< CLKCN_HIRC8M_RDY_NOT Setting */
 #define MXC_V_GCR_CLKCN_HIRC8M_RDY_READY               ((uint32_t)0x1UL) /**< CLKCN_HIRC8M_RDY_READY Value */
 #define MXC_S_GCR_CLKCN_HIRC8M_RDY_READY               (MXC_V_GCR_CLKCN_HIRC8M_RDY_READY << MXC_F_GCR_CLKCN_HIRC8M_RDY_POS) /**< CLKCN_HIRC8M_RDY_READY Setting */

 #define MXC_F_GCR_CLKCN_LIRC8K_RDY_POS                 29 /**< CLKCN_LIRC8K_RDY Position */
 #define MXC_F_GCR_CLKCN_LIRC8K_RDY                     ((uint32_t)(0x1UL << MXC_F_GCR_CLKCN_LIRC8K_RDY_POS)) /**< CLKCN_LIRC8K_RDY Mask */
 #define MXC_V_GCR_CLKCN_LIRC8K_RDY_NOT                 ((uint32_t)0x0UL) /**< CLKCN_LIRC8K_RDY_NOT Value */
 #define MXC_S_GCR_CLKCN_LIRC8K_RDY_NOT                 (MXC_V_GCR_CLKCN_LIRC8K_RDY_NOT << MXC_F_GCR_CLKCN_LIRC8K_RDY_POS) /**< CLKCN_LIRC8K_RDY_NOT Setting */
 #define MXC_V_GCR_CLKCN_LIRC8K_RDY_READY               ((uint32_t)0x1UL) /**< CLKCN_LIRC8K_RDY_READY Value */
 #define MXC_S_GCR_CLKCN_LIRC8K_RDY_READY               (MXC_V_GCR_CLKCN_LIRC8K_RDY_READY << MXC_F_GCR_CLKCN_LIRC8K_RDY_POS) /**< CLKCN_LIRC8K_RDY_READY Setting */

/**@} end of group GCR_CLKCN_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_PM GCR_PM
 * @brief    Power Management.
 * @{
 */
 #define MXC_F_GCR_PM_MODE_POS                          0 /**< PM_MODE Position */
 #define MXC_F_GCR_PM_MODE                              ((uint32_t)(0x7UL << MXC_F_GCR_PM_MODE_POS)) /**< PM_MODE Mask */
 #define MXC_V_GCR_PM_MODE_ACTIVE                       ((uint32_t)0x0UL) /**< PM_MODE_ACTIVE Value */
 #define MXC_S_GCR_PM_MODE_ACTIVE                       (MXC_V_GCR_PM_MODE_ACTIVE << MXC_F_GCR_PM_MODE_POS) /**< PM_MODE_ACTIVE Setting */
 #define MXC_V_GCR_PM_MODE_SHUTDOWN                     ((uint32_t)0x3UL) /**< PM_MODE_SHUTDOWN Value */
 #define MXC_S_GCR_PM_MODE_SHUTDOWN                     (MXC_V_GCR_PM_MODE_SHUTDOWN << MXC_F_GCR_PM_MODE_POS) /**< PM_MODE_SHUTDOWN Setting */
 #define MXC_V_GCR_PM_MODE_BACKUP                       ((uint32_t)0x4UL) /**< PM_MODE_BACKUP Value */
 #define MXC_S_GCR_PM_MODE_BACKUP                       (MXC_V_GCR_PM_MODE_BACKUP << MXC_F_GCR_PM_MODE_POS) /**< PM_MODE_BACKUP Setting */

 #define MXC_F_GCR_PM_GPIOWKEN_POS                      4 /**< PM_GPIOWKEN Position */
 #define MXC_F_GCR_PM_GPIOWKEN                          ((uint32_t)(0x1UL << MXC_F_GCR_PM_GPIOWKEN_POS)) /**< PM_GPIOWKEN Mask */
 #define MXC_V_GCR_PM_GPIOWKEN_DIS                      ((uint32_t)0x0UL) /**< PM_GPIOWKEN_DIS Value */
 #define MXC_S_GCR_PM_GPIOWKEN_DIS                      (MXC_V_GCR_PM_GPIOWKEN_DIS << MXC_F_GCR_PM_GPIOWKEN_POS) /**< PM_GPIOWKEN_DIS Setting */
 #define MXC_V_GCR_PM_GPIOWKEN_EN                       ((uint32_t)0x1UL) /**< PM_GPIOWKEN_EN Value */
 #define MXC_S_GCR_PM_GPIOWKEN_EN                       (MXC_V_GCR_PM_GPIOWKEN_EN << MXC_F_GCR_PM_GPIOWKEN_POS) /**< PM_GPIOWKEN_EN Setting */

 #define MXC_F_GCR_PM_RTCWKEN_POS                       5 /**< PM_RTCWKEN Position */
 #define MXC_F_GCR_PM_RTCWKEN                           ((uint32_t)(0x1UL << MXC_F_GCR_PM_RTCWKEN_POS)) /**< PM_RTCWKEN Mask */
 #define MXC_V_GCR_PM_RTCWKEN_DIS                       ((uint32_t)0x0UL) /**< PM_RTCWKEN_DIS Value */
 #define MXC_S_GCR_PM_RTCWKEN_DIS                       (MXC_V_GCR_PM_RTCWKEN_DIS << MXC_F_GCR_PM_RTCWKEN_POS) /**< PM_RTCWKEN_DIS Setting */
 #define MXC_V_GCR_PM_RTCWKEN_EN                        ((uint32_t)0x1UL) /**< PM_RTCWKEN_EN Value */
 #define MXC_S_GCR_PM_RTCWKEN_EN                        (MXC_V_GCR_PM_RTCWKEN_EN << MXC_F_GCR_PM_RTCWKEN_POS) /**< PM_RTCWKEN_EN Setting */

 #define MXC_F_GCR_PM_USBWKEN_POS                       6 /**< PM_USBWKEN Position */
 #define MXC_F_GCR_PM_USBWKEN                           ((uint32_t)(0x1UL << MXC_F_GCR_PM_USBWKEN_POS)) /**< PM_USBWKEN Mask */
 #define MXC_V_GCR_PM_USBWKEN_DIS                       ((uint32_t)0x0UL) /**< PM_USBWKEN_DIS Value */
 #define MXC_S_GCR_PM_USBWKEN_DIS                       (MXC_V_GCR_PM_USBWKEN_DIS << MXC_F_GCR_PM_USBWKEN_POS) /**< PM_USBWKEN_DIS Setting */
 #define MXC_V_GCR_PM_USBWKEN_EN                        ((uint32_t)0x1UL) /**< PM_USBWKEN_EN Value */
 #define MXC_S_GCR_PM_USBWKEN_EN                        (MXC_V_GCR_PM_USBWKEN_EN << MXC_F_GCR_PM_USBWKEN_POS) /**< PM_USBWKEN_EN Setting */

 #define MXC_F_GCR_PM_HIRCPD_POS                        15 /**< PM_HIRCPD Position */
 #define MXC_F_GCR_PM_HIRCPD                            ((uint32_t)(0x1UL << MXC_F_GCR_PM_HIRCPD_POS)) /**< PM_HIRCPD Mask */
 #define MXC_V_GCR_PM_HIRCPD_ACTIVE                     ((uint32_t)0x0UL) /**< PM_HIRCPD_ACTIVE Value */
 #define MXC_S_GCR_PM_HIRCPD_ACTIVE                     (MXC_V_GCR_PM_HIRCPD_ACTIVE << MXC_F_GCR_PM_HIRCPD_POS) /**< PM_HIRCPD_ACTIVE Setting */
 #define MXC_V_GCR_PM_HIRCPD_DEEPSLEEP                  ((uint32_t)0x1UL) /**< PM_HIRCPD_DEEPSLEEP Value */
 #define MXC_S_GCR_PM_HIRCPD_DEEPSLEEP                  (MXC_V_GCR_PM_HIRCPD_DEEPSLEEP << MXC_F_GCR_PM_HIRCPD_POS) /**< PM_HIRCPD_DEEPSLEEP Setting */

 #define MXC_F_GCR_PM_HIRC96MPD_POS                     16 /**< PM_HIRC96MPD Position */
 #define MXC_F_GCR_PM_HIRC96MPD                         ((uint32_t)(0x1UL << MXC_F_GCR_PM_HIRC96MPD_POS)) /**< PM_HIRC96MPD Mask */
 #define MXC_V_GCR_PM_HIRC96MPD_ACTIVE                  ((uint32_t)0x0UL) /**< PM_HIRC96MPD_ACTIVE Value */
 #define MXC_S_GCR_PM_HIRC96MPD_ACTIVE                  (MXC_V_GCR_PM_HIRC96MPD_ACTIVE << MXC_F_GCR_PM_HIRC96MPD_POS) /**< PM_HIRC96MPD_ACTIVE Setting */
 #define MXC_V_GCR_PM_HIRC96MPD_DEEPSLEEP               ((uint32_t)0x1UL) /**< PM_HIRC96MPD_DEEPSLEEP Value */
 #define MXC_S_GCR_PM_HIRC96MPD_DEEPSLEEP               (MXC_V_GCR_PM_HIRC96MPD_DEEPSLEEP << MXC_F_GCR_PM_HIRC96MPD_POS) /**< PM_HIRC96MPD_DEEPSLEEP Setting */

 #define MXC_F_GCR_PM_HIRC8MPD_POS                      17 /**< PM_HIRC8MPD Position */
 #define MXC_F_GCR_PM_HIRC8MPD                          ((uint32_t)(0x1UL << MXC_F_GCR_PM_HIRC8MPD_POS)) /**< PM_HIRC8MPD Mask */
 #define MXC_V_GCR_PM_HIRC8MPD_ACTIVE                   ((uint32_t)0x0UL) /**< PM_HIRC8MPD_ACTIVE Value */
 #define MXC_S_GCR_PM_HIRC8MPD_ACTIVE                   (MXC_V_GCR_PM_HIRC8MPD_ACTIVE << MXC_F_GCR_PM_HIRC8MPD_POS) /**< PM_HIRC8MPD_ACTIVE Setting */
 #define MXC_V_GCR_PM_HIRC8MPD_DEEPSLEEP                ((uint32_t)0x1UL) /**< PM_HIRC8MPD_DEEPSLEEP Value */
 #define MXC_S_GCR_PM_HIRC8MPD_DEEPSLEEP                (MXC_V_GCR_PM_HIRC8MPD_DEEPSLEEP << MXC_F_GCR_PM_HIRC8MPD_POS) /**< PM_HIRC8MPD_DEEPSLEEP Setting */

/**@} end of group GCR_PM_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_PLL0CN GCR_PLL0CN
 * @brief    PLL 0 Control.
 * @{
 */
 #define MXC_F_GCR_PLL0CN_RFU_POS                       0 /**< PLL0CN_RFU Position */
 #define MXC_F_GCR_PLL0CN_RFU                           ((uint32_t)(0xFFFFFFFFUL << MXC_F_GCR_PLL0CN_RFU_POS)) /**< PLL0CN_RFU Mask */

/**@} end of group GCR_PLL0CN_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_PLL1CN GCR_PLL1CN
 * @brief    PLL 1 Control.
 * @{
 */
 #define MXC_F_GCR_PLL1CN_RFU_POS                       0 /**< PLL1CN_RFU Position */
 #define MXC_F_GCR_PLL1CN_RFU                           ((uint32_t)(0xFFFFFFFFUL << MXC_F_GCR_PLL1CN_RFU_POS)) /**< PLL1CN_RFU Mask */

/**@} end of group GCR_PLL1CN_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_PCKDIV GCR_PCKDIV
 * @brief    Peripheral Clock Divider.
 * @{
 */
 #define MXC_F_GCR_PCKDIV_PCF_POS                       0 /**< PCKDIV_PCF Position */
 #define MXC_F_GCR_PCKDIV_PCF                           ((uint32_t)(0x7UL << MXC_F_GCR_PCKDIV_PCF_POS)) /**< PCKDIV_PCF Mask */
 #define MXC_V_GCR_PCKDIV_PCF_96MHZ                     ((uint32_t)0x2UL) /**< PCKDIV_PCF_96MHZ Value */
 #define MXC_S_GCR_PCKDIV_PCF_96MHZ                     (MXC_V_GCR_PCKDIV_PCF_96MHZ << MXC_F_GCR_PCKDIV_PCF_POS) /**< PCKDIV_PCF_96MHZ Setting */
 #define MXC_V_GCR_PCKDIV_PCF_48MHZ                     ((uint32_t)0x3UL) /**< PCKDIV_PCF_48MHZ Value */
 #define MXC_S_GCR_PCKDIV_PCF_48MHZ                     (MXC_V_GCR_PCKDIV_PCF_48MHZ << MXC_F_GCR_PCKDIV_PCF_POS) /**< PCKDIV_PCF_48MHZ Setting */
 #define MXC_V_GCR_PCKDIV_PCF_24MHZ                     ((uint32_t)0x4UL) /**< PCKDIV_PCF_24MHZ Value */
 #define MXC_S_GCR_PCKDIV_PCF_24MHZ                     (MXC_V_GCR_PCKDIV_PCF_24MHZ << MXC_F_GCR_PCKDIV_PCF_POS) /**< PCKDIV_PCF_24MHZ Setting */
 #define MXC_V_GCR_PCKDIV_PCF_12MHZ                     ((uint32_t)0x5UL) /**< PCKDIV_PCF_12MHZ Value */
 #define MXC_S_GCR_PCKDIV_PCF_12MHZ                     (MXC_V_GCR_PCKDIV_PCF_12MHZ << MXC_F_GCR_PCKDIV_PCF_POS) /**< PCKDIV_PCF_12MHZ Setting */
 #define MXC_V_GCR_PCKDIV_PCF_6MHZ                      ((uint32_t)0x6UL) /**< PCKDIV_PCF_6MHZ Value */
 #define MXC_S_GCR_PCKDIV_PCF_6MHZ                      (MXC_V_GCR_PCKDIV_PCF_6MHZ << MXC_F_GCR_PCKDIV_PCF_POS) /**< PCKDIV_PCF_6MHZ Setting */
 #define MXC_V_GCR_PCKDIV_PCF_3MHZ                      ((uint32_t)0x7UL) /**< PCKDIV_PCF_3MHZ Value */
 #define MXC_S_GCR_PCKDIV_PCF_3MHZ                      (MXC_V_GCR_PCKDIV_PCF_3MHZ << MXC_F_GCR_PCKDIV_PCF_POS) /**< PCKDIV_PCF_3MHZ Setting */

 #define MXC_F_GCR_PCKDIV_PCFWEN_POS                    3 /**< PCKDIV_PCFWEN Position */
 #define MXC_F_GCR_PCKDIV_PCFWEN                        ((uint32_t)(0x1UL << MXC_F_GCR_PCKDIV_PCFWEN_POS)) /**< PCKDIV_PCFWEN Mask */
 #define MXC_V_GCR_PCKDIV_PCFWEN_BLOCKED                ((uint32_t)0x0UL) /**< PCKDIV_PCFWEN_BLOCKED Value */
 #define MXC_S_GCR_PCKDIV_PCFWEN_BLOCKED                (MXC_V_GCR_PCKDIV_PCFWEN_BLOCKED << MXC_F_GCR_PCKDIV_PCFWEN_POS) /**< PCKDIV_PCFWEN_BLOCKED Setting */
 #define MXC_V_GCR_PCKDIV_PCFWEN_ALLOWED                ((uint32_t)0x1UL) /**< PCKDIV_PCFWEN_ALLOWED Value */
 #define MXC_S_GCR_PCKDIV_PCFWEN_ALLOWED                (MXC_V_GCR_PCKDIV_PCFWEN_ALLOWED << MXC_F_GCR_PCKDIV_PCFWEN_POS) /**< PCKDIV_PCFWEN_ALLOWED Setting */

 #define MXC_F_GCR_PCKDIV_SDHCFRQ_POS                   7 /**< PCKDIV_SDHCFRQ Position */
 #define MXC_F_GCR_PCKDIV_SDHCFRQ                       ((uint32_t)(0x1UL << MXC_F_GCR_PCKDIV_SDHCFRQ_POS)) /**< PCKDIV_SDHCFRQ Mask */
 #define MXC_V_GCR_PCKDIV_SDHCFRQ_48MHZ                 ((uint32_t)0x0UL) /**< PCKDIV_SDHCFRQ_48MHZ Value */
 #define MXC_S_GCR_PCKDIV_SDHCFRQ_48MHZ                 (MXC_V_GCR_PCKDIV_SDHCFRQ_48MHZ << MXC_F_GCR_PCKDIV_SDHCFRQ_POS) /**< PCKDIV_SDHCFRQ_48MHZ Setting */
 #define MXC_V_GCR_PCKDIV_SDHCFRQ_24MHZ                 ((uint32_t)0x1UL) /**< PCKDIV_SDHCFRQ_24MHZ Value */
 #define MXC_S_GCR_PCKDIV_SDHCFRQ_24MHZ                 (MXC_V_GCR_PCKDIV_SDHCFRQ_24MHZ << MXC_F_GCR_PCKDIV_SDHCFRQ_POS) /**< PCKDIV_SDHCFRQ_24MHZ Setting */

 #define MXC_F_GCR_PCKDIV_ADCFRQ_POS                    10 /**< PCKDIV_ADCFRQ Position */
 #define MXC_F_GCR_PCKDIV_ADCFRQ                        ((uint32_t)(0xFUL << MXC_F_GCR_PCKDIV_ADCFRQ_POS)) /**< PCKDIV_ADCFRQ Mask */

 #define MXC_F_GCR_PCKDIV_AONCD_POS                     14 /**< PCKDIV_AONCD Position */
 #define MXC_F_GCR_PCKDIV_AONCD                         ((uint32_t)(0x3UL << MXC_F_GCR_PCKDIV_AONCD_POS)) /**< PCKDIV_AONCD Mask */
 #define MXC_V_GCR_PCKDIV_AONCD_DIV_4                   ((uint32_t)0x0UL) /**< PCKDIV_AONCD_DIV_4 Value */
 #define MXC_S_GCR_PCKDIV_AONCD_DIV_4                   (MXC_V_GCR_PCKDIV_AONCD_DIV_4 << MXC_F_GCR_PCKDIV_AONCD_POS) /**< PCKDIV_AONCD_DIV_4 Setting */
 #define MXC_V_GCR_PCKDIV_AONCD_DIV_8                   ((uint32_t)0x1UL) /**< PCKDIV_AONCD_DIV_8 Value */
 #define MXC_S_GCR_PCKDIV_AONCD_DIV_8                   (MXC_V_GCR_PCKDIV_AONCD_DIV_8 << MXC_F_GCR_PCKDIV_AONCD_POS) /**< PCKDIV_AONCD_DIV_8 Setting */
 #define MXC_V_GCR_PCKDIV_AONCD_DIV_16                  ((uint32_t)0x2UL) /**< PCKDIV_AONCD_DIV_16 Value */
 #define MXC_S_GCR_PCKDIV_AONCD_DIV_16                  (MXC_V_GCR_PCKDIV_AONCD_DIV_16 << MXC_F_GCR_PCKDIV_AONCD_POS) /**< PCKDIV_AONCD_DIV_16 Setting */
 #define MXC_V_GCR_PCKDIV_AONCD_DIV_32                  ((uint32_t)0x3UL) /**< PCKDIV_AONCD_DIV_32 Value */
 #define MXC_S_GCR_PCKDIV_AONCD_DIV_32                  (MXC_V_GCR_PCKDIV_AONCD_DIV_32 << MXC_F_GCR_PCKDIV_AONCD_POS) /**< PCKDIV_AONCD_DIV_32 Setting */

/**@} end of group GCR_PCKDIV_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_PERCKCN0 GCR_PERCKCN0
 * @brief    Peripheral Clock Disable.
 * @{
 */
 #define MXC_F_GCR_PERCKCN0_GPIO0D_POS                  0 /**< PERCKCN0_GPIO0D Position */
 #define MXC_F_GCR_PERCKCN0_GPIO0D                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_GPIO0D_POS)) /**< PERCKCN0_GPIO0D Mask */
 #define MXC_V_GCR_PERCKCN0_GPIO0D_EN                   ((uint32_t)0x0UL) /**< PERCKCN0_GPIO0D_EN Value */
 #define MXC_S_GCR_PERCKCN0_GPIO0D_EN                   (MXC_V_GCR_PERCKCN0_GPIO0D_EN << MXC_F_GCR_PERCKCN0_GPIO0D_POS) /**< PERCKCN0_GPIO0D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_GPIO0D_DIS                  ((uint32_t)0x1UL) /**< PERCKCN0_GPIO0D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_GPIO0D_DIS                  (MXC_V_GCR_PERCKCN0_GPIO0D_DIS << MXC_F_GCR_PERCKCN0_GPIO0D_POS) /**< PERCKCN0_GPIO0D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_GPIO1D_POS                  1 /**< PERCKCN0_GPIO1D Position */
 #define MXC_F_GCR_PERCKCN0_GPIO1D                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_GPIO1D_POS)) /**< PERCKCN0_GPIO1D Mask */
 #define MXC_V_GCR_PERCKCN0_GPIO1D_EN                   ((uint32_t)0x0UL) /**< PERCKCN0_GPIO1D_EN Value */
 #define MXC_S_GCR_PERCKCN0_GPIO1D_EN                   (MXC_V_GCR_PERCKCN0_GPIO1D_EN << MXC_F_GCR_PERCKCN0_GPIO1D_POS) /**< PERCKCN0_GPIO1D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_GPIO1D_DIS                  ((uint32_t)0x1UL) /**< PERCKCN0_GPIO1D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_GPIO1D_DIS                  (MXC_V_GCR_PERCKCN0_GPIO1D_DIS << MXC_F_GCR_PERCKCN0_GPIO1D_POS) /**< PERCKCN0_GPIO1D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_GPIO2D_POS                  2 /**< PERCKCN0_GPIO2D Position */
 #define MXC_F_GCR_PERCKCN0_GPIO2D                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_GPIO2D_POS)) /**< PERCKCN0_GPIO2D Mask */
 #define MXC_V_GCR_PERCKCN0_GPIO2D_EN                   ((uint32_t)0x0UL) /**< PERCKCN0_GPIO2D_EN Value */
 #define MXC_S_GCR_PERCKCN0_GPIO2D_EN                   (MXC_V_GCR_PERCKCN0_GPIO2D_EN << MXC_F_GCR_PERCKCN0_GPIO2D_POS) /**< PERCKCN0_GPIO2D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_GPIO2D_DIS                  ((uint32_t)0x1UL) /**< PERCKCN0_GPIO2D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_GPIO2D_DIS                  (MXC_V_GCR_PERCKCN0_GPIO2D_DIS << MXC_F_GCR_PERCKCN0_GPIO2D_POS) /**< PERCKCN0_GPIO2D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_USBD_POS                    3 /**< PERCKCN0_USBD Position */
 #define MXC_F_GCR_PERCKCN0_USBD                        ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_USBD_POS)) /**< PERCKCN0_USBD Mask */
 #define MXC_V_GCR_PERCKCN0_USBD_EN                     ((uint32_t)0x0UL) /**< PERCKCN0_USBD_EN Value */
 #define MXC_S_GCR_PERCKCN0_USBD_EN                     (MXC_V_GCR_PERCKCN0_USBD_EN << MXC_F_GCR_PERCKCN0_USBD_POS) /**< PERCKCN0_USBD_EN Setting */
 #define MXC_V_GCR_PERCKCN0_USBD_DIS                    ((uint32_t)0x1UL) /**< PERCKCN0_USBD_DIS Value */
 #define MXC_S_GCR_PERCKCN0_USBD_DIS                    (MXC_V_GCR_PERCKCN0_USBD_DIS << MXC_F_GCR_PERCKCN0_USBD_POS) /**< PERCKCN0_USBD_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_CLCDD_POS                   4 /**< PERCKCN0_CLCDD Position */
 #define MXC_F_GCR_PERCKCN0_CLCDD                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_CLCDD_POS)) /**< PERCKCN0_CLCDD Mask */
 #define MXC_V_GCR_PERCKCN0_CLCDD_EN                    ((uint32_t)0x0UL) /**< PERCKCN0_CLCDD_EN Value */
 #define MXC_S_GCR_PERCKCN0_CLCDD_EN                    (MXC_V_GCR_PERCKCN0_CLCDD_EN << MXC_F_GCR_PERCKCN0_CLCDD_POS) /**< PERCKCN0_CLCDD_EN Setting */
 #define MXC_V_GCR_PERCKCN0_CLCDD_DIS                   ((uint32_t)0x1UL) /**< PERCKCN0_CLCDD_DIS Value */
 #define MXC_S_GCR_PERCKCN0_CLCDD_DIS                   (MXC_V_GCR_PERCKCN0_CLCDD_DIS << MXC_F_GCR_PERCKCN0_CLCDD_POS) /**< PERCKCN0_CLCDD_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_DMAD_POS                    5 /**< PERCKCN0_DMAD Position */
 #define MXC_F_GCR_PERCKCN0_DMAD                        ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_DMAD_POS)) /**< PERCKCN0_DMAD Mask */
 #define MXC_V_GCR_PERCKCN0_DMAD_EN                     ((uint32_t)0x0UL) /**< PERCKCN0_DMAD_EN Value */
 #define MXC_S_GCR_PERCKCN0_DMAD_EN                     (MXC_V_GCR_PERCKCN0_DMAD_EN << MXC_F_GCR_PERCKCN0_DMAD_POS) /**< PERCKCN0_DMAD_EN Setting */
 #define MXC_V_GCR_PERCKCN0_DMAD_DIS                    ((uint32_t)0x1UL) /**< PERCKCN0_DMAD_DIS Value */
 #define MXC_S_GCR_PERCKCN0_DMAD_DIS                    (MXC_V_GCR_PERCKCN0_DMAD_DIS << MXC_F_GCR_PERCKCN0_DMAD_POS) /**< PERCKCN0_DMAD_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_SPI0D_POS                   6 /**< PERCKCN0_SPI0D Position */
 #define MXC_F_GCR_PERCKCN0_SPI0D                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_SPI0D_POS)) /**< PERCKCN0_SPI0D Mask */
 #define MXC_V_GCR_PERCKCN0_SPI0D_EN                    ((uint32_t)0x0UL) /**< PERCKCN0_SPI0D_EN Value */
 #define MXC_S_GCR_PERCKCN0_SPI0D_EN                    (MXC_V_GCR_PERCKCN0_SPI0D_EN << MXC_F_GCR_PERCKCN0_SPI0D_POS) /**< PERCKCN0_SPI0D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_SPI0D_DIS                   ((uint32_t)0x1UL) /**< PERCKCN0_SPI0D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_SPI0D_DIS                   (MXC_V_GCR_PERCKCN0_SPI0D_DIS << MXC_F_GCR_PERCKCN0_SPI0D_POS) /**< PERCKCN0_SPI0D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_SPI1D_POS                   7 /**< PERCKCN0_SPI1D Position */
 #define MXC_F_GCR_PERCKCN0_SPI1D                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_SPI1D_POS)) /**< PERCKCN0_SPI1D Mask */
 #define MXC_V_GCR_PERCKCN0_SPI1D_EN                    ((uint32_t)0x0UL) /**< PERCKCN0_SPI1D_EN Value */
 #define MXC_S_GCR_PERCKCN0_SPI1D_EN                    (MXC_V_GCR_PERCKCN0_SPI1D_EN << MXC_F_GCR_PERCKCN0_SPI1D_POS) /**< PERCKCN0_SPI1D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_SPI1D_DIS                   ((uint32_t)0x1UL) /**< PERCKCN0_SPI1D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_SPI1D_DIS                   (MXC_V_GCR_PERCKCN0_SPI1D_DIS << MXC_F_GCR_PERCKCN0_SPI1D_POS) /**< PERCKCN0_SPI1D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_SPI2D_POS                   8 /**< PERCKCN0_SPI2D Position */
 #define MXC_F_GCR_PERCKCN0_SPI2D                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_SPI2D_POS)) /**< PERCKCN0_SPI2D Mask */
 #define MXC_V_GCR_PERCKCN0_SPI2D_EN                    ((uint32_t)0x0UL) /**< PERCKCN0_SPI2D_EN Value */
 #define MXC_S_GCR_PERCKCN0_SPI2D_EN                    (MXC_V_GCR_PERCKCN0_SPI2D_EN << MXC_F_GCR_PERCKCN0_SPI2D_POS) /**< PERCKCN0_SPI2D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_SPI2D_DIS                   ((uint32_t)0x1UL) /**< PERCKCN0_SPI2D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_SPI2D_DIS                   (MXC_V_GCR_PERCKCN0_SPI2D_DIS << MXC_F_GCR_PERCKCN0_SPI2D_POS) /**< PERCKCN0_SPI2D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_UART0D_POS                  9 /**< PERCKCN0_UART0D Position */
 #define MXC_F_GCR_PERCKCN0_UART0D                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_UART0D_POS)) /**< PERCKCN0_UART0D Mask */
 #define MXC_V_GCR_PERCKCN0_UART0D_EN                   ((uint32_t)0x0UL) /**< PERCKCN0_UART0D_EN Value */
 #define MXC_S_GCR_PERCKCN0_UART0D_EN                   (MXC_V_GCR_PERCKCN0_UART0D_EN << MXC_F_GCR_PERCKCN0_UART0D_POS) /**< PERCKCN0_UART0D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_UART0D_DIS                  ((uint32_t)0x1UL) /**< PERCKCN0_UART0D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_UART0D_DIS                  (MXC_V_GCR_PERCKCN0_UART0D_DIS << MXC_F_GCR_PERCKCN0_UART0D_POS) /**< PERCKCN0_UART0D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_UART1D_POS                  10 /**< PERCKCN0_UART1D Position */
 #define MXC_F_GCR_PERCKCN0_UART1D                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_UART1D_POS)) /**< PERCKCN0_UART1D Mask */
 #define MXC_V_GCR_PERCKCN0_UART1D_EN                   ((uint32_t)0x0UL) /**< PERCKCN0_UART1D_EN Value */
 #define MXC_S_GCR_PERCKCN0_UART1D_EN                   (MXC_V_GCR_PERCKCN0_UART1D_EN << MXC_F_GCR_PERCKCN0_UART1D_POS) /**< PERCKCN0_UART1D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_UART1D_DIS                  ((uint32_t)0x1UL) /**< PERCKCN0_UART1D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_UART1D_DIS                  (MXC_V_GCR_PERCKCN0_UART1D_DIS << MXC_F_GCR_PERCKCN0_UART1D_POS) /**< PERCKCN0_UART1D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_I2C0D_POS                   13 /**< PERCKCN0_I2C0D Position */
 #define MXC_F_GCR_PERCKCN0_I2C0D                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_I2C0D_POS)) /**< PERCKCN0_I2C0D Mask */
 #define MXC_V_GCR_PERCKCN0_I2C0D_EN                    ((uint32_t)0x0UL) /**< PERCKCN0_I2C0D_EN Value */
 #define MXC_S_GCR_PERCKCN0_I2C0D_EN                    (MXC_V_GCR_PERCKCN0_I2C0D_EN << MXC_F_GCR_PERCKCN0_I2C0D_POS) /**< PERCKCN0_I2C0D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_I2C0D_DIS                   ((uint32_t)0x1UL) /**< PERCKCN0_I2C0D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_I2C0D_DIS                   (MXC_V_GCR_PERCKCN0_I2C0D_DIS << MXC_F_GCR_PERCKCN0_I2C0D_POS) /**< PERCKCN0_I2C0D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_CRYPTOD_POS                 14 /**< PERCKCN0_CRYPTOD Position */
 #define MXC_F_GCR_PERCKCN0_CRYPTOD                     ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_CRYPTOD_POS)) /**< PERCKCN0_CRYPTOD Mask */
 #define MXC_V_GCR_PERCKCN0_CRYPTOD_EN                  ((uint32_t)0x0UL) /**< PERCKCN0_CRYPTOD_EN Value */
 #define MXC_S_GCR_PERCKCN0_CRYPTOD_EN                  (MXC_V_GCR_PERCKCN0_CRYPTOD_EN << MXC_F_GCR_PERCKCN0_CRYPTOD_POS) /**< PERCKCN0_CRYPTOD_EN Setting */
 #define MXC_V_GCR_PERCKCN0_CRYPTOD_DIS                 ((uint32_t)0x1UL) /**< PERCKCN0_CRYPTOD_DIS Value */
 #define MXC_S_GCR_PERCKCN0_CRYPTOD_DIS                 (MXC_V_GCR_PERCKCN0_CRYPTOD_DIS << MXC_F_GCR_PERCKCN0_CRYPTOD_POS) /**< PERCKCN0_CRYPTOD_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_T0D_POS                     15 /**< PERCKCN0_T0D Position */
 #define MXC_F_GCR_PERCKCN0_T0D                         ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_T0D_POS)) /**< PERCKCN0_T0D Mask */
 #define MXC_V_GCR_PERCKCN0_T0D_EN                      ((uint32_t)0x0UL) /**< PERCKCN0_T0D_EN Value */
 #define MXC_S_GCR_PERCKCN0_T0D_EN                      (MXC_V_GCR_PERCKCN0_T0D_EN << MXC_F_GCR_PERCKCN0_T0D_POS) /**< PERCKCN0_T0D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_T0D_DIS                     ((uint32_t)0x1UL) /**< PERCKCN0_T0D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_T0D_DIS                     (MXC_V_GCR_PERCKCN0_T0D_DIS << MXC_F_GCR_PERCKCN0_T0D_POS) /**< PERCKCN0_T0D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_T1D_POS                     16 /**< PERCKCN0_T1D Position */
 #define MXC_F_GCR_PERCKCN0_T1D                         ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_T1D_POS)) /**< PERCKCN0_T1D Mask */
 #define MXC_V_GCR_PERCKCN0_T1D_EN                      ((uint32_t)0x0UL) /**< PERCKCN0_T1D_EN Value */
 #define MXC_S_GCR_PERCKCN0_T1D_EN                      (MXC_V_GCR_PERCKCN0_T1D_EN << MXC_F_GCR_PERCKCN0_T1D_POS) /**< PERCKCN0_T1D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_T1D_DIS                     ((uint32_t)0x1UL) /**< PERCKCN0_T1D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_T1D_DIS                     (MXC_V_GCR_PERCKCN0_T1D_DIS << MXC_F_GCR_PERCKCN0_T1D_POS) /**< PERCKCN0_T1D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_T2D_POS                     17 /**< PERCKCN0_T2D Position */
 #define MXC_F_GCR_PERCKCN0_T2D                         ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_T2D_POS)) /**< PERCKCN0_T2D Mask */
 #define MXC_V_GCR_PERCKCN0_T2D_EN                      ((uint32_t)0x0UL) /**< PERCKCN0_T2D_EN Value */
 #define MXC_S_GCR_PERCKCN0_T2D_EN                      (MXC_V_GCR_PERCKCN0_T2D_EN << MXC_F_GCR_PERCKCN0_T2D_POS) /**< PERCKCN0_T2D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_T2D_DIS                     ((uint32_t)0x1UL) /**< PERCKCN0_T2D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_T2D_DIS                     (MXC_V_GCR_PERCKCN0_T2D_DIS << MXC_F_GCR_PERCKCN0_T2D_POS) /**< PERCKCN0_T2D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_T3D_POS                     18 /**< PERCKCN0_T3D Position */
 #define MXC_F_GCR_PERCKCN0_T3D                         ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_T3D_POS)) /**< PERCKCN0_T3D Mask */
 #define MXC_V_GCR_PERCKCN0_T3D_EN                      ((uint32_t)0x0UL) /**< PERCKCN0_T3D_EN Value */
 #define MXC_S_GCR_PERCKCN0_T3D_EN                      (MXC_V_GCR_PERCKCN0_T3D_EN << MXC_F_GCR_PERCKCN0_T3D_POS) /**< PERCKCN0_T3D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_T3D_DIS                     ((uint32_t)0x1UL) /**< PERCKCN0_T3D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_T3D_DIS                     (MXC_V_GCR_PERCKCN0_T3D_DIS << MXC_F_GCR_PERCKCN0_T3D_POS) /**< PERCKCN0_T3D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_T4D_POS                     19 /**< PERCKCN0_T4D Position */
 #define MXC_F_GCR_PERCKCN0_T4D                         ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_T4D_POS)) /**< PERCKCN0_T4D Mask */
 #define MXC_V_GCR_PERCKCN0_T4D_EN                      ((uint32_t)0x0UL) /**< PERCKCN0_T4D_EN Value */
 #define MXC_S_GCR_PERCKCN0_T4D_EN                      (MXC_V_GCR_PERCKCN0_T4D_EN << MXC_F_GCR_PERCKCN0_T4D_POS) /**< PERCKCN0_T4D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_T4D_DIS                     ((uint32_t)0x1UL) /**< PERCKCN0_T4D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_T4D_DIS                     (MXC_V_GCR_PERCKCN0_T4D_DIS << MXC_F_GCR_PERCKCN0_T4D_POS) /**< PERCKCN0_T4D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_T5D_POS                     20 /**< PERCKCN0_T5D Position */
 #define MXC_F_GCR_PERCKCN0_T5D                         ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_T5D_POS)) /**< PERCKCN0_T5D Mask */
 #define MXC_V_GCR_PERCKCN0_T5D_EN                      ((uint32_t)0x0UL) /**< PERCKCN0_T5D_EN Value */
 #define MXC_S_GCR_PERCKCN0_T5D_EN                      (MXC_V_GCR_PERCKCN0_T5D_EN << MXC_F_GCR_PERCKCN0_T5D_POS) /**< PERCKCN0_T5D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_T5D_DIS                     ((uint32_t)0x1UL) /**< PERCKCN0_T5D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_T5D_DIS                     (MXC_V_GCR_PERCKCN0_T5D_DIS << MXC_F_GCR_PERCKCN0_T5D_POS) /**< PERCKCN0_T5D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_ADCD_POS                    23 /**< PERCKCN0_ADCD Position */
 #define MXC_F_GCR_PERCKCN0_ADCD                        ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_ADCD_POS)) /**< PERCKCN0_ADCD Mask */
 #define MXC_V_GCR_PERCKCN0_ADCD_EN                     ((uint32_t)0x0UL) /**< PERCKCN0_ADCD_EN Value */
 #define MXC_S_GCR_PERCKCN0_ADCD_EN                     (MXC_V_GCR_PERCKCN0_ADCD_EN << MXC_F_GCR_PERCKCN0_ADCD_POS) /**< PERCKCN0_ADCD_EN Setting */
 #define MXC_V_GCR_PERCKCN0_ADCD_DIS                    ((uint32_t)0x1UL) /**< PERCKCN0_ADCD_DIS Value */
 #define MXC_S_GCR_PERCKCN0_ADCD_DIS                    (MXC_V_GCR_PERCKCN0_ADCD_DIS << MXC_F_GCR_PERCKCN0_ADCD_POS) /**< PERCKCN0_ADCD_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_RSV_0X19_POS                25 /**< PERCKCN0_RSV_0X19 Position */
 #define MXC_F_GCR_PERCKCN0_RSV_0X19                    ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_RSV_0X19_POS)) /**< PERCKCN0_RSV_0X19 Mask */

 #define MXC_F_GCR_PERCKCN0_I2C1D_POS                   28 /**< PERCKCN0_I2C1D Position */
 #define MXC_F_GCR_PERCKCN0_I2C1D                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_I2C1D_POS)) /**< PERCKCN0_I2C1D Mask */
 #define MXC_V_GCR_PERCKCN0_I2C1D_EN                    ((uint32_t)0x0UL) /**< PERCKCN0_I2C1D_EN Value */
 #define MXC_S_GCR_PERCKCN0_I2C1D_EN                    (MXC_V_GCR_PERCKCN0_I2C1D_EN << MXC_F_GCR_PERCKCN0_I2C1D_POS) /**< PERCKCN0_I2C1D_EN Setting */
 #define MXC_V_GCR_PERCKCN0_I2C1D_DIS                   ((uint32_t)0x1UL) /**< PERCKCN0_I2C1D_DIS Value */
 #define MXC_S_GCR_PERCKCN0_I2C1D_DIS                   (MXC_V_GCR_PERCKCN0_I2C1D_DIS << MXC_F_GCR_PERCKCN0_I2C1D_POS) /**< PERCKCN0_I2C1D_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_PTD_POS                     29 /**< PERCKCN0_PTD Position */
 #define MXC_F_GCR_PERCKCN0_PTD                         ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_PTD_POS)) /**< PERCKCN0_PTD Mask */
 #define MXC_V_GCR_PERCKCN0_PTD_EN                      ((uint32_t)0x0UL) /**< PERCKCN0_PTD_EN Value */
 #define MXC_S_GCR_PERCKCN0_PTD_EN                      (MXC_V_GCR_PERCKCN0_PTD_EN << MXC_F_GCR_PERCKCN0_PTD_POS) /**< PERCKCN0_PTD_EN Setting */
 #define MXC_V_GCR_PERCKCN0_PTD_DIS                     ((uint32_t)0x1UL) /**< PERCKCN0_PTD_DIS Value */
 #define MXC_S_GCR_PERCKCN0_PTD_DIS                     (MXC_V_GCR_PERCKCN0_PTD_DIS << MXC_F_GCR_PERCKCN0_PTD_POS) /**< PERCKCN0_PTD_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_SPIXIPD_POS                 30 /**< PERCKCN0_SPIXIPD Position */
 #define MXC_F_GCR_PERCKCN0_SPIXIPD                     ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_SPIXIPD_POS)) /**< PERCKCN0_SPIXIPD Mask */
 #define MXC_V_GCR_PERCKCN0_SPIXIPD_EN                  ((uint32_t)0x0UL) /**< PERCKCN0_SPIXIPD_EN Value */
 #define MXC_S_GCR_PERCKCN0_SPIXIPD_EN                  (MXC_V_GCR_PERCKCN0_SPIXIPD_EN << MXC_F_GCR_PERCKCN0_SPIXIPD_POS) /**< PERCKCN0_SPIXIPD_EN Setting */
 #define MXC_V_GCR_PERCKCN0_SPIXIPD_DIS                 ((uint32_t)0x1UL) /**< PERCKCN0_SPIXIPD_DIS Value */
 #define MXC_S_GCR_PERCKCN0_SPIXIPD_DIS                 (MXC_V_GCR_PERCKCN0_SPIXIPD_DIS << MXC_F_GCR_PERCKCN0_SPIXIPD_POS) /**< PERCKCN0_SPIXIPD_DIS Setting */

 #define MXC_F_GCR_PERCKCN0_SPIMD_POS                   31 /**< PERCKCN0_SPIMD Position */
 #define MXC_F_GCR_PERCKCN0_SPIMD                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN0_SPIMD_POS)) /**< PERCKCN0_SPIMD Mask */
 #define MXC_V_GCR_PERCKCN0_SPIMD_EN                    ((uint32_t)0x0UL) /**< PERCKCN0_SPIMD_EN Value */
 #define MXC_S_GCR_PERCKCN0_SPIMD_EN                    (MXC_V_GCR_PERCKCN0_SPIMD_EN << MXC_F_GCR_PERCKCN0_SPIMD_POS) /**< PERCKCN0_SPIMD_EN Setting */
 #define MXC_V_GCR_PERCKCN0_SPIMD_DIS                   ((uint32_t)0x1UL) /**< PERCKCN0_SPIMD_DIS Value */
 #define MXC_S_GCR_PERCKCN0_SPIMD_DIS                   (MXC_V_GCR_PERCKCN0_SPIMD_DIS << MXC_F_GCR_PERCKCN0_SPIMD_POS) /**< PERCKCN0_SPIMD_DIS Setting */

/**@} end of group GCR_PERCKCN0_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_MEMCKCN GCR_MEMCKCN
 * @brief    Memory Clock Control Register.
 * @{
 */
 #define MXC_F_GCR_MEMCKCN_FWS_POS                      0 /**< MEMCKCN_FWS Position */
 #define MXC_F_GCR_MEMCKCN_FWS                          ((uint32_t)(0x7UL << MXC_F_GCR_MEMCKCN_FWS_POS)) /**< MEMCKCN_FWS Mask */

 #define MXC_F_GCR_MEMCKCN_SYSRAM0LS_POS                16 /**< MEMCKCN_SYSRAM0LS Position */
 #define MXC_F_GCR_MEMCKCN_SYSRAM0LS                    ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_SYSRAM0LS_POS)) /**< MEMCKCN_SYSRAM0LS Mask */
 #define MXC_V_GCR_MEMCKCN_SYSRAM0LS_ACTIVE             ((uint32_t)0x0UL) /**< MEMCKCN_SYSRAM0LS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM0LS_ACTIVE             (MXC_V_GCR_MEMCKCN_SYSRAM0LS_ACTIVE << MXC_F_GCR_MEMCKCN_SYSRAM0LS_POS) /**< MEMCKCN_SYSRAM0LS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_SYSRAM0LS_LIGHT_SLEEP        ((uint32_t)0x1UL) /**< MEMCKCN_SYSRAM0LS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM0LS_LIGHT_SLEEP        (MXC_V_GCR_MEMCKCN_SYSRAM0LS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_SYSRAM0LS_POS) /**< MEMCKCN_SYSRAM0LS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_SYSRAM1LS_POS                17 /**< MEMCKCN_SYSRAM1LS Position */
 #define MXC_F_GCR_MEMCKCN_SYSRAM1LS                    ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_SYSRAM1LS_POS)) /**< MEMCKCN_SYSRAM1LS Mask */
 #define MXC_V_GCR_MEMCKCN_SYSRAM1LS_ACTIVE             ((uint32_t)0x0UL) /**< MEMCKCN_SYSRAM1LS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM1LS_ACTIVE             (MXC_V_GCR_MEMCKCN_SYSRAM1LS_ACTIVE << MXC_F_GCR_MEMCKCN_SYSRAM1LS_POS) /**< MEMCKCN_SYSRAM1LS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_SYSRAM1LS_LIGHT_SLEEP        ((uint32_t)0x1UL) /**< MEMCKCN_SYSRAM1LS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM1LS_LIGHT_SLEEP        (MXC_V_GCR_MEMCKCN_SYSRAM1LS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_SYSRAM1LS_POS) /**< MEMCKCN_SYSRAM1LS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_SYSRAM2LS_POS                18 /**< MEMCKCN_SYSRAM2LS Position */
 #define MXC_F_GCR_MEMCKCN_SYSRAM2LS                    ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_SYSRAM2LS_POS)) /**< MEMCKCN_SYSRAM2LS Mask */
 #define MXC_V_GCR_MEMCKCN_SYSRAM2LS_ACTIVE             ((uint32_t)0x0UL) /**< MEMCKCN_SYSRAM2LS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM2LS_ACTIVE             (MXC_V_GCR_MEMCKCN_SYSRAM2LS_ACTIVE << MXC_F_GCR_MEMCKCN_SYSRAM2LS_POS) /**< MEMCKCN_SYSRAM2LS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_SYSRAM2LS_LIGHT_SLEEP        ((uint32_t)0x1UL) /**< MEMCKCN_SYSRAM2LS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM2LS_LIGHT_SLEEP        (MXC_V_GCR_MEMCKCN_SYSRAM2LS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_SYSRAM2LS_POS) /**< MEMCKCN_SYSRAM2LS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_SYSRAM3LS_POS                19 /**< MEMCKCN_SYSRAM3LS Position */
 #define MXC_F_GCR_MEMCKCN_SYSRAM3LS                    ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_SYSRAM3LS_POS)) /**< MEMCKCN_SYSRAM3LS Mask */
 #define MXC_V_GCR_MEMCKCN_SYSRAM3LS_ACTIVE             ((uint32_t)0x0UL) /**< MEMCKCN_SYSRAM3LS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM3LS_ACTIVE             (MXC_V_GCR_MEMCKCN_SYSRAM3LS_ACTIVE << MXC_F_GCR_MEMCKCN_SYSRAM3LS_POS) /**< MEMCKCN_SYSRAM3LS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_SYSRAM3LS_LIGHT_SLEEP        ((uint32_t)0x1UL) /**< MEMCKCN_SYSRAM3LS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM3LS_LIGHT_SLEEP        (MXC_V_GCR_MEMCKCN_SYSRAM3LS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_SYSRAM3LS_POS) /**< MEMCKCN_SYSRAM3LS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_SYSRAM4LS_POS                20 /**< MEMCKCN_SYSRAM4LS Position */
 #define MXC_F_GCR_MEMCKCN_SYSRAM4LS                    ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_SYSRAM4LS_POS)) /**< MEMCKCN_SYSRAM4LS Mask */
 #define MXC_V_GCR_MEMCKCN_SYSRAM4LS_ACTIVE             ((uint32_t)0x0UL) /**< MEMCKCN_SYSRAM4LS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM4LS_ACTIVE             (MXC_V_GCR_MEMCKCN_SYSRAM4LS_ACTIVE << MXC_F_GCR_MEMCKCN_SYSRAM4LS_POS) /**< MEMCKCN_SYSRAM4LS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_SYSRAM4LS_LIGHT_SLEEP        ((uint32_t)0x1UL) /**< MEMCKCN_SYSRAM4LS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM4LS_LIGHT_SLEEP        (MXC_V_GCR_MEMCKCN_SYSRAM4LS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_SYSRAM4LS_POS) /**< MEMCKCN_SYSRAM4LS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_SYSRAM5LS_POS                21 /**< MEMCKCN_SYSRAM5LS Position */
 #define MXC_F_GCR_MEMCKCN_SYSRAM5LS                    ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_SYSRAM5LS_POS)) /**< MEMCKCN_SYSRAM5LS Mask */
 #define MXC_V_GCR_MEMCKCN_SYSRAM5LS_ACTIVE             ((uint32_t)0x0UL) /**< MEMCKCN_SYSRAM5LS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM5LS_ACTIVE             (MXC_V_GCR_MEMCKCN_SYSRAM5LS_ACTIVE << MXC_F_GCR_MEMCKCN_SYSRAM5LS_POS) /**< MEMCKCN_SYSRAM5LS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_SYSRAM5LS_LIGHT_SLEEP        ((uint32_t)0x1UL) /**< MEMCKCN_SYSRAM5LS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM5LS_LIGHT_SLEEP        (MXC_V_GCR_MEMCKCN_SYSRAM5LS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_SYSRAM5LS_POS) /**< MEMCKCN_SYSRAM5LS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_SYSRAM6LS_POS                22 /**< MEMCKCN_SYSRAM6LS Position */
 #define MXC_F_GCR_MEMCKCN_SYSRAM6LS                    ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_SYSRAM6LS_POS)) /**< MEMCKCN_SYSRAM6LS Mask */
 #define MXC_V_GCR_MEMCKCN_SYSRAM6LS_ACTIVE             ((uint32_t)0x0UL) /**< MEMCKCN_SYSRAM6LS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM6LS_ACTIVE             (MXC_V_GCR_MEMCKCN_SYSRAM6LS_ACTIVE << MXC_F_GCR_MEMCKCN_SYSRAM6LS_POS) /**< MEMCKCN_SYSRAM6LS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_SYSRAM6LS_LIGHT_SLEEP        ((uint32_t)0x1UL) /**< MEMCKCN_SYSRAM6LS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_SYSRAM6LS_LIGHT_SLEEP        (MXC_V_GCR_MEMCKCN_SYSRAM6LS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_SYSRAM6LS_POS) /**< MEMCKCN_SYSRAM6LS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_ICACHELS_POS                 24 /**< MEMCKCN_ICACHELS Position */
 #define MXC_F_GCR_MEMCKCN_ICACHELS                     ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_ICACHELS_POS)) /**< MEMCKCN_ICACHELS Mask */
 #define MXC_V_GCR_MEMCKCN_ICACHELS_ACTIVE              ((uint32_t)0x0UL) /**< MEMCKCN_ICACHELS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_ICACHELS_ACTIVE              (MXC_V_GCR_MEMCKCN_ICACHELS_ACTIVE << MXC_F_GCR_MEMCKCN_ICACHELS_POS) /**< MEMCKCN_ICACHELS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_ICACHELS_LIGHT_SLEEP         ((uint32_t)0x1UL) /**< MEMCKCN_ICACHELS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_ICACHELS_LIGHT_SLEEP         (MXC_V_GCR_MEMCKCN_ICACHELS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_ICACHELS_POS) /**< MEMCKCN_ICACHELS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_ICACHEXIPLS_POS              25 /**< MEMCKCN_ICACHEXIPLS Position */
 #define MXC_F_GCR_MEMCKCN_ICACHEXIPLS                  ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_ICACHEXIPLS_POS)) /**< MEMCKCN_ICACHEXIPLS Mask */
 #define MXC_V_GCR_MEMCKCN_ICACHEXIPLS_ACTIVE           ((uint32_t)0x0UL) /**< MEMCKCN_ICACHEXIPLS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_ICACHEXIPLS_ACTIVE           (MXC_V_GCR_MEMCKCN_ICACHEXIPLS_ACTIVE << MXC_F_GCR_MEMCKCN_ICACHEXIPLS_POS) /**< MEMCKCN_ICACHEXIPLS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_ICACHEXIPLS_LIGHT_SLEEP      ((uint32_t)0x1UL) /**< MEMCKCN_ICACHEXIPLS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_ICACHEXIPLS_LIGHT_SLEEP      (MXC_V_GCR_MEMCKCN_ICACHEXIPLS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_ICACHEXIPLS_POS) /**< MEMCKCN_ICACHEXIPLS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_SCACHELS_POS                 26 /**< MEMCKCN_SCACHELS Position */
 #define MXC_F_GCR_MEMCKCN_SCACHELS                     ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_SCACHELS_POS)) /**< MEMCKCN_SCACHELS Mask */
 #define MXC_V_GCR_MEMCKCN_SCACHELS_ACTIVE              ((uint32_t)0x0UL) /**< MEMCKCN_SCACHELS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_SCACHELS_ACTIVE              (MXC_V_GCR_MEMCKCN_SCACHELS_ACTIVE << MXC_F_GCR_MEMCKCN_SCACHELS_POS) /**< MEMCKCN_SCACHELS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_SCACHELS_LIGHT_SLEEP         ((uint32_t)0x1UL) /**< MEMCKCN_SCACHELS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_SCACHELS_LIGHT_SLEEP         (MXC_V_GCR_MEMCKCN_SCACHELS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_SCACHELS_POS) /**< MEMCKCN_SCACHELS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_CRYPTOLS_POS                 27 /**< MEMCKCN_CRYPTOLS Position */
 #define MXC_F_GCR_MEMCKCN_CRYPTOLS                     ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_CRYPTOLS_POS)) /**< MEMCKCN_CRYPTOLS Mask */
 #define MXC_V_GCR_MEMCKCN_CRYPTOLS_ACTIVE              ((uint32_t)0x0UL) /**< MEMCKCN_CRYPTOLS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_CRYPTOLS_ACTIVE              (MXC_V_GCR_MEMCKCN_CRYPTOLS_ACTIVE << MXC_F_GCR_MEMCKCN_CRYPTOLS_POS) /**< MEMCKCN_CRYPTOLS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_CRYPTOLS_LIGHT_SLEEP         ((uint32_t)0x1UL) /**< MEMCKCN_CRYPTOLS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_CRYPTOLS_LIGHT_SLEEP         (MXC_V_GCR_MEMCKCN_CRYPTOLS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_CRYPTOLS_POS) /**< MEMCKCN_CRYPTOLS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_USBLS_POS                    28 /**< MEMCKCN_USBLS Position */
 #define MXC_F_GCR_MEMCKCN_USBLS                        ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_USBLS_POS)) /**< MEMCKCN_USBLS Mask */
 #define MXC_V_GCR_MEMCKCN_USBLS_ACTIVE                 ((uint32_t)0x0UL) /**< MEMCKCN_USBLS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_USBLS_ACTIVE                 (MXC_V_GCR_MEMCKCN_USBLS_ACTIVE << MXC_F_GCR_MEMCKCN_USBLS_POS) /**< MEMCKCN_USBLS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_USBLS_LIGHT_SLEEP            ((uint32_t)0x1UL) /**< MEMCKCN_USBLS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_USBLS_LIGHT_SLEEP            (MXC_V_GCR_MEMCKCN_USBLS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_USBLS_POS) /**< MEMCKCN_USBLS_LIGHT_SLEEP Setting */

 #define MXC_F_GCR_MEMCKCN_ROMLS_POS                    29 /**< MEMCKCN_ROMLS Position */
 #define MXC_F_GCR_MEMCKCN_ROMLS                        ((uint32_t)(0x1UL << MXC_F_GCR_MEMCKCN_ROMLS_POS)) /**< MEMCKCN_ROMLS Mask */
 #define MXC_V_GCR_MEMCKCN_ROMLS_ACTIVE                 ((uint32_t)0x0UL) /**< MEMCKCN_ROMLS_ACTIVE Value */
 #define MXC_S_GCR_MEMCKCN_ROMLS_ACTIVE                 (MXC_V_GCR_MEMCKCN_ROMLS_ACTIVE << MXC_F_GCR_MEMCKCN_ROMLS_POS) /**< MEMCKCN_ROMLS_ACTIVE Setting */
 #define MXC_V_GCR_MEMCKCN_ROMLS_LIGHT_SLEEP            ((uint32_t)0x1UL) /**< MEMCKCN_ROMLS_LIGHT_SLEEP Value */
 #define MXC_S_GCR_MEMCKCN_ROMLS_LIGHT_SLEEP            (MXC_V_GCR_MEMCKCN_ROMLS_LIGHT_SLEEP << MXC_F_GCR_MEMCKCN_ROMLS_POS) /**< MEMCKCN_ROMLS_LIGHT_SLEEP Setting */

/**@} end of group GCR_MEMCKCN_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_MEMZCN GCR_MEMZCN
 * @brief    Memory Zeroize Control.
 * @{
 */
 #define MXC_F_GCR_MEMZCN_SRAM0Z_POS                    0 /**< MEMZCN_SRAM0Z Position */
 #define MXC_F_GCR_MEMZCN_SRAM0Z                        ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_SRAM0Z_POS)) /**< MEMZCN_SRAM0Z Mask */
 #define MXC_V_GCR_MEMZCN_SRAM0Z_NOP                    ((uint32_t)0x0UL) /**< MEMZCN_SRAM0Z_NOP Value */
 #define MXC_S_GCR_MEMZCN_SRAM0Z_NOP                    (MXC_V_GCR_MEMZCN_SRAM0Z_NOP << MXC_F_GCR_MEMZCN_SRAM0Z_POS) /**< MEMZCN_SRAM0Z_NOP Setting */
 #define MXC_V_GCR_MEMZCN_SRAM0Z_START                  ((uint32_t)0x1UL) /**< MEMZCN_SRAM0Z_START Value */
 #define MXC_S_GCR_MEMZCN_SRAM0Z_START                  (MXC_V_GCR_MEMZCN_SRAM0Z_START << MXC_F_GCR_MEMZCN_SRAM0Z_POS) /**< MEMZCN_SRAM0Z_START Setting */

 #define MXC_F_GCR_MEMZCN_SRAM1Z_POS                    1 /**< MEMZCN_SRAM1Z Position */
 #define MXC_F_GCR_MEMZCN_SRAM1Z                        ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_SRAM1Z_POS)) /**< MEMZCN_SRAM1Z Mask */
 #define MXC_V_GCR_MEMZCN_SRAM1Z_NOP                    ((uint32_t)0x0UL) /**< MEMZCN_SRAM1Z_NOP Value */
 #define MXC_S_GCR_MEMZCN_SRAM1Z_NOP                    (MXC_V_GCR_MEMZCN_SRAM1Z_NOP << MXC_F_GCR_MEMZCN_SRAM1Z_POS) /**< MEMZCN_SRAM1Z_NOP Setting */
 #define MXC_V_GCR_MEMZCN_SRAM1Z_START                  ((uint32_t)0x1UL) /**< MEMZCN_SRAM1Z_START Value */
 #define MXC_S_GCR_MEMZCN_SRAM1Z_START                  (MXC_V_GCR_MEMZCN_SRAM1Z_START << MXC_F_GCR_MEMZCN_SRAM1Z_POS) /**< MEMZCN_SRAM1Z_START Setting */

 #define MXC_F_GCR_MEMZCN_SRAM2Z_POS                    2 /**< MEMZCN_SRAM2Z Position */
 #define MXC_F_GCR_MEMZCN_SRAM2Z                        ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_SRAM2Z_POS)) /**< MEMZCN_SRAM2Z Mask */
 #define MXC_V_GCR_MEMZCN_SRAM2Z_NOP                    ((uint32_t)0x0UL) /**< MEMZCN_SRAM2Z_NOP Value */
 #define MXC_S_GCR_MEMZCN_SRAM2Z_NOP                    (MXC_V_GCR_MEMZCN_SRAM2Z_NOP << MXC_F_GCR_MEMZCN_SRAM2Z_POS) /**< MEMZCN_SRAM2Z_NOP Setting */
 #define MXC_V_GCR_MEMZCN_SRAM2Z_START                  ((uint32_t)0x1UL) /**< MEMZCN_SRAM2Z_START Value */
 #define MXC_S_GCR_MEMZCN_SRAM2Z_START                  (MXC_V_GCR_MEMZCN_SRAM2Z_START << MXC_F_GCR_MEMZCN_SRAM2Z_POS) /**< MEMZCN_SRAM2Z_START Setting */

 #define MXC_F_GCR_MEMZCN_SRAM3Z_POS                    3 /**< MEMZCN_SRAM3Z Position */
 #define MXC_F_GCR_MEMZCN_SRAM3Z                        ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_SRAM3Z_POS)) /**< MEMZCN_SRAM3Z Mask */
 #define MXC_V_GCR_MEMZCN_SRAM3Z_NOP                    ((uint32_t)0x0UL) /**< MEMZCN_SRAM3Z_NOP Value */
 #define MXC_S_GCR_MEMZCN_SRAM3Z_NOP                    (MXC_V_GCR_MEMZCN_SRAM3Z_NOP << MXC_F_GCR_MEMZCN_SRAM3Z_POS) /**< MEMZCN_SRAM3Z_NOP Setting */
 #define MXC_V_GCR_MEMZCN_SRAM3Z_START                  ((uint32_t)0x1UL) /**< MEMZCN_SRAM3Z_START Value */
 #define MXC_S_GCR_MEMZCN_SRAM3Z_START                  (MXC_V_GCR_MEMZCN_SRAM3Z_START << MXC_F_GCR_MEMZCN_SRAM3Z_POS) /**< MEMZCN_SRAM3Z_START Setting */

 #define MXC_F_GCR_MEMZCN_SRAM4Z_POS                    4 /**< MEMZCN_SRAM4Z Position */
 #define MXC_F_GCR_MEMZCN_SRAM4Z                        ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_SRAM4Z_POS)) /**< MEMZCN_SRAM4Z Mask */
 #define MXC_V_GCR_MEMZCN_SRAM4Z_NOP                    ((uint32_t)0x0UL) /**< MEMZCN_SRAM4Z_NOP Value */
 #define MXC_S_GCR_MEMZCN_SRAM4Z_NOP                    (MXC_V_GCR_MEMZCN_SRAM4Z_NOP << MXC_F_GCR_MEMZCN_SRAM4Z_POS) /**< MEMZCN_SRAM4Z_NOP Setting */
 #define MXC_V_GCR_MEMZCN_SRAM4Z_START                  ((uint32_t)0x1UL) /**< MEMZCN_SRAM4Z_START Value */
 #define MXC_S_GCR_MEMZCN_SRAM4Z_START                  (MXC_V_GCR_MEMZCN_SRAM4Z_START << MXC_F_GCR_MEMZCN_SRAM4Z_POS) /**< MEMZCN_SRAM4Z_START Setting */

 #define MXC_F_GCR_MEMZCN_SRAM5Z_POS                    5 /**< MEMZCN_SRAM5Z Position */
 #define MXC_F_GCR_MEMZCN_SRAM5Z                        ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_SRAM5Z_POS)) /**< MEMZCN_SRAM5Z Mask */
 #define MXC_V_GCR_MEMZCN_SRAM5Z_NOP                    ((uint32_t)0x0UL) /**< MEMZCN_SRAM5Z_NOP Value */
 #define MXC_S_GCR_MEMZCN_SRAM5Z_NOP                    (MXC_V_GCR_MEMZCN_SRAM5Z_NOP << MXC_F_GCR_MEMZCN_SRAM5Z_POS) /**< MEMZCN_SRAM5Z_NOP Setting */
 #define MXC_V_GCR_MEMZCN_SRAM5Z_START                  ((uint32_t)0x1UL) /**< MEMZCN_SRAM5Z_START Value */
 #define MXC_S_GCR_MEMZCN_SRAM5Z_START                  (MXC_V_GCR_MEMZCN_SRAM5Z_START << MXC_F_GCR_MEMZCN_SRAM5Z_POS) /**< MEMZCN_SRAM5Z_START Setting */

 #define MXC_F_GCR_MEMZCN_SRAM6Z_POS                    6 /**< MEMZCN_SRAM6Z Position */
 #define MXC_F_GCR_MEMZCN_SRAM6Z                        ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_SRAM6Z_POS)) /**< MEMZCN_SRAM6Z Mask */
 #define MXC_V_GCR_MEMZCN_SRAM6Z_NOP                    ((uint32_t)0x0UL) /**< MEMZCN_SRAM6Z_NOP Value */
 #define MXC_S_GCR_MEMZCN_SRAM6Z_NOP                    (MXC_V_GCR_MEMZCN_SRAM6Z_NOP << MXC_F_GCR_MEMZCN_SRAM6Z_POS) /**< MEMZCN_SRAM6Z_NOP Setting */
 #define MXC_V_GCR_MEMZCN_SRAM6Z_START                  ((uint32_t)0x1UL) /**< MEMZCN_SRAM6Z_START Value */
 #define MXC_S_GCR_MEMZCN_SRAM6Z_START                  (MXC_V_GCR_MEMZCN_SRAM6Z_START << MXC_F_GCR_MEMZCN_SRAM6Z_POS) /**< MEMZCN_SRAM6Z_START Setting */

 #define MXC_F_GCR_MEMZCN_ICACHEZ_POS                   8 /**< MEMZCN_ICACHEZ Position */
 #define MXC_F_GCR_MEMZCN_ICACHEZ                       ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_ICACHEZ_POS)) /**< MEMZCN_ICACHEZ Mask */
 #define MXC_V_GCR_MEMZCN_ICACHEZ_NOP                   ((uint32_t)0x0UL) /**< MEMZCN_ICACHEZ_NOP Value */
 #define MXC_S_GCR_MEMZCN_ICACHEZ_NOP                   (MXC_V_GCR_MEMZCN_ICACHEZ_NOP << MXC_F_GCR_MEMZCN_ICACHEZ_POS) /**< MEMZCN_ICACHEZ_NOP Setting */
 #define MXC_V_GCR_MEMZCN_ICACHEZ_START                 ((uint32_t)0x1UL) /**< MEMZCN_ICACHEZ_START Value */
 #define MXC_S_GCR_MEMZCN_ICACHEZ_START                 (MXC_V_GCR_MEMZCN_ICACHEZ_START << MXC_F_GCR_MEMZCN_ICACHEZ_POS) /**< MEMZCN_ICACHEZ_START Setting */

 #define MXC_F_GCR_MEMZCN_ICACHEXIPZ_POS                9 /**< MEMZCN_ICACHEXIPZ Position */
 #define MXC_F_GCR_MEMZCN_ICACHEXIPZ                    ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_ICACHEXIPZ_POS)) /**< MEMZCN_ICACHEXIPZ Mask */
 #define MXC_V_GCR_MEMZCN_ICACHEXIPZ_NOP                ((uint32_t)0x0UL) /**< MEMZCN_ICACHEXIPZ_NOP Value */
 #define MXC_S_GCR_MEMZCN_ICACHEXIPZ_NOP                (MXC_V_GCR_MEMZCN_ICACHEXIPZ_NOP << MXC_F_GCR_MEMZCN_ICACHEXIPZ_POS) /**< MEMZCN_ICACHEXIPZ_NOP Setting */
 #define MXC_V_GCR_MEMZCN_ICACHEXIPZ_START              ((uint32_t)0x1UL) /**< MEMZCN_ICACHEXIPZ_START Value */
 #define MXC_S_GCR_MEMZCN_ICACHEXIPZ_START              (MXC_V_GCR_MEMZCN_ICACHEXIPZ_START << MXC_F_GCR_MEMZCN_ICACHEXIPZ_POS) /**< MEMZCN_ICACHEXIPZ_START Setting */

 #define MXC_F_GCR_MEMZCN_SCACHEDATAZ_POS               10 /**< MEMZCN_SCACHEDATAZ Position */
 #define MXC_F_GCR_MEMZCN_SCACHEDATAZ                   ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_SCACHEDATAZ_POS)) /**< MEMZCN_SCACHEDATAZ Mask */
 #define MXC_V_GCR_MEMZCN_SCACHEDATAZ_NOP               ((uint32_t)0x0UL) /**< MEMZCN_SCACHEDATAZ_NOP Value */
 #define MXC_S_GCR_MEMZCN_SCACHEDATAZ_NOP               (MXC_V_GCR_MEMZCN_SCACHEDATAZ_NOP << MXC_F_GCR_MEMZCN_SCACHEDATAZ_POS) /**< MEMZCN_SCACHEDATAZ_NOP Setting */
 #define MXC_V_GCR_MEMZCN_SCACHEDATAZ_START             ((uint32_t)0x1UL) /**< MEMZCN_SCACHEDATAZ_START Value */
 #define MXC_S_GCR_MEMZCN_SCACHEDATAZ_START             (MXC_V_GCR_MEMZCN_SCACHEDATAZ_START << MXC_F_GCR_MEMZCN_SCACHEDATAZ_POS) /**< MEMZCN_SCACHEDATAZ_START Setting */

 #define MXC_F_GCR_MEMZCN_SCACHETAGZ_POS                11 /**< MEMZCN_SCACHETAGZ Position */
 #define MXC_F_GCR_MEMZCN_SCACHETAGZ                    ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_SCACHETAGZ_POS)) /**< MEMZCN_SCACHETAGZ Mask */
 #define MXC_V_GCR_MEMZCN_SCACHETAGZ_NOP                ((uint32_t)0x0UL) /**< MEMZCN_SCACHETAGZ_NOP Value */
 #define MXC_S_GCR_MEMZCN_SCACHETAGZ_NOP                (MXC_V_GCR_MEMZCN_SCACHETAGZ_NOP << MXC_F_GCR_MEMZCN_SCACHETAGZ_POS) /**< MEMZCN_SCACHETAGZ_NOP Setting */
 #define MXC_V_GCR_MEMZCN_SCACHETAGZ_START              ((uint32_t)0x1UL) /**< MEMZCN_SCACHETAGZ_START Value */
 #define MXC_S_GCR_MEMZCN_SCACHETAGZ_START              (MXC_V_GCR_MEMZCN_SCACHETAGZ_START << MXC_F_GCR_MEMZCN_SCACHETAGZ_POS) /**< MEMZCN_SCACHETAGZ_START Setting */

 #define MXC_F_GCR_MEMZCN_CRYPTOZ_POS                   12 /**< MEMZCN_CRYPTOZ Position */
 #define MXC_F_GCR_MEMZCN_CRYPTOZ                       ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_CRYPTOZ_POS)) /**< MEMZCN_CRYPTOZ Mask */
 #define MXC_V_GCR_MEMZCN_CRYPTOZ_NOP                   ((uint32_t)0x0UL) /**< MEMZCN_CRYPTOZ_NOP Value */
 #define MXC_S_GCR_MEMZCN_CRYPTOZ_NOP                   (MXC_V_GCR_MEMZCN_CRYPTOZ_NOP << MXC_F_GCR_MEMZCN_CRYPTOZ_POS) /**< MEMZCN_CRYPTOZ_NOP Setting */
 #define MXC_V_GCR_MEMZCN_CRYPTOZ_START                 ((uint32_t)0x1UL) /**< MEMZCN_CRYPTOZ_START Value */
 #define MXC_S_GCR_MEMZCN_CRYPTOZ_START                 (MXC_V_GCR_MEMZCN_CRYPTOZ_START << MXC_F_GCR_MEMZCN_CRYPTOZ_POS) /**< MEMZCN_CRYPTOZ_START Setting */

 #define MXC_F_GCR_MEMZCN_USBFIFOZ_POS                  13 /**< MEMZCN_USBFIFOZ Position */
 #define MXC_F_GCR_MEMZCN_USBFIFOZ                      ((uint32_t)(0x1UL << MXC_F_GCR_MEMZCN_USBFIFOZ_POS)) /**< MEMZCN_USBFIFOZ Mask */
 #define MXC_V_GCR_MEMZCN_USBFIFOZ_NOP                  ((uint32_t)0x0UL) /**< MEMZCN_USBFIFOZ_NOP Value */
 #define MXC_S_GCR_MEMZCN_USBFIFOZ_NOP                  (MXC_V_GCR_MEMZCN_USBFIFOZ_NOP << MXC_F_GCR_MEMZCN_USBFIFOZ_POS) /**< MEMZCN_USBFIFOZ_NOP Setting */
 #define MXC_V_GCR_MEMZCN_USBFIFOZ_START                ((uint32_t)0x1UL) /**< MEMZCN_USBFIFOZ_START Value */
 #define MXC_S_GCR_MEMZCN_USBFIFOZ_START                (MXC_V_GCR_MEMZCN_USBFIFOZ_START << MXC_F_GCR_MEMZCN_USBFIFOZ_POS) /**< MEMZCN_USBFIFOZ_START Setting */

/**@} end of group GCR_MEMZCN_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_SYSST GCR_SYSST
 * @brief    System Status Register.
 * @{
 */
 #define MXC_F_GCR_SYSST_ICECLOCK_POS                   0 /**< SYSST_ICECLOCK Position */
 #define MXC_F_GCR_SYSST_ICECLOCK                       ((uint32_t)(0x1UL << MXC_F_GCR_SYSST_ICECLOCK_POS)) /**< SYSST_ICECLOCK Mask */
 #define MXC_V_GCR_SYSST_ICECLOCK_UNLOCKED              ((uint32_t)0x0UL) /**< SYSST_ICECLOCK_UNLOCKED Value */
 #define MXC_S_GCR_SYSST_ICECLOCK_UNLOCKED              (MXC_V_GCR_SYSST_ICECLOCK_UNLOCKED << MXC_F_GCR_SYSST_ICECLOCK_POS) /**< SYSST_ICECLOCK_UNLOCKED Setting */
 #define MXC_V_GCR_SYSST_ICECLOCK_LOCKED                ((uint32_t)0x1UL) /**< SYSST_ICECLOCK_LOCKED Value */
 #define MXC_S_GCR_SYSST_ICECLOCK_LOCKED                (MXC_V_GCR_SYSST_ICECLOCK_LOCKED << MXC_F_GCR_SYSST_ICECLOCK_POS) /**< SYSST_ICECLOCK_LOCKED Setting */

 #define MXC_F_GCR_SYSST_CODEINTERR_POS                 1 /**< SYSST_CODEINTERR Position */
 #define MXC_F_GCR_SYSST_CODEINTERR                     ((uint32_t)(0x1UL << MXC_F_GCR_SYSST_CODEINTERR_POS)) /**< SYSST_CODEINTERR Mask */
 #define MXC_V_GCR_SYSST_CODEINTERR_NORM                ((uint32_t)0x0UL) /**< SYSST_CODEINTERR_NORM Value */
 #define MXC_S_GCR_SYSST_CODEINTERR_NORM                (MXC_V_GCR_SYSST_CODEINTERR_NORM << MXC_F_GCR_SYSST_CODEINTERR_POS) /**< SYSST_CODEINTERR_NORM Setting */
 #define MXC_V_GCR_SYSST_CODEINTERR_CODE                ((uint32_t)0x1UL) /**< SYSST_CODEINTERR_CODE Value */
 #define MXC_S_GCR_SYSST_CODEINTERR_CODE                (MXC_V_GCR_SYSST_CODEINTERR_CODE << MXC_F_GCR_SYSST_CODEINTERR_POS) /**< SYSST_CODEINTERR_CODE Setting */

 #define MXC_F_GCR_SYSST_SCMEMF_POS                     5 /**< SYSST_SCMEMF Position */
 #define MXC_F_GCR_SYSST_SCMEMF                         ((uint32_t)(0x1UL << MXC_F_GCR_SYSST_SCMEMF_POS)) /**< SYSST_SCMEMF Mask */
 #define MXC_V_GCR_SYSST_SCMEMF_NORM                    ((uint32_t)0x0UL) /**< SYSST_SCMEMF_NORM Value */
 #define MXC_S_GCR_SYSST_SCMEMF_NORM                    (MXC_V_GCR_SYSST_SCMEMF_NORM << MXC_F_GCR_SYSST_SCMEMF_POS) /**< SYSST_SCMEMF_NORM Setting */
 #define MXC_V_GCR_SYSST_SCMEMF_MEMORY                  ((uint32_t)0x1UL) /**< SYSST_SCMEMF_MEMORY Value */
 #define MXC_S_GCR_SYSST_SCMEMF_MEMORY                  (MXC_V_GCR_SYSST_SCMEMF_MEMORY << MXC_F_GCR_SYSST_SCMEMF_POS) /**< SYSST_SCMEMF_MEMORY Setting */

/**@} end of group GCR_SYSST_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_RSTR1 GCR_RSTR1
 * @brief    Reset 1.
 * @{
 */
 #define MXC_F_GCR_RSTR1_I2C1_POS                       0 /**< RSTR1_I2C1 Position */
 #define MXC_F_GCR_RSTR1_I2C1                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_I2C1_POS)) /**< RSTR1_I2C1 Mask */
 #define MXC_V_GCR_RSTR1_I2C1_RFU                       ((uint32_t)0x0UL) /**< RSTR1_I2C1_RFU Value */
 #define MXC_S_GCR_RSTR1_I2C1_RFU                       (MXC_V_GCR_RSTR1_I2C1_RFU << MXC_F_GCR_RSTR1_I2C1_POS) /**< RSTR1_I2C1_RFU Setting */
 #define MXC_V_GCR_RSTR1_I2C1_RESET                     ((uint32_t)0x1UL) /**< RSTR1_I2C1_RESET Value */
 #define MXC_S_GCR_RSTR1_I2C1_RESET                     (MXC_V_GCR_RSTR1_I2C1_RESET << MXC_F_GCR_RSTR1_I2C1_POS) /**< RSTR1_I2C1_RESET Setting */
 #define MXC_V_GCR_RSTR1_I2C1_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR1_I2C1_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_I2C1_RESET_DONE                (MXC_V_GCR_RSTR1_I2C1_RESET_DONE << MXC_F_GCR_RSTR1_I2C1_POS) /**< RSTR1_I2C1_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_I2C1_BUSY                      ((uint32_t)0x1UL) /**< RSTR1_I2C1_BUSY Value */
 #define MXC_S_GCR_RSTR1_I2C1_BUSY                      (MXC_V_GCR_RSTR1_I2C1_BUSY << MXC_F_GCR_RSTR1_I2C1_POS) /**< RSTR1_I2C1_BUSY Setting */

 #define MXC_F_GCR_RSTR1_PT_POS                         1 /**< RSTR1_PT Position */
 #define MXC_F_GCR_RSTR1_PT                             ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_PT_POS)) /**< RSTR1_PT Mask */
 #define MXC_V_GCR_RSTR1_PT_RFU                         ((uint32_t)0x0UL) /**< RSTR1_PT_RFU Value */
 #define MXC_S_GCR_RSTR1_PT_RFU                         (MXC_V_GCR_RSTR1_PT_RFU << MXC_F_GCR_RSTR1_PT_POS) /**< RSTR1_PT_RFU Setting */
 #define MXC_V_GCR_RSTR1_PT_RESET                       ((uint32_t)0x1UL) /**< RSTR1_PT_RESET Value */
 #define MXC_S_GCR_RSTR1_PT_RESET                       (MXC_V_GCR_RSTR1_PT_RESET << MXC_F_GCR_RSTR1_PT_POS) /**< RSTR1_PT_RESET Setting */
 #define MXC_V_GCR_RSTR1_PT_RESET_DONE                  ((uint32_t)0x0UL) /**< RSTR1_PT_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_PT_RESET_DONE                  (MXC_V_GCR_RSTR1_PT_RESET_DONE << MXC_F_GCR_RSTR1_PT_POS) /**< RSTR1_PT_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_PT_BUSY                        ((uint32_t)0x1UL) /**< RSTR1_PT_BUSY Value */
 #define MXC_S_GCR_RSTR1_PT_BUSY                        (MXC_V_GCR_RSTR1_PT_BUSY << MXC_F_GCR_RSTR1_PT_POS) /**< RSTR1_PT_BUSY Setting */

 #define MXC_F_GCR_RSTR1_RSV_0X02_POS                   2 /**< RSTR1_RSV_0X02 Position */
 #define MXC_F_GCR_RSTR1_RSV_0X02                       ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_RSV_0X02_POS)) /**< RSTR1_RSV_0X02 Mask */

 #define MXC_F_GCR_RSTR1_SPIXIP_POS                     3 /**< RSTR1_SPIXIP Position */
 #define MXC_F_GCR_RSTR1_SPIXIP                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_SPIXIP_POS)) /**< RSTR1_SPIXIP Mask */
 #define MXC_V_GCR_RSTR1_SPIXIP_RFU                     ((uint32_t)0x0UL) /**< RSTR1_SPIXIP_RFU Value */
 #define MXC_S_GCR_RSTR1_SPIXIP_RFU                     (MXC_V_GCR_RSTR1_SPIXIP_RFU << MXC_F_GCR_RSTR1_SPIXIP_POS) /**< RSTR1_SPIXIP_RFU Setting */
 #define MXC_V_GCR_RSTR1_SPIXIP_RESET                   ((uint32_t)0x1UL) /**< RSTR1_SPIXIP_RESET Value */
 #define MXC_S_GCR_RSTR1_SPIXIP_RESET                   (MXC_V_GCR_RSTR1_SPIXIP_RESET << MXC_F_GCR_RSTR1_SPIXIP_POS) /**< RSTR1_SPIXIP_RESET Setting */
 #define MXC_V_GCR_RSTR1_SPIXIP_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR1_SPIXIP_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_SPIXIP_RESET_DONE              (MXC_V_GCR_RSTR1_SPIXIP_RESET_DONE << MXC_F_GCR_RSTR1_SPIXIP_POS) /**< RSTR1_SPIXIP_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_SPIXIP_BUSY                    ((uint32_t)0x1UL) /**< RSTR1_SPIXIP_BUSY Value */
 #define MXC_S_GCR_RSTR1_SPIXIP_BUSY                    (MXC_V_GCR_RSTR1_SPIXIP_BUSY << MXC_F_GCR_RSTR1_SPIXIP_POS) /**< RSTR1_SPIXIP_BUSY Setting */

 #define MXC_F_GCR_RSTR1_XSPIM_POS                      4 /**< RSTR1_XSPIM Position */
 #define MXC_F_GCR_RSTR1_XSPIM                          ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_XSPIM_POS)) /**< RSTR1_XSPIM Mask */
 #define MXC_V_GCR_RSTR1_XSPIM_RFU                      ((uint32_t)0x0UL) /**< RSTR1_XSPIM_RFU Value */
 #define MXC_S_GCR_RSTR1_XSPIM_RFU                      (MXC_V_GCR_RSTR1_XSPIM_RFU << MXC_F_GCR_RSTR1_XSPIM_POS) /**< RSTR1_XSPIM_RFU Setting */
 #define MXC_V_GCR_RSTR1_XSPIM_RESET                    ((uint32_t)0x1UL) /**< RSTR1_XSPIM_RESET Value */
 #define MXC_S_GCR_RSTR1_XSPIM_RESET                    (MXC_V_GCR_RSTR1_XSPIM_RESET << MXC_F_GCR_RSTR1_XSPIM_POS) /**< RSTR1_XSPIM_RESET Setting */
 #define MXC_V_GCR_RSTR1_XSPIM_RESET_DONE               ((uint32_t)0x0UL) /**< RSTR1_XSPIM_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_XSPIM_RESET_DONE               (MXC_V_GCR_RSTR1_XSPIM_RESET_DONE << MXC_F_GCR_RSTR1_XSPIM_POS) /**< RSTR1_XSPIM_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_XSPIM_BUSY                     ((uint32_t)0x1UL) /**< RSTR1_XSPIM_BUSY Value */
 #define MXC_S_GCR_RSTR1_XSPIM_BUSY                     (MXC_V_GCR_RSTR1_XSPIM_BUSY << MXC_F_GCR_RSTR1_XSPIM_POS) /**< RSTR1_XSPIM_BUSY Setting */

 #define MXC_F_GCR_RSTR1_GPIO3_POS                      5 /**< RSTR1_GPIO3 Position */
 #define MXC_F_GCR_RSTR1_GPIO3                          ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_GPIO3_POS)) /**< RSTR1_GPIO3 Mask */
 #define MXC_V_GCR_RSTR1_GPIO3_RFU                      ((uint32_t)0x0UL) /**< RSTR1_GPIO3_RFU Value */
 #define MXC_S_GCR_RSTR1_GPIO3_RFU                      (MXC_V_GCR_RSTR1_GPIO3_RFU << MXC_F_GCR_RSTR1_GPIO3_POS) /**< RSTR1_GPIO3_RFU Setting */
 #define MXC_V_GCR_RSTR1_GPIO3_RESET                    ((uint32_t)0x1UL) /**< RSTR1_GPIO3_RESET Value */
 #define MXC_S_GCR_RSTR1_GPIO3_RESET                    (MXC_V_GCR_RSTR1_GPIO3_RESET << MXC_F_GCR_RSTR1_GPIO3_POS) /**< RSTR1_GPIO3_RESET Setting */
 #define MXC_V_GCR_RSTR1_GPIO3_RESET_DONE               ((uint32_t)0x0UL) /**< RSTR1_GPIO3_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_GPIO3_RESET_DONE               (MXC_V_GCR_RSTR1_GPIO3_RESET_DONE << MXC_F_GCR_RSTR1_GPIO3_POS) /**< RSTR1_GPIO3_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_GPIO3_BUSY                     ((uint32_t)0x1UL) /**< RSTR1_GPIO3_BUSY Value */
 #define MXC_S_GCR_RSTR1_GPIO3_BUSY                     (MXC_V_GCR_RSTR1_GPIO3_BUSY << MXC_F_GCR_RSTR1_GPIO3_POS) /**< RSTR1_GPIO3_BUSY Setting */

 #define MXC_F_GCR_RSTR1_SDHC_POS                       6 /**< RSTR1_SDHC Position */
 #define MXC_F_GCR_RSTR1_SDHC                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_SDHC_POS)) /**< RSTR1_SDHC Mask */
 #define MXC_V_GCR_RSTR1_SDHC_RFU                       ((uint32_t)0x0UL) /**< RSTR1_SDHC_RFU Value */
 #define MXC_S_GCR_RSTR1_SDHC_RFU                       (MXC_V_GCR_RSTR1_SDHC_RFU << MXC_F_GCR_RSTR1_SDHC_POS) /**< RSTR1_SDHC_RFU Setting */
 #define MXC_V_GCR_RSTR1_SDHC_RESET                     ((uint32_t)0x1UL) /**< RSTR1_SDHC_RESET Value */
 #define MXC_S_GCR_RSTR1_SDHC_RESET                     (MXC_V_GCR_RSTR1_SDHC_RESET << MXC_F_GCR_RSTR1_SDHC_POS) /**< RSTR1_SDHC_RESET Setting */
 #define MXC_V_GCR_RSTR1_SDHC_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR1_SDHC_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_SDHC_RESET_DONE                (MXC_V_GCR_RSTR1_SDHC_RESET_DONE << MXC_F_GCR_RSTR1_SDHC_POS) /**< RSTR1_SDHC_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_SDHC_BUSY                      ((uint32_t)0x1UL) /**< RSTR1_SDHC_BUSY Value */
 #define MXC_S_GCR_RSTR1_SDHC_BUSY                      (MXC_V_GCR_RSTR1_SDHC_BUSY << MXC_F_GCR_RSTR1_SDHC_POS) /**< RSTR1_SDHC_BUSY Setting */

 #define MXC_F_GCR_RSTR1_OWIRE_POS                      7 /**< RSTR1_OWIRE Position */
 #define MXC_F_GCR_RSTR1_OWIRE                          ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_OWIRE_POS)) /**< RSTR1_OWIRE Mask */
 #define MXC_V_GCR_RSTR1_OWIRE_RFU                      ((uint32_t)0x0UL) /**< RSTR1_OWIRE_RFU Value */
 #define MXC_S_GCR_RSTR1_OWIRE_RFU                      (MXC_V_GCR_RSTR1_OWIRE_RFU << MXC_F_GCR_RSTR1_OWIRE_POS) /**< RSTR1_OWIRE_RFU Setting */
 #define MXC_V_GCR_RSTR1_OWIRE_RESET                    ((uint32_t)0x1UL) /**< RSTR1_OWIRE_RESET Value */
 #define MXC_S_GCR_RSTR1_OWIRE_RESET                    (MXC_V_GCR_RSTR1_OWIRE_RESET << MXC_F_GCR_RSTR1_OWIRE_POS) /**< RSTR1_OWIRE_RESET Setting */
 #define MXC_V_GCR_RSTR1_OWIRE_RESET_DONE               ((uint32_t)0x0UL) /**< RSTR1_OWIRE_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_OWIRE_RESET_DONE               (MXC_V_GCR_RSTR1_OWIRE_RESET_DONE << MXC_F_GCR_RSTR1_OWIRE_POS) /**< RSTR1_OWIRE_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_OWIRE_BUSY                     ((uint32_t)0x1UL) /**< RSTR1_OWIRE_BUSY Value */
 #define MXC_S_GCR_RSTR1_OWIRE_BUSY                     (MXC_V_GCR_RSTR1_OWIRE_BUSY << MXC_F_GCR_RSTR1_OWIRE_POS) /**< RSTR1_OWIRE_BUSY Setting */

 #define MXC_F_GCR_RSTR1_WDT1_POS                       8 /**< RSTR1_WDT1 Position */
 #define MXC_F_GCR_RSTR1_WDT1                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_WDT1_POS)) /**< RSTR1_WDT1 Mask */
 #define MXC_V_GCR_RSTR1_WDT1_RFU                       ((uint32_t)0x0UL) /**< RSTR1_WDT1_RFU Value */
 #define MXC_S_GCR_RSTR1_WDT1_RFU                       (MXC_V_GCR_RSTR1_WDT1_RFU << MXC_F_GCR_RSTR1_WDT1_POS) /**< RSTR1_WDT1_RFU Setting */
 #define MXC_V_GCR_RSTR1_WDT1_RESET                     ((uint32_t)0x1UL) /**< RSTR1_WDT1_RESET Value */
 #define MXC_S_GCR_RSTR1_WDT1_RESET                     (MXC_V_GCR_RSTR1_WDT1_RESET << MXC_F_GCR_RSTR1_WDT1_POS) /**< RSTR1_WDT1_RESET Setting */
 #define MXC_V_GCR_RSTR1_WDT1_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR1_WDT1_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_WDT1_RESET_DONE                (MXC_V_GCR_RSTR1_WDT1_RESET_DONE << MXC_F_GCR_RSTR1_WDT1_POS) /**< RSTR1_WDT1_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_WDT1_BUSY                      ((uint32_t)0x1UL) /**< RSTR1_WDT1_BUSY Value */
 #define MXC_S_GCR_RSTR1_WDT1_BUSY                      (MXC_V_GCR_RSTR1_WDT1_BUSY << MXC_F_GCR_RSTR1_WDT1_POS) /**< RSTR1_WDT1_BUSY Setting */

 #define MXC_F_GCR_RSTR1_SPI3_POS                       9 /**< RSTR1_SPI3 Position */
 #define MXC_F_GCR_RSTR1_SPI3                           ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_SPI3_POS)) /**< RSTR1_SPI3 Mask */
 #define MXC_V_GCR_RSTR1_SPI3_RFU                       ((uint32_t)0x0UL) /**< RSTR1_SPI3_RFU Value */
 #define MXC_S_GCR_RSTR1_SPI3_RFU                       (MXC_V_GCR_RSTR1_SPI3_RFU << MXC_F_GCR_RSTR1_SPI3_POS) /**< RSTR1_SPI3_RFU Setting */
 #define MXC_V_GCR_RSTR1_SPI3_RESET                     ((uint32_t)0x1UL) /**< RSTR1_SPI3_RESET Value */
 #define MXC_S_GCR_RSTR1_SPI3_RESET                     (MXC_V_GCR_RSTR1_SPI3_RESET << MXC_F_GCR_RSTR1_SPI3_POS) /**< RSTR1_SPI3_RESET Setting */
 #define MXC_V_GCR_RSTR1_SPI3_RESET_DONE                ((uint32_t)0x0UL) /**< RSTR1_SPI3_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_SPI3_RESET_DONE                (MXC_V_GCR_RSTR1_SPI3_RESET_DONE << MXC_F_GCR_RSTR1_SPI3_POS) /**< RSTR1_SPI3_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_SPI3_BUSY                      ((uint32_t)0x1UL) /**< RSTR1_SPI3_BUSY Value */
 #define MXC_S_GCR_RSTR1_SPI3_BUSY                      (MXC_V_GCR_RSTR1_SPI3_BUSY << MXC_F_GCR_RSTR1_SPI3_POS) /**< RSTR1_SPI3_BUSY Setting */

 #define MXC_F_GCR_RSTR1_I2S_POS                        10 /**< RSTR1_I2S Position */
 #define MXC_F_GCR_RSTR1_I2S                            ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_I2S_POS)) /**< RSTR1_I2S Mask */
 #define MXC_V_GCR_RSTR1_I2S_RFU                        ((uint32_t)0x0UL) /**< RSTR1_I2S_RFU Value */
 #define MXC_S_GCR_RSTR1_I2S_RFU                        (MXC_V_GCR_RSTR1_I2S_RFU << MXC_F_GCR_RSTR1_I2S_POS) /**< RSTR1_I2S_RFU Setting */
 #define MXC_V_GCR_RSTR1_I2S_RESET                      ((uint32_t)0x1UL) /**< RSTR1_I2S_RESET Value */
 #define MXC_S_GCR_RSTR1_I2S_RESET                      (MXC_V_GCR_RSTR1_I2S_RESET << MXC_F_GCR_RSTR1_I2S_POS) /**< RSTR1_I2S_RESET Setting */
 #define MXC_V_GCR_RSTR1_I2S_RESET_DONE                 ((uint32_t)0x0UL) /**< RSTR1_I2S_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_I2S_RESET_DONE                 (MXC_V_GCR_RSTR1_I2S_RESET_DONE << MXC_F_GCR_RSTR1_I2S_POS) /**< RSTR1_I2S_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_I2S_BUSY                       ((uint32_t)0x1UL) /**< RSTR1_I2S_BUSY Value */
 #define MXC_S_GCR_RSTR1_I2S_BUSY                       (MXC_V_GCR_RSTR1_I2S_BUSY << MXC_F_GCR_RSTR1_I2S_POS) /**< RSTR1_I2S_BUSY Setting */

 #define MXC_F_GCR_RSTR1_SPIMM0_POS                     11 /**< RSTR1_SPIMM0 Position */
 #define MXC_F_GCR_RSTR1_SPIMM0                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_SPIMM0_POS)) /**< RSTR1_SPIMM0 Mask */
 #define MXC_V_GCR_RSTR1_SPIMM0_RFU                     ((uint32_t)0x0UL) /**< RSTR1_SPIMM0_RFU Value */
 #define MXC_S_GCR_RSTR1_SPIMM0_RFU                     (MXC_V_GCR_RSTR1_SPIMM0_RFU << MXC_F_GCR_RSTR1_SPIMM0_POS) /**< RSTR1_SPIMM0_RFU Setting */
 #define MXC_V_GCR_RSTR1_SPIMM0_RESET                   ((uint32_t)0x1UL) /**< RSTR1_SPIMM0_RESET Value */
 #define MXC_S_GCR_RSTR1_SPIMM0_RESET                   (MXC_V_GCR_RSTR1_SPIMM0_RESET << MXC_F_GCR_RSTR1_SPIMM0_POS) /**< RSTR1_SPIMM0_RESET Setting */
 #define MXC_V_GCR_RSTR1_SPIMM0_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR1_SPIMM0_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_SPIMM0_RESET_DONE              (MXC_V_GCR_RSTR1_SPIMM0_RESET_DONE << MXC_F_GCR_RSTR1_SPIMM0_POS) /**< RSTR1_SPIMM0_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_SPIMM0_BUSY                    ((uint32_t)0x1UL) /**< RSTR1_SPIMM0_BUSY Value */
 #define MXC_S_GCR_RSTR1_SPIMM0_BUSY                    (MXC_V_GCR_RSTR1_SPIMM0_BUSY << MXC_F_GCR_RSTR1_SPIMM0_POS) /**< RSTR1_SPIMM0_BUSY Setting */

 #define MXC_F_GCR_RSTR1_SPIMM1_POS                     12 /**< RSTR1_SPIMM1 Position */
 #define MXC_F_GCR_RSTR1_SPIMM1                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_SPIMM1_POS)) /**< RSTR1_SPIMM1 Mask */
 #define MXC_V_GCR_RSTR1_SPIMM1_RFU                     ((uint32_t)0x0UL) /**< RSTR1_SPIMM1_RFU Value */
 #define MXC_S_GCR_RSTR1_SPIMM1_RFU                     (MXC_V_GCR_RSTR1_SPIMM1_RFU << MXC_F_GCR_RSTR1_SPIMM1_POS) /**< RSTR1_SPIMM1_RFU Setting */
 #define MXC_V_GCR_RSTR1_SPIMM1_RESET                   ((uint32_t)0x1UL) /**< RSTR1_SPIMM1_RESET Value */
 #define MXC_S_GCR_RSTR1_SPIMM1_RESET                   (MXC_V_GCR_RSTR1_SPIMM1_RESET << MXC_F_GCR_RSTR1_SPIMM1_POS) /**< RSTR1_SPIMM1_RESET Setting */
 #define MXC_V_GCR_RSTR1_SPIMM1_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR1_SPIMM1_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_SPIMM1_RESET_DONE              (MXC_V_GCR_RSTR1_SPIMM1_RESET_DONE << MXC_F_GCR_RSTR1_SPIMM1_POS) /**< RSTR1_SPIMM1_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_SPIMM1_BUSY                    ((uint32_t)0x1UL) /**< RSTR1_SPIMM1_BUSY Value */
 #define MXC_S_GCR_RSTR1_SPIMM1_BUSY                    (MXC_V_GCR_RSTR1_SPIMM1_BUSY << MXC_F_GCR_RSTR1_SPIMM1_POS) /**< RSTR1_SPIMM1_BUSY Setting */

 #define MXC_F_GCR_RSTR1_SPIMM2_POS                     13 /**< RSTR1_SPIMM2 Position */
 #define MXC_F_GCR_RSTR1_SPIMM2                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_SPIMM2_POS)) /**< RSTR1_SPIMM2 Mask */
 #define MXC_V_GCR_RSTR1_SPIMM2_RFU                     ((uint32_t)0x0UL) /**< RSTR1_SPIMM2_RFU Value */
 #define MXC_S_GCR_RSTR1_SPIMM2_RFU                     (MXC_V_GCR_RSTR1_SPIMM2_RFU << MXC_F_GCR_RSTR1_SPIMM2_POS) /**< RSTR1_SPIMM2_RFU Setting */
 #define MXC_V_GCR_RSTR1_SPIMM2_RESET                   ((uint32_t)0x1UL) /**< RSTR1_SPIMM2_RESET Value */
 #define MXC_S_GCR_RSTR1_SPIMM2_RESET                   (MXC_V_GCR_RSTR1_SPIMM2_RESET << MXC_F_GCR_RSTR1_SPIMM2_POS) /**< RSTR1_SPIMM2_RESET Setting */
 #define MXC_V_GCR_RSTR1_SPIMM2_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR1_SPIMM2_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_SPIMM2_RESET_DONE              (MXC_V_GCR_RSTR1_SPIMM2_RESET_DONE << MXC_F_GCR_RSTR1_SPIMM2_POS) /**< RSTR1_SPIMM2_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_SPIMM2_BUSY                    ((uint32_t)0x1UL) /**< RSTR1_SPIMM2_BUSY Value */
 #define MXC_S_GCR_RSTR1_SPIMM2_BUSY                    (MXC_V_GCR_RSTR1_SPIMM2_BUSY << MXC_F_GCR_RSTR1_SPIMM2_POS) /**< RSTR1_SPIMM2_BUSY Setting */

 #define MXC_F_GCR_RSTR1_SPIMS0_POS                     14 /**< RSTR1_SPIMS0 Position */
 #define MXC_F_GCR_RSTR1_SPIMS0                         ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_SPIMS0_POS)) /**< RSTR1_SPIMS0 Mask */
 #define MXC_V_GCR_RSTR1_SPIMS0_RFU                     ((uint32_t)0x0UL) /**< RSTR1_SPIMS0_RFU Value */
 #define MXC_S_GCR_RSTR1_SPIMS0_RFU                     (MXC_V_GCR_RSTR1_SPIMS0_RFU << MXC_F_GCR_RSTR1_SPIMS0_POS) /**< RSTR1_SPIMS0_RFU Setting */
 #define MXC_V_GCR_RSTR1_SPIMS0_RESET                   ((uint32_t)0x1UL) /**< RSTR1_SPIMS0_RESET Value */
 #define MXC_S_GCR_RSTR1_SPIMS0_RESET                   (MXC_V_GCR_RSTR1_SPIMS0_RESET << MXC_F_GCR_RSTR1_SPIMS0_POS) /**< RSTR1_SPIMS0_RESET Setting */
 #define MXC_V_GCR_RSTR1_SPIMS0_RESET_DONE              ((uint32_t)0x0UL) /**< RSTR1_SPIMS0_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_SPIMS0_RESET_DONE              (MXC_V_GCR_RSTR1_SPIMS0_RESET_DONE << MXC_F_GCR_RSTR1_SPIMS0_POS) /**< RSTR1_SPIMS0_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_SPIMS0_BUSY                    ((uint32_t)0x1UL) /**< RSTR1_SPIMS0_BUSY Value */
 #define MXC_S_GCR_RSTR1_SPIMS0_BUSY                    (MXC_V_GCR_RSTR1_SPIMS0_BUSY << MXC_F_GCR_RSTR1_SPIMS0_POS) /**< RSTR1_SPIMS0_BUSY Setting */

 #define MXC_F_GCR_RSTR1_SPIXMEM_POS                    15 /**< RSTR1_SPIXMEM Position */
 #define MXC_F_GCR_RSTR1_SPIXMEM                        ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_SPIXMEM_POS)) /**< RSTR1_SPIXMEM Mask */
 #define MXC_V_GCR_RSTR1_SPIXMEM_RFU                    ((uint32_t)0x0UL) /**< RSTR1_SPIXMEM_RFU Value */
 #define MXC_S_GCR_RSTR1_SPIXMEM_RFU                    (MXC_V_GCR_RSTR1_SPIXMEM_RFU << MXC_F_GCR_RSTR1_SPIXMEM_POS) /**< RSTR1_SPIXMEM_RFU Setting */
 #define MXC_V_GCR_RSTR1_SPIXMEM_RESET                  ((uint32_t)0x1UL) /**< RSTR1_SPIXMEM_RESET Value */
 #define MXC_S_GCR_RSTR1_SPIXMEM_RESET                  (MXC_V_GCR_RSTR1_SPIXMEM_RESET << MXC_F_GCR_RSTR1_SPIXMEM_POS) /**< RSTR1_SPIXMEM_RESET Setting */
 #define MXC_V_GCR_RSTR1_SPIXMEM_RESET_DONE             ((uint32_t)0x0UL) /**< RSTR1_SPIXMEM_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_SPIXMEM_RESET_DONE             (MXC_V_GCR_RSTR1_SPIXMEM_RESET_DONE << MXC_F_GCR_RSTR1_SPIXMEM_POS) /**< RSTR1_SPIXMEM_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_SPIXMEM_BUSY                   ((uint32_t)0x1UL) /**< RSTR1_SPIXMEM_BUSY Value */
 #define MXC_S_GCR_RSTR1_SPIXMEM_BUSY                   (MXC_V_GCR_RSTR1_SPIXMEM_BUSY << MXC_F_GCR_RSTR1_SPIXMEM_POS) /**< RSTR1_SPIXMEM_BUSY Setting */

 #define MXC_F_GCR_RSTR1_SMPHR_POS                      16 /**< RSTR1_SMPHR Position */
 #define MXC_F_GCR_RSTR1_SMPHR                          ((uint32_t)(0x1UL << MXC_F_GCR_RSTR1_SMPHR_POS)) /**< RSTR1_SMPHR Mask */
 #define MXC_V_GCR_RSTR1_SMPHR_RFU                      ((uint32_t)0x0UL) /**< RSTR1_SMPHR_RFU Value */
 #define MXC_S_GCR_RSTR1_SMPHR_RFU                      (MXC_V_GCR_RSTR1_SMPHR_RFU << MXC_F_GCR_RSTR1_SMPHR_POS) /**< RSTR1_SMPHR_RFU Setting */
 #define MXC_V_GCR_RSTR1_SMPHR_RESET                    ((uint32_t)0x1UL) /**< RSTR1_SMPHR_RESET Value */
 #define MXC_S_GCR_RSTR1_SMPHR_RESET                    (MXC_V_GCR_RSTR1_SMPHR_RESET << MXC_F_GCR_RSTR1_SMPHR_POS) /**< RSTR1_SMPHR_RESET Setting */
 #define MXC_V_GCR_RSTR1_SMPHR_RESET_DONE               ((uint32_t)0x0UL) /**< RSTR1_SMPHR_RESET_DONE Value */
 #define MXC_S_GCR_RSTR1_SMPHR_RESET_DONE               (MXC_V_GCR_RSTR1_SMPHR_RESET_DONE << MXC_F_GCR_RSTR1_SMPHR_POS) /**< RSTR1_SMPHR_RESET_DONE Setting */
 #define MXC_V_GCR_RSTR1_SMPHR_BUSY                     ((uint32_t)0x1UL) /**< RSTR1_SMPHR_BUSY Value */
 #define MXC_S_GCR_RSTR1_SMPHR_BUSY                     (MXC_V_GCR_RSTR1_SMPHR_BUSY << MXC_F_GCR_RSTR1_SMPHR_POS) /**< RSTR1_SMPHR_BUSY Setting */

/**@} end of group GCR_RSTR1_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_PERCKCN1 GCR_PERCKCN1
 * @brief    Peripheral Clock Disable.
 * @{
 */
 #define MXC_F_GCR_PERCKCN1_UART2D_POS                  1 /**< PERCKCN1_UART2D Position */
 #define MXC_F_GCR_PERCKCN1_UART2D                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_UART2D_POS)) /**< PERCKCN1_UART2D Mask */
 #define MXC_V_GCR_PERCKCN1_UART2D_EN                   ((uint32_t)0x0UL) /**< PERCKCN1_UART2D_EN Value */
 #define MXC_S_GCR_PERCKCN1_UART2D_EN                   (MXC_V_GCR_PERCKCN1_UART2D_EN << MXC_F_GCR_PERCKCN1_UART2D_POS) /**< PERCKCN1_UART2D_EN Setting */
 #define MXC_V_GCR_PERCKCN1_UART2D_DIS                  ((uint32_t)0x1UL) /**< PERCKCN1_UART2D_DIS Value */
 #define MXC_S_GCR_PERCKCN1_UART2D_DIS                  (MXC_V_GCR_PERCKCN1_UART2D_DIS << MXC_F_GCR_PERCKCN1_UART2D_POS) /**< PERCKCN1_UART2D_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_TRNGD_POS                   2 /**< PERCKCN1_TRNGD Position */
 #define MXC_F_GCR_PERCKCN1_TRNGD                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_TRNGD_POS)) /**< PERCKCN1_TRNGD Mask */
 #define MXC_V_GCR_PERCKCN1_TRNGD_EN                    ((uint32_t)0x0UL) /**< PERCKCN1_TRNGD_EN Value */
 #define MXC_S_GCR_PERCKCN1_TRNGD_EN                    (MXC_V_GCR_PERCKCN1_TRNGD_EN << MXC_F_GCR_PERCKCN1_TRNGD_POS) /**< PERCKCN1_TRNGD_EN Setting */
 #define MXC_V_GCR_PERCKCN1_TRNGD_DIS                   ((uint32_t)0x1UL) /**< PERCKCN1_TRNGD_DIS Value */
 #define MXC_S_GCR_PERCKCN1_TRNGD_DIS                   (MXC_V_GCR_PERCKCN1_TRNGD_DIS << MXC_F_GCR_PERCKCN1_TRNGD_POS) /**< PERCKCN1_TRNGD_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_FLCD_POS                    3 /**< PERCKCN1_FLCD Position */
 #define MXC_F_GCR_PERCKCN1_FLCD                        ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_FLCD_POS)) /**< PERCKCN1_FLCD Mask */
 #define MXC_V_GCR_PERCKCN1_FLCD_EN                     ((uint32_t)0x0UL) /**< PERCKCN1_FLCD_EN Value */
 #define MXC_S_GCR_PERCKCN1_FLCD_EN                     (MXC_V_GCR_PERCKCN1_FLCD_EN << MXC_F_GCR_PERCKCN1_FLCD_POS) /**< PERCKCN1_FLCD_EN Setting */
 #define MXC_V_GCR_PERCKCN1_FLCD_DIS                    ((uint32_t)0x1UL) /**< PERCKCN1_FLCD_DIS Value */
 #define MXC_S_GCR_PERCKCN1_FLCD_DIS                    (MXC_V_GCR_PERCKCN1_FLCD_DIS << MXC_F_GCR_PERCKCN1_FLCD_POS) /**< PERCKCN1_FLCD_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_HBCD_POS                    4 /**< PERCKCN1_HBCD Position */
 #define MXC_F_GCR_PERCKCN1_HBCD                        ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_HBCD_POS)) /**< PERCKCN1_HBCD Mask */
 #define MXC_V_GCR_PERCKCN1_HBCD_EN                     ((uint32_t)0x0UL) /**< PERCKCN1_HBCD_EN Value */
 #define MXC_S_GCR_PERCKCN1_HBCD_EN                     (MXC_V_GCR_PERCKCN1_HBCD_EN << MXC_F_GCR_PERCKCN1_HBCD_POS) /**< PERCKCN1_HBCD_EN Setting */
 #define MXC_V_GCR_PERCKCN1_HBCD_DIS                    ((uint32_t)0x1UL) /**< PERCKCN1_HBCD_DIS Value */
 #define MXC_S_GCR_PERCKCN1_HBCD_DIS                    (MXC_V_GCR_PERCKCN1_HBCD_DIS << MXC_F_GCR_PERCKCN1_HBCD_POS) /**< PERCKCN1_HBCD_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_RSV_0X05_POS                5 /**< PERCKCN1_RSV_0X05 Position */
 #define MXC_F_GCR_PERCKCN1_RSV_0X05                    ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_RSV_0X05_POS)) /**< PERCKCN1_RSV_0X05 Mask */

 #define MXC_F_GCR_PERCKCN1_GPIO3D_POS                  6 /**< PERCKCN1_GPIO3D Position */
 #define MXC_F_GCR_PERCKCN1_GPIO3D                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_GPIO3D_POS)) /**< PERCKCN1_GPIO3D Mask */
 #define MXC_V_GCR_PERCKCN1_GPIO3D_EN                   ((uint32_t)0x0UL) /**< PERCKCN1_GPIO3D_EN Value */
 #define MXC_S_GCR_PERCKCN1_GPIO3D_EN                   (MXC_V_GCR_PERCKCN1_GPIO3D_EN << MXC_F_GCR_PERCKCN1_GPIO3D_POS) /**< PERCKCN1_GPIO3D_EN Setting */
 #define MXC_V_GCR_PERCKCN1_GPIO3D_DIS                  ((uint32_t)0x1UL) /**< PERCKCN1_GPIO3D_DIS Value */
 #define MXC_S_GCR_PERCKCN1_GPIO3D_DIS                  (MXC_V_GCR_PERCKCN1_GPIO3D_DIS << MXC_F_GCR_PERCKCN1_GPIO3D_POS) /**< PERCKCN1_GPIO3D_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_SCACHED_POS                 7 /**< PERCKCN1_SCACHED Position */
 #define MXC_F_GCR_PERCKCN1_SCACHED                     ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_SCACHED_POS)) /**< PERCKCN1_SCACHED Mask */
 #define MXC_V_GCR_PERCKCN1_SCACHED_EN                  ((uint32_t)0x0UL) /**< PERCKCN1_SCACHED_EN Value */
 #define MXC_S_GCR_PERCKCN1_SCACHED_EN                  (MXC_V_GCR_PERCKCN1_SCACHED_EN << MXC_F_GCR_PERCKCN1_SCACHED_POS) /**< PERCKCN1_SCACHED_EN Setting */
 #define MXC_V_GCR_PERCKCN1_SCACHED_DIS                 ((uint32_t)0x1UL) /**< PERCKCN1_SCACHED_DIS Value */
 #define MXC_S_GCR_PERCKCN1_SCACHED_DIS                 (MXC_V_GCR_PERCKCN1_SCACHED_DIS << MXC_F_GCR_PERCKCN1_SCACHED_POS) /**< PERCKCN1_SCACHED_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_SDMAD_POS                   8 /**< PERCKCN1_SDMAD Position */
 #define MXC_F_GCR_PERCKCN1_SDMAD                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_SDMAD_POS)) /**< PERCKCN1_SDMAD Mask */
 #define MXC_V_GCR_PERCKCN1_SDMAD_EN                    ((uint32_t)0x0UL) /**< PERCKCN1_SDMAD_EN Value */
 #define MXC_S_GCR_PERCKCN1_SDMAD_EN                    (MXC_V_GCR_PERCKCN1_SDMAD_EN << MXC_F_GCR_PERCKCN1_SDMAD_POS) /**< PERCKCN1_SDMAD_EN Setting */
 #define MXC_V_GCR_PERCKCN1_SDMAD_DIS                   ((uint32_t)0x1UL) /**< PERCKCN1_SDMAD_DIS Value */
 #define MXC_S_GCR_PERCKCN1_SDMAD_DIS                   (MXC_V_GCR_PERCKCN1_SDMAD_DIS << MXC_F_GCR_PERCKCN1_SDMAD_POS) /**< PERCKCN1_SDMAD_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_SMPHRD_POS                  9 /**< PERCKCN1_SMPHRD Position */
 #define MXC_F_GCR_PERCKCN1_SMPHRD                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_SMPHRD_POS)) /**< PERCKCN1_SMPHRD Mask */
 #define MXC_V_GCR_PERCKCN1_SMPHRD_EN                   ((uint32_t)0x0UL) /**< PERCKCN1_SMPHRD_EN Value */
 #define MXC_S_GCR_PERCKCN1_SMPHRD_EN                   (MXC_V_GCR_PERCKCN1_SMPHRD_EN << MXC_F_GCR_PERCKCN1_SMPHRD_POS) /**< PERCKCN1_SMPHRD_EN Setting */
 #define MXC_V_GCR_PERCKCN1_SMPHRD_DIS                  ((uint32_t)0x1UL) /**< PERCKCN1_SMPHRD_DIS Value */
 #define MXC_S_GCR_PERCKCN1_SMPHRD_DIS                  (MXC_V_GCR_PERCKCN1_SMPHRD_DIS << MXC_F_GCR_PERCKCN1_SMPHRD_POS) /**< PERCKCN1_SMPHRD_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_SDHCD_POS                   10 /**< PERCKCN1_SDHCD Position */
 #define MXC_F_GCR_PERCKCN1_SDHCD                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_SDHCD_POS)) /**< PERCKCN1_SDHCD Mask */
 #define MXC_V_GCR_PERCKCN1_SDHCD_EN                    ((uint32_t)0x0UL) /**< PERCKCN1_SDHCD_EN Value */
 #define MXC_S_GCR_PERCKCN1_SDHCD_EN                    (MXC_V_GCR_PERCKCN1_SDHCD_EN << MXC_F_GCR_PERCKCN1_SDHCD_POS) /**< PERCKCN1_SDHCD_EN Setting */
 #define MXC_V_GCR_PERCKCN1_SDHCD_DIS                   ((uint32_t)0x1UL) /**< PERCKCN1_SDHCD_DIS Value */
 #define MXC_S_GCR_PERCKCN1_SDHCD_DIS                   (MXC_V_GCR_PERCKCN1_SDHCD_DIS << MXC_F_GCR_PERCKCN1_SDHCD_POS) /**< PERCKCN1_SDHCD_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_ICACHED_POS                 11 /**< PERCKCN1_ICACHED Position */
 #define MXC_F_GCR_PERCKCN1_ICACHED                     ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_ICACHED_POS)) /**< PERCKCN1_ICACHED Mask */
 #define MXC_V_GCR_PERCKCN1_ICACHED_EN                  ((uint32_t)0x0UL) /**< PERCKCN1_ICACHED_EN Value */
 #define MXC_S_GCR_PERCKCN1_ICACHED_EN                  (MXC_V_GCR_PERCKCN1_ICACHED_EN << MXC_F_GCR_PERCKCN1_ICACHED_POS) /**< PERCKCN1_ICACHED_EN Setting */
 #define MXC_V_GCR_PERCKCN1_ICACHED_DIS                 ((uint32_t)0x1UL) /**< PERCKCN1_ICACHED_DIS Value */
 #define MXC_S_GCR_PERCKCN1_ICACHED_DIS                 (MXC_V_GCR_PERCKCN1_ICACHED_DIS << MXC_F_GCR_PERCKCN1_ICACHED_POS) /**< PERCKCN1_ICACHED_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_ICACHEXIPD_POS              12 /**< PERCKCN1_ICACHEXIPD Position */
 #define MXC_F_GCR_PERCKCN1_ICACHEXIPD                  ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_ICACHEXIPD_POS)) /**< PERCKCN1_ICACHEXIPD Mask */
 #define MXC_V_GCR_PERCKCN1_ICACHEXIPD_EN               ((uint32_t)0x0UL) /**< PERCKCN1_ICACHEXIPD_EN Value */
 #define MXC_S_GCR_PERCKCN1_ICACHEXIPD_EN               (MXC_V_GCR_PERCKCN1_ICACHEXIPD_EN << MXC_F_GCR_PERCKCN1_ICACHEXIPD_POS) /**< PERCKCN1_ICACHEXIPD_EN Setting */
 #define MXC_V_GCR_PERCKCN1_ICACHEXIPD_DIS              ((uint32_t)0x1UL) /**< PERCKCN1_ICACHEXIPD_DIS Value */
 #define MXC_S_GCR_PERCKCN1_ICACHEXIPD_DIS              (MXC_V_GCR_PERCKCN1_ICACHEXIPD_DIS << MXC_F_GCR_PERCKCN1_ICACHEXIPD_POS) /**< PERCKCN1_ICACHEXIPD_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_OWIRED_POS                  13 /**< PERCKCN1_OWIRED Position */
 #define MXC_F_GCR_PERCKCN1_OWIRED                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_OWIRED_POS)) /**< PERCKCN1_OWIRED Mask */
 #define MXC_V_GCR_PERCKCN1_OWIRED_EN                   ((uint32_t)0x0UL) /**< PERCKCN1_OWIRED_EN Value */
 #define MXC_S_GCR_PERCKCN1_OWIRED_EN                   (MXC_V_GCR_PERCKCN1_OWIRED_EN << MXC_F_GCR_PERCKCN1_OWIRED_POS) /**< PERCKCN1_OWIRED_EN Setting */
 #define MXC_V_GCR_PERCKCN1_OWIRED_DIS                  ((uint32_t)0x1UL) /**< PERCKCN1_OWIRED_DIS Value */
 #define MXC_S_GCR_PERCKCN1_OWIRED_DIS                  (MXC_V_GCR_PERCKCN1_OWIRED_DIS << MXC_F_GCR_PERCKCN1_OWIRED_POS) /**< PERCKCN1_OWIRED_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_SPI3D_POS                   14 /**< PERCKCN1_SPI3D Position */
 #define MXC_F_GCR_PERCKCN1_SPI3D                       ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_SPI3D_POS)) /**< PERCKCN1_SPI3D Mask */
 #define MXC_V_GCR_PERCKCN1_SPI3D_EN                    ((uint32_t)0x0UL) /**< PERCKCN1_SPI3D_EN Value */
 #define MXC_S_GCR_PERCKCN1_SPI3D_EN                    (MXC_V_GCR_PERCKCN1_SPI3D_EN << MXC_F_GCR_PERCKCN1_SPI3D_POS) /**< PERCKCN1_SPI3D_EN Setting */
 #define MXC_V_GCR_PERCKCN1_SPI3D_DIS                   ((uint32_t)0x1UL) /**< PERCKCN1_SPI3D_DIS Value */
 #define MXC_S_GCR_PERCKCN1_SPI3D_DIS                   (MXC_V_GCR_PERCKCN1_SPI3D_DIS << MXC_F_GCR_PERCKCN1_SPI3D_POS) /**< PERCKCN1_SPI3D_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_I2SD_POS                    15 /**< PERCKCN1_I2SD Position */
 #define MXC_F_GCR_PERCKCN1_I2SD                        ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_I2SD_POS)) /**< PERCKCN1_I2SD Mask */
 #define MXC_V_GCR_PERCKCN1_I2SD_EN                     ((uint32_t)0x0UL) /**< PERCKCN1_I2SD_EN Value */
 #define MXC_S_GCR_PERCKCN1_I2SD_EN                     (MXC_V_GCR_PERCKCN1_I2SD_EN << MXC_F_GCR_PERCKCN1_I2SD_POS) /**< PERCKCN1_I2SD_EN Setting */
 #define MXC_V_GCR_PERCKCN1_I2SD_DIS                    ((uint32_t)0x1UL) /**< PERCKCN1_I2SD_DIS Value */
 #define MXC_S_GCR_PERCKCN1_I2SD_DIS                    (MXC_V_GCR_PERCKCN1_I2SD_DIS << MXC_F_GCR_PERCKCN1_I2SD_POS) /**< PERCKCN1_I2SD_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_SPIMM0_POS                  16 /**< PERCKCN1_SPIMM0 Position */
 #define MXC_F_GCR_PERCKCN1_SPIMM0                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_SPIMM0_POS)) /**< PERCKCN1_SPIMM0 Mask */
 #define MXC_V_GCR_PERCKCN1_SPIMM0_EN                   ((uint32_t)0x0UL) /**< PERCKCN1_SPIMM0_EN Value */
 #define MXC_S_GCR_PERCKCN1_SPIMM0_EN                   (MXC_V_GCR_PERCKCN1_SPIMM0_EN << MXC_F_GCR_PERCKCN1_SPIMM0_POS) /**< PERCKCN1_SPIMM0_EN Setting */
 #define MXC_V_GCR_PERCKCN1_SPIMM0_DIS                  ((uint32_t)0x1UL) /**< PERCKCN1_SPIMM0_DIS Value */
 #define MXC_S_GCR_PERCKCN1_SPIMM0_DIS                  (MXC_V_GCR_PERCKCN1_SPIMM0_DIS << MXC_F_GCR_PERCKCN1_SPIMM0_POS) /**< PERCKCN1_SPIMM0_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_SPIMM1_POS                  17 /**< PERCKCN1_SPIMM1 Position */
 #define MXC_F_GCR_PERCKCN1_SPIMM1                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_SPIMM1_POS)) /**< PERCKCN1_SPIMM1 Mask */
 #define MXC_V_GCR_PERCKCN1_SPIMM1_EN                   ((uint32_t)0x0UL) /**< PERCKCN1_SPIMM1_EN Value */
 #define MXC_S_GCR_PERCKCN1_SPIMM1_EN                   (MXC_V_GCR_PERCKCN1_SPIMM1_EN << MXC_F_GCR_PERCKCN1_SPIMM1_POS) /**< PERCKCN1_SPIMM1_EN Setting */
 #define MXC_V_GCR_PERCKCN1_SPIMM1_DIS                  ((uint32_t)0x1UL) /**< PERCKCN1_SPIMM1_DIS Value */
 #define MXC_S_GCR_PERCKCN1_SPIMM1_DIS                  (MXC_V_GCR_PERCKCN1_SPIMM1_DIS << MXC_F_GCR_PERCKCN1_SPIMM1_POS) /**< PERCKCN1_SPIMM1_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_SPIMM2_POS                  18 /**< PERCKCN1_SPIMM2 Position */
 #define MXC_F_GCR_PERCKCN1_SPIMM2                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_SPIMM2_POS)) /**< PERCKCN1_SPIMM2 Mask */
 #define MXC_V_GCR_PERCKCN1_SPIMM2_EN                   ((uint32_t)0x0UL) /**< PERCKCN1_SPIMM2_EN Value */
 #define MXC_S_GCR_PERCKCN1_SPIMM2_EN                   (MXC_V_GCR_PERCKCN1_SPIMM2_EN << MXC_F_GCR_PERCKCN1_SPIMM2_POS) /**< PERCKCN1_SPIMM2_EN Setting */
 #define MXC_V_GCR_PERCKCN1_SPIMM2_DIS                  ((uint32_t)0x1UL) /**< PERCKCN1_SPIMM2_DIS Value */
 #define MXC_S_GCR_PERCKCN1_SPIMM2_DIS                  (MXC_V_GCR_PERCKCN1_SPIMM2_DIS << MXC_F_GCR_PERCKCN1_SPIMM2_POS) /**< PERCKCN1_SPIMM2_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_SPIMS0_POS                  19 /**< PERCKCN1_SPIMS0 Position */
 #define MXC_F_GCR_PERCKCN1_SPIMS0                      ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_SPIMS0_POS)) /**< PERCKCN1_SPIMS0 Mask */
 #define MXC_V_GCR_PERCKCN1_SPIMS0_EN                   ((uint32_t)0x0UL) /**< PERCKCN1_SPIMS0_EN Value */
 #define MXC_S_GCR_PERCKCN1_SPIMS0_EN                   (MXC_V_GCR_PERCKCN1_SPIMS0_EN << MXC_F_GCR_PERCKCN1_SPIMS0_POS) /**< PERCKCN1_SPIMS0_EN Setting */
 #define MXC_V_GCR_PERCKCN1_SPIMS0_DIS                  ((uint32_t)0x1UL) /**< PERCKCN1_SPIMS0_DIS Value */
 #define MXC_S_GCR_PERCKCN1_SPIMS0_DIS                  (MXC_V_GCR_PERCKCN1_SPIMS0_DIS << MXC_F_GCR_PERCKCN1_SPIMS0_POS) /**< PERCKCN1_SPIMS0_DIS Setting */

 #define MXC_F_GCR_PERCKCN1_SPIXIPDD_POS                20 /**< PERCKCN1_SPIXIPDD Position */
 #define MXC_F_GCR_PERCKCN1_SPIXIPDD                    ((uint32_t)(0x1UL << MXC_F_GCR_PERCKCN1_SPIXIPDD_POS)) /**< PERCKCN1_SPIXIPDD Mask */
 #define MXC_V_GCR_PERCKCN1_SPIXIPDD_EN                 ((uint32_t)0x0UL) /**< PERCKCN1_SPIXIPDD_EN Value */
 #define MXC_S_GCR_PERCKCN1_SPIXIPDD_EN                 (MXC_V_GCR_PERCKCN1_SPIXIPDD_EN << MXC_F_GCR_PERCKCN1_SPIXIPDD_POS) /**< PERCKCN1_SPIXIPDD_EN Setting */
 #define MXC_V_GCR_PERCKCN1_SPIXIPDD_DIS                ((uint32_t)0x1UL) /**< PERCKCN1_SPIXIPDD_DIS Value */
 #define MXC_S_GCR_PERCKCN1_SPIXIPDD_DIS                (MXC_V_GCR_PERCKCN1_SPIXIPDD_DIS << MXC_F_GCR_PERCKCN1_SPIXIPDD_POS) /**< PERCKCN1_SPIXIPDD_DIS Setting */

/**@} end of group GCR_PERCKCN1_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_EVTEN GCR_EVTEN
 * @brief    Event Enable Register.
 * @{
 */
 #define MXC_F_GCR_EVTEN_DMAEVENT_POS                   0 /**< EVTEN_DMAEVENT Position */
 #define MXC_F_GCR_EVTEN_DMAEVENT                       ((uint32_t)(0x1UL << MXC_F_GCR_EVTEN_DMAEVENT_POS)) /**< EVTEN_DMAEVENT Mask */

 #define MXC_F_GCR_EVTEN_RXEVENT_POS                    1 /**< EVTEN_RXEVENT Position */
 #define MXC_F_GCR_EVTEN_RXEVENT                        ((uint32_t)(0x1UL << MXC_F_GCR_EVTEN_RXEVENT_POS)) /**< EVTEN_RXEVENT Mask */

 #define MXC_F_GCR_EVTEN_TXEVENT_POS                    2 /**< EVTEN_TXEVENT Position */
 #define MXC_F_GCR_EVTEN_TXEVENT                        ((uint32_t)(0x1UL << MXC_F_GCR_EVTEN_TXEVENT_POS)) /**< EVTEN_TXEVENT Mask */

/**@} end of group GCR_EVTEN_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_REVISION GCR_REVISION
 * @brief    Revision Register.
 * @{
 */
 #define MXC_F_GCR_REVISION_REVISION_POS                0 /**< REVISION_REVISION Position */
 #define MXC_F_GCR_REVISION_REVISION                    ((uint32_t)(0xFFFFUL << MXC_F_GCR_REVISION_REVISION_POS)) /**< REVISION_REVISION Mask */

/**@} end of group GCR_REVISION_Register */

/**
 * @ingroup  gcr_registers
 * @defgroup GCR_SYSSIE GCR_SYSSIE
 * @brief    System Status Interrupt Enable Register.
 * @{
 */
 #define MXC_F_GCR_SYSSIE_ICEULIE_POS                   0 /**< SYSSIE_ICEULIE Position */
 #define MXC_F_GCR_SYSSIE_ICEULIE                       ((uint32_t)(0x1UL << MXC_F_GCR_SYSSIE_ICEULIE_POS)) /**< SYSSIE_ICEULIE Mask */
 #define MXC_V_GCR_SYSSIE_ICEULIE_DIS                   ((uint32_t)0x0UL) /**< SYSSIE_ICEULIE_DIS Value */
 #define MXC_S_GCR_SYSSIE_ICEULIE_DIS                   (MXC_V_GCR_SYSSIE_ICEULIE_DIS << MXC_F_GCR_SYSSIE_ICEULIE_POS) /**< SYSSIE_ICEULIE_DIS Setting */
 #define MXC_V_GCR_SYSSIE_ICEULIE_EN                    ((uint32_t)0x1UL) /**< SYSSIE_ICEULIE_EN Value */
 #define MXC_S_GCR_SYSSIE_ICEULIE_EN                    (MXC_V_GCR_SYSSIE_ICEULIE_EN << MXC_F_GCR_SYSSIE_ICEULIE_POS) /**< SYSSIE_ICEULIE_EN Setting */

 #define MXC_F_GCR_SYSSIE_CIEIE_POS                     1 /**< SYSSIE_CIEIE Position */
 #define MXC_F_GCR_SYSSIE_CIEIE                         ((uint32_t)(0x1UL << MXC_F_GCR_SYSSIE_CIEIE_POS)) /**< SYSSIE_CIEIE Mask */
 #define MXC_V_GCR_SYSSIE_CIEIE_DIS                     ((uint32_t)0x0UL) /**< SYSSIE_CIEIE_DIS Value */
 #define MXC_S_GCR_SYSSIE_CIEIE_DIS                     (MXC_V_GCR_SYSSIE_CIEIE_DIS << MXC_F_GCR_SYSSIE_CIEIE_POS) /**< SYSSIE_CIEIE_DIS Setting */
 #define MXC_V_GCR_SYSSIE_CIEIE_EN                      ((uint32_t)0x1UL) /**< SYSSIE_CIEIE_EN Value */
 #define MXC_S_GCR_SYSSIE_CIEIE_EN                      (MXC_V_GCR_SYSSIE_CIEIE_EN << MXC_F_GCR_SYSSIE_CIEIE_POS) /**< SYSSIE_CIEIE_EN Setting */

 #define MXC_F_GCR_SYSSIE_SCMFIE_POS                    5 /**< SYSSIE_SCMFIE Position */
 #define MXC_F_GCR_SYSSIE_SCMFIE                        ((uint32_t)(0x1UL << MXC_F_GCR_SYSSIE_SCMFIE_POS)) /**< SYSSIE_SCMFIE Mask */
 #define MXC_V_GCR_SYSSIE_SCMFIE_DIS                    ((uint32_t)0x0UL) /**< SYSSIE_SCMFIE_DIS Value */
 #define MXC_S_GCR_SYSSIE_SCMFIE_DIS                    (MXC_V_GCR_SYSSIE_SCMFIE_DIS << MXC_F_GCR_SYSSIE_SCMFIE_POS) /**< SYSSIE_SCMFIE_DIS Setting */
 #define MXC_V_GCR_SYSSIE_SCMFIE_EN                     ((uint32_t)0x1UL) /**< SYSSIE_SCMFIE_EN Value */
 #define MXC_S_GCR_SYSSIE_SCMFIE_EN                     (MXC_V_GCR_SYSSIE_SCMFIE_EN << MXC_F_GCR_SYSSIE_SCMFIE_POS) /**< SYSSIE_SCMFIE_EN Setting */

/**@} end of group GCR_SYSSIE_Register */

#ifdef __cplusplus
}
#endif

#endif /* _GCR_REGS_H_ */
