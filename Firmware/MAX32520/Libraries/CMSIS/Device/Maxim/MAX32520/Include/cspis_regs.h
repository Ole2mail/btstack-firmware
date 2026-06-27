/**
 * @file    cspis_regs.h
 * @brief   Registers, Bit Masks and Bit Positions for the CSPIS Peripheral Module.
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

#ifndef _CSPIS_REGS_H_
#define _CSPIS_REGS_H_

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
 * @ingroup     cspis
 * @defgroup    cspis_registers CSPIS_Registers
 * @brief       Registers, Bit Masks and Bit Positions for the CSPIS Peripheral Module.
 * @details Cisco SPI Slave (CSPIS) Peripheral
 */

/**
 * @ingroup cspis_registers
 * Structure type to access the CSPIS Registers.
 */
typedef struct {
    __IO uint32_t flash_psar0;          /**< <tt>\b 0x00:</tt> CSPIS FLASH_PSAR0 Register */
    __IO uint32_t flash_psar1;          /**< <tt>\b 0x04:</tt> CSPIS FLASH_PSAR1 Register */
    __IO uint32_t ram_psar0;            /**< <tt>\b 0x08:</tt> CSPIS RAM_PSAR0 Register */
    __IO uint32_t ram_psar1;            /**< <tt>\b 0x0C:</tt> CSPIS RAM_PSAR1 Register */
    __IO uint32_t ram_psar2;            /**< <tt>\b 0x10:</tt> CSPIS RAM_PSAR2 Register */
    __IO uint32_t ram_psar3;            /**< <tt>\b 0x14:</tt> CSPIS RAM_PSAR3 Register */
    __IO uint32_t reg_psar;             /**< <tt>\b 0x18:</tt> CSPIS REG_PSAR Register */
    __R  uint32_t rsv_0x1c_0x33[6];
    __IO uint32_t status_psar;          /**< <tt>\b 0x34:</tt> CSPIS STATUS_PSAR Register */
    __IO uint32_t mailbox_ctl;          /**< <tt>\b 0x38:</tt> CSPIS MAILBOX_CTL Register */
    __IO uint32_t generic_ctl0;         /**< <tt>\b 0x3C:</tt> CSPIS GENERIC_CTL0 Register */
    __IO uint32_t generic_ctl1;         /**< <tt>\b 0x40:</tt> CSPIS GENERIC_CTL1 Register */
    __IO uint32_t generic_ctl2;         /**< <tt>\b 0x44:</tt> CSPIS GENERIC_CTL2 Register */
    __IO uint32_t int_status;           /**< <tt>\b 0x48:</tt> CSPIS INT_STATUS Register */
    __IO uint32_t int_mask;             /**< <tt>\b 0x4C:</tt> CSPIS INT_MASK Register */
    __IO uint32_t int_ctl;              /**< <tt>\b 0x50:</tt> CSPIS INT_CTL Register */
    __IO uint32_t event_ctl;            /**< <tt>\b 0x54:</tt> CSPIS EVENT_CTL Register */
    __IO uint32_t tpm_loc_status;       /**< <tt>\b 0x58:</tt> CSPIS TPM_LOC_STATUS Register */
    __IO uint32_t tpm_loc_ctrl;         /**< <tt>\b 0x5C:</tt> CSPIS TPM_LOC_CTRL Register */
    __IO uint32_t tpm_crb;              /**< <tt>\b 0x60:</tt> CSPIS TPM_CRB Register */
    __R  uint32_t rsv_0x64_0xff[39];
    __IO uint32_t cb0_ctl;              /**< <tt>\b 0x100:</tt> CSPIS CB0_CTL Register */
    __IO uint32_t cb0_alo;              /**< <tt>\b 0x104:</tt> CSPIS CB0_ALO Register */
    __IO uint32_t cb0_ahi;              /**< <tt>\b 0x108:</tt> CSPIS CB0_AHI Register */
    __IO uint32_t cb0_crc;              /**< <tt>\b 0x10C:</tt> CSPIS CB0_CRC Register */
    __IO uint32_t cb0_cnt;              /**< <tt>\b 0x110:</tt> CSPIS CB0_CNT Register */
    __IO uint32_t cb0_sha;              /**< <tt>\b 0x114:</tt> CSPIS CB0_SHA Register */
    __IO uint32_t cb0_spare1;           /**< <tt>\b 0x118:</tt> CSPIS CB0_SPARE1 Register */
    __IO uint32_t cb0_spare2;           /**< <tt>\b 0x11C:</tt> CSPIS CB0_SPARE2 Register */
    __IO uint32_t cb1_ctl;              /**< <tt>\b 0x120:</tt> CSPIS CB1_CTL Register */
    __IO uint32_t cb1_alo;              /**< <tt>\b 0x124:</tt> CSPIS CB1_ALO Register */
    __IO uint32_t cb1_ahi;              /**< <tt>\b 0x128:</tt> CSPIS CB1_AHI Register */
    __IO uint32_t cb1_crc;              /**< <tt>\b 0x12C:</tt> CSPIS CB1_CRC Register */
    __IO uint32_t cb1_cnt;              /**< <tt>\b 0x130:</tt> CSPIS CB1_CNT Register */
    __IO uint32_t cb1_sha;              /**< <tt>\b 0x134:</tt> CSPIS CB1_SHA Register */
    __IO uint32_t cb1_spare1;           /**< <tt>\b 0x138:</tt> CSPIS CB1_SPARE1 Register */
    __IO uint32_t cb1_spare2;           /**< <tt>\b 0x13C:</tt> CSPIS CB1_SPARE2 Register */
    __IO uint32_t cb2_ctl;              /**< <tt>\b 0x140:</tt> CSPIS CB2_CTL Register */
    __IO uint32_t cb2_alo;              /**< <tt>\b 0x144:</tt> CSPIS CB2_ALO Register */
    __IO uint32_t cb2_ahi;              /**< <tt>\b 0x148:</tt> CSPIS CB2_AHI Register */
    __IO uint32_t cb2_crc;              /**< <tt>\b 0x14C:</tt> CSPIS CB2_CRC Register */
    __IO uint32_t cb2_cnt;              /**< <tt>\b 0x150:</tt> CSPIS CB2_CNT Register */
    __IO uint32_t cb2_sha;              /**< <tt>\b 0x154:</tt> CSPIS CB2_SHA Register */
    __IO uint32_t cb2_spare1;           /**< <tt>\b 0x158:</tt> CSPIS CB2_SPARE1 Register */
    __IO uint32_t cb2_spare2;           /**< <tt>\b 0x15C:</tt> CSPIS CB2_SPARE2 Register */
    __IO uint32_t cb3_ctl;              /**< <tt>\b 0x160:</tt> CSPIS CB3_CTL Register */
    __IO uint32_t cb3_alo;              /**< <tt>\b 0x164:</tt> CSPIS CB3_ALO Register */
    __IO uint32_t cb3_ahi;              /**< <tt>\b 0x168:</tt> CSPIS CB3_AHI Register */
    __IO uint32_t cb3_crc;              /**< <tt>\b 0x16C:</tt> CSPIS CB3_CRC Register */
    __IO uint32_t cb3_cnt;              /**< <tt>\b 0x170:</tt> CSPIS CB3_CNT Register */
    __IO uint32_t cb3_sha;              /**< <tt>\b 0x174:</tt> CSPIS CB3_SHA Register */
    __IO uint32_t cb3_spare1;           /**< <tt>\b 0x178:</tt> CSPIS CB3_SPARE1 Register */
    __IO uint32_t cb3_spare2;           /**< <tt>\b 0x17C:</tt> CSPIS CB3_SPARE2 Register */
    __IO uint32_t cb4_ctl;              /**< <tt>\b 0x180:</tt> CSPIS CB4_CTL Register */
    __IO uint32_t cb4_alo;              /**< <tt>\b 0x184:</tt> CSPIS CB4_ALO Register */
    __IO uint32_t cb4_ahi;              /**< <tt>\b 0x188:</tt> CSPIS CB4_AHI Register */
    __IO uint32_t cb4_crc;              /**< <tt>\b 0x18C:</tt> CSPIS CB4_CRC Register */
    __IO uint32_t cb4_cnt;              /**< <tt>\b 0x190:</tt> CSPIS CB4_CNT Register */
    __IO uint32_t cb4_sha;              /**< <tt>\b 0x194:</tt> CSPIS CB4_SHA Register */
    __IO uint32_t cb4_spare1;           /**< <tt>\b 0x198:</tt> CSPIS CB4_SPARE1 Register */
    __IO uint32_t cb4_spare2;           /**< <tt>\b 0x19C:</tt> CSPIS CB4_SPARE2 Register */
    __IO uint32_t cb5_ctl;              /**< <tt>\b 0x1A0:</tt> CSPIS CB5_CTL Register */
    __IO uint32_t cb5_alo;              /**< <tt>\b 0x1A4:</tt> CSPIS CB5_ALO Register */
    __IO uint32_t cb5_ahi;              /**< <tt>\b 0x1A8:</tt> CSPIS CB5_AHI Register */
    __IO uint32_t cb5_crc;              /**< <tt>\b 0x1AC:</tt> CSPIS CB5_CRC Register */
    __IO uint32_t cb5_cnt;              /**< <tt>\b 0x1B0:</tt> CSPIS CB5_CNT Register */
    __IO uint32_t cb5_sha;              /**< <tt>\b 0x1B4:</tt> CSPIS CB5_SHA Register */
    __IO uint32_t cb5_spare1;           /**< <tt>\b 0x1B8:</tt> CSPIS CB5_SPARE1 Register */
    __IO uint32_t cb5_spare2;           /**< <tt>\b 0x1BC:</tt> CSPIS CB5_SPARE2 Register */
    __IO uint32_t cb6_ctl;              /**< <tt>\b 0x1C0:</tt> CSPIS CB6_CTL Register */
    __IO uint32_t cb6_alo;              /**< <tt>\b 0x1C4:</tt> CSPIS CB6_ALO Register */
    __IO uint32_t cb6_ahi;              /**< <tt>\b 0x1C8:</tt> CSPIS CB6_AHI Register */
    __IO uint32_t cb6_crc;              /**< <tt>\b 0x1CC:</tt> CSPIS CB6_CRC Register */
    __IO uint32_t cb6_cnt;              /**< <tt>\b 0x1D0:</tt> CSPIS CB6_CNT Register */
    __IO uint32_t cb6_sha;              /**< <tt>\b 0x1D4:</tt> CSPIS CB6_SHA Register */
    __IO uint32_t cb6_spare1;           /**< <tt>\b 0x1D8:</tt> CSPIS CB6_SPARE1 Register */
    __IO uint32_t cb6_spare2;           /**< <tt>\b 0x1DC:</tt> CSPIS CB6_SPARE2 Register */
    __IO uint32_t cb7_ctl;              /**< <tt>\b 0x1E0:</tt> CSPIS CB7_CTL Register */
    __IO uint32_t cb7_alo;              /**< <tt>\b 0x1E4:</tt> CSPIS CB7_ALO Register */
    __IO uint32_t cb7_ahi;              /**< <tt>\b 0x1E8:</tt> CSPIS CB7_AHI Register */
    __IO uint32_t cb7_crc;              /**< <tt>\b 0x1EC:</tt> CSPIS CB7_CRC Register */
    __IO uint32_t cb7_cnt;              /**< <tt>\b 0x1F0:</tt> CSPIS CB7_CNT Register */
    __IO uint32_t cb7_sha;              /**< <tt>\b 0x1F4:</tt> CSPIS CB7_SHA Register */
    __IO uint32_t cb7_spare1;           /**< <tt>\b 0x1F8:</tt> CSPIS CB7_SPARE1 Register */
    __IO uint32_t cb7_spare2;           /**< <tt>\b 0x1FC:</tt> CSPIS CB7_SPARE2 Register */
    __R  uint32_t rsv_0x200_0x3ff[128];
    __IO uint32_t sf_cfg;               /**< <tt>\b 0x400:</tt> CSPIS SF_CFG Register */
    __R  uint32_t rsv_0x404;
    __IO uint32_t sf_hfsa;              /**< <tt>\b 0x408:</tt> CSPIS SF_HFSA Register */
    __IO uint32_t sf_hrsa;              /**< <tt>\b 0x40C:</tt> CSPIS SF_HRSA Register */
    __IO uint32_t sfdp_sba;             /**< <tt>\b 0x410:</tt> CSPIS SFDP_SBA Register */
    __IO uint32_t flash_sba;            /**< <tt>\b 0x414:</tt> CSPIS FLASH_SBA Register */
    __IO uint32_t flash_sta;            /**< <tt>\b 0x418:</tt> CSPIS FLASH_STA Register */
    __IO uint32_t ram_sba;              /**< <tt>\b 0x41C:</tt> CSPIS RAM_SBA Register */
    __IO uint32_t ram_sta;              /**< <tt>\b 0x420:</tt> CSPIS RAM_STA Register */
} mxc_cspis_regs_t;

/* Register offsets for module CSPIS */
/**
 * @ingroup    cspis_registers
 * @defgroup   CSPIS_Register_Offsets Register Offsets
 * @brief      CSPIS Peripheral Register Offsets from the CSPIS Base Peripheral Address. 
 * @{
 */
 #define MXC_R_CSPIS_FLASH_PSAR0            ((uint32_t)0x00000000UL) /**< Offset from CSPIS Base Address: <tt> 0x0000</tt> */ 
 #define MXC_R_CSPIS_FLASH_PSAR1            ((uint32_t)0x00000004UL) /**< Offset from CSPIS Base Address: <tt> 0x0004</tt> */ 
 #define MXC_R_CSPIS_RAM_PSAR0              ((uint32_t)0x00000008UL) /**< Offset from CSPIS Base Address: <tt> 0x0008</tt> */ 
 #define MXC_R_CSPIS_RAM_PSAR1              ((uint32_t)0x0000000CUL) /**< Offset from CSPIS Base Address: <tt> 0x000C</tt> */ 
 #define MXC_R_CSPIS_RAM_PSAR2              ((uint32_t)0x00000010UL) /**< Offset from CSPIS Base Address: <tt> 0x0010</tt> */ 
 #define MXC_R_CSPIS_RAM_PSAR3              ((uint32_t)0x00000014UL) /**< Offset from CSPIS Base Address: <tt> 0x0014</tt> */ 
 #define MXC_R_CSPIS_REG_PSAR               ((uint32_t)0x00000018UL) /**< Offset from CSPIS Base Address: <tt> 0x0018</tt> */ 
 #define MXC_R_CSPIS_STATUS_PSAR            ((uint32_t)0x00000034UL) /**< Offset from CSPIS Base Address: <tt> 0x0034</tt> */ 
 #define MXC_R_CSPIS_MAILBOX_CTL            ((uint32_t)0x00000038UL) /**< Offset from CSPIS Base Address: <tt> 0x0038</tt> */ 
 #define MXC_R_CSPIS_GENERIC_CTL0           ((uint32_t)0x0000003CUL) /**< Offset from CSPIS Base Address: <tt> 0x003C</tt> */ 
 #define MXC_R_CSPIS_GENERIC_CTL1           ((uint32_t)0x00000040UL) /**< Offset from CSPIS Base Address: <tt> 0x0040</tt> */ 
 #define MXC_R_CSPIS_GENERIC_CTL2           ((uint32_t)0x00000044UL) /**< Offset from CSPIS Base Address: <tt> 0x0044</tt> */ 
 #define MXC_R_CSPIS_INT_STATUS             ((uint32_t)0x00000048UL) /**< Offset from CSPIS Base Address: <tt> 0x0048</tt> */ 
 #define MXC_R_CSPIS_INT_MASK               ((uint32_t)0x0000004CUL) /**< Offset from CSPIS Base Address: <tt> 0x004C</tt> */ 
 #define MXC_R_CSPIS_INT_CTL                ((uint32_t)0x00000050UL) /**< Offset from CSPIS Base Address: <tt> 0x0050</tt> */ 
 #define MXC_R_CSPIS_EVENT_CTL              ((uint32_t)0x00000054UL) /**< Offset from CSPIS Base Address: <tt> 0x0054</tt> */ 
 #define MXC_R_CSPIS_TPM_LOC_STATUS         ((uint32_t)0x00000058UL) /**< Offset from CSPIS Base Address: <tt> 0x0058</tt> */ 
 #define MXC_R_CSPIS_TPM_LOC_CTRL           ((uint32_t)0x0000005CUL) /**< Offset from CSPIS Base Address: <tt> 0x005C</tt> */ 
 #define MXC_R_CSPIS_TPM_CRB                ((uint32_t)0x00000060UL) /**< Offset from CSPIS Base Address: <tt> 0x0060</tt> */ 
 #define MXC_R_CSPIS_CB0_CTL                ((uint32_t)0x00000100UL) /**< Offset from CSPIS Base Address: <tt> 0x0100</tt> */ 
 #define MXC_R_CSPIS_CB0_ALO                ((uint32_t)0x00000104UL) /**< Offset from CSPIS Base Address: <tt> 0x0104</tt> */ 
 #define MXC_R_CSPIS_CB0_AHI                ((uint32_t)0x00000108UL) /**< Offset from CSPIS Base Address: <tt> 0x0108</tt> */ 
 #define MXC_R_CSPIS_CB0_CRC                ((uint32_t)0x0000010CUL) /**< Offset from CSPIS Base Address: <tt> 0x010C</tt> */ 
 #define MXC_R_CSPIS_CB0_CNT                ((uint32_t)0x00000110UL) /**< Offset from CSPIS Base Address: <tt> 0x0110</tt> */ 
 #define MXC_R_CSPIS_CB0_SHA                ((uint32_t)0x00000114UL) /**< Offset from CSPIS Base Address: <tt> 0x0114</tt> */ 
 #define MXC_R_CSPIS_CB0_SPARE1             ((uint32_t)0x00000118UL) /**< Offset from CSPIS Base Address: <tt> 0x0118</tt> */ 
 #define MXC_R_CSPIS_CB0_SPARE2             ((uint32_t)0x0000011CUL) /**< Offset from CSPIS Base Address: <tt> 0x011C</tt> */ 
 #define MXC_R_CSPIS_CB1_CTL                ((uint32_t)0x00000120UL) /**< Offset from CSPIS Base Address: <tt> 0x0120</tt> */ 
 #define MXC_R_CSPIS_CB1_ALO                ((uint32_t)0x00000124UL) /**< Offset from CSPIS Base Address: <tt> 0x0124</tt> */ 
 #define MXC_R_CSPIS_CB1_AHI                ((uint32_t)0x00000128UL) /**< Offset from CSPIS Base Address: <tt> 0x0128</tt> */ 
 #define MXC_R_CSPIS_CB1_CRC                ((uint32_t)0x0000012CUL) /**< Offset from CSPIS Base Address: <tt> 0x012C</tt> */ 
 #define MXC_R_CSPIS_CB1_CNT                ((uint32_t)0x00000130UL) /**< Offset from CSPIS Base Address: <tt> 0x0130</tt> */ 
 #define MXC_R_CSPIS_CB1_SHA                ((uint32_t)0x00000134UL) /**< Offset from CSPIS Base Address: <tt> 0x0134</tt> */ 
 #define MXC_R_CSPIS_CB1_SPARE1             ((uint32_t)0x00000138UL) /**< Offset from CSPIS Base Address: <tt> 0x0138</tt> */ 
 #define MXC_R_CSPIS_CB1_SPARE2             ((uint32_t)0x0000013CUL) /**< Offset from CSPIS Base Address: <tt> 0x013C</tt> */ 
 #define MXC_R_CSPIS_CB2_CTL                ((uint32_t)0x00000140UL) /**< Offset from CSPIS Base Address: <tt> 0x0140</tt> */ 
 #define MXC_R_CSPIS_CB2_ALO                ((uint32_t)0x00000144UL) /**< Offset from CSPIS Base Address: <tt> 0x0144</tt> */ 
 #define MXC_R_CSPIS_CB2_AHI                ((uint32_t)0x00000148UL) /**< Offset from CSPIS Base Address: <tt> 0x0148</tt> */ 
 #define MXC_R_CSPIS_CB2_CRC                ((uint32_t)0x0000014CUL) /**< Offset from CSPIS Base Address: <tt> 0x014C</tt> */ 
 #define MXC_R_CSPIS_CB2_CNT                ((uint32_t)0x00000150UL) /**< Offset from CSPIS Base Address: <tt> 0x0150</tt> */ 
 #define MXC_R_CSPIS_CB2_SHA                ((uint32_t)0x00000154UL) /**< Offset from CSPIS Base Address: <tt> 0x0154</tt> */ 
 #define MXC_R_CSPIS_CB2_SPARE1             ((uint32_t)0x00000158UL) /**< Offset from CSPIS Base Address: <tt> 0x0158</tt> */ 
 #define MXC_R_CSPIS_CB2_SPARE2             ((uint32_t)0x0000015CUL) /**< Offset from CSPIS Base Address: <tt> 0x015C</tt> */ 
 #define MXC_R_CSPIS_CB3_CTL                ((uint32_t)0x00000160UL) /**< Offset from CSPIS Base Address: <tt> 0x0160</tt> */ 
 #define MXC_R_CSPIS_CB3_ALO                ((uint32_t)0x00000164UL) /**< Offset from CSPIS Base Address: <tt> 0x0164</tt> */ 
 #define MXC_R_CSPIS_CB3_AHI                ((uint32_t)0x00000168UL) /**< Offset from CSPIS Base Address: <tt> 0x0168</tt> */ 
 #define MXC_R_CSPIS_CB3_CRC                ((uint32_t)0x0000016CUL) /**< Offset from CSPIS Base Address: <tt> 0x016C</tt> */ 
 #define MXC_R_CSPIS_CB3_CNT                ((uint32_t)0x00000170UL) /**< Offset from CSPIS Base Address: <tt> 0x0170</tt> */ 
 #define MXC_R_CSPIS_CB3_SHA                ((uint32_t)0x00000174UL) /**< Offset from CSPIS Base Address: <tt> 0x0174</tt> */ 
 #define MXC_R_CSPIS_CB3_SPARE1             ((uint32_t)0x00000178UL) /**< Offset from CSPIS Base Address: <tt> 0x0178</tt> */ 
 #define MXC_R_CSPIS_CB3_SPARE2             ((uint32_t)0x0000017CUL) /**< Offset from CSPIS Base Address: <tt> 0x017C</tt> */ 
 #define MXC_R_CSPIS_CB4_CTL                ((uint32_t)0x00000180UL) /**< Offset from CSPIS Base Address: <tt> 0x0180</tt> */ 
 #define MXC_R_CSPIS_CB4_ALO                ((uint32_t)0x00000184UL) /**< Offset from CSPIS Base Address: <tt> 0x0184</tt> */ 
 #define MXC_R_CSPIS_CB4_AHI                ((uint32_t)0x00000188UL) /**< Offset from CSPIS Base Address: <tt> 0x0188</tt> */ 
 #define MXC_R_CSPIS_CB4_CRC                ((uint32_t)0x0000018CUL) /**< Offset from CSPIS Base Address: <tt> 0x018C</tt> */ 
 #define MXC_R_CSPIS_CB4_CNT                ((uint32_t)0x00000190UL) /**< Offset from CSPIS Base Address: <tt> 0x0190</tt> */ 
 #define MXC_R_CSPIS_CB4_SHA                ((uint32_t)0x00000194UL) /**< Offset from CSPIS Base Address: <tt> 0x0194</tt> */ 
 #define MXC_R_CSPIS_CB4_SPARE1             ((uint32_t)0x00000198UL) /**< Offset from CSPIS Base Address: <tt> 0x0198</tt> */ 
 #define MXC_R_CSPIS_CB4_SPARE2             ((uint32_t)0x0000019CUL) /**< Offset from CSPIS Base Address: <tt> 0x019C</tt> */ 
 #define MXC_R_CSPIS_CB5_CTL                ((uint32_t)0x000001A0UL) /**< Offset from CSPIS Base Address: <tt> 0x01A0</tt> */ 
 #define MXC_R_CSPIS_CB5_ALO                ((uint32_t)0x000001A4UL) /**< Offset from CSPIS Base Address: <tt> 0x01A4</tt> */ 
 #define MXC_R_CSPIS_CB5_AHI                ((uint32_t)0x000001A8UL) /**< Offset from CSPIS Base Address: <tt> 0x01A8</tt> */ 
 #define MXC_R_CSPIS_CB5_CRC                ((uint32_t)0x000001ACUL) /**< Offset from CSPIS Base Address: <tt> 0x01AC</tt> */ 
 #define MXC_R_CSPIS_CB5_CNT                ((uint32_t)0x000001B0UL) /**< Offset from CSPIS Base Address: <tt> 0x01B0</tt> */ 
 #define MXC_R_CSPIS_CB5_SHA                ((uint32_t)0x000001B4UL) /**< Offset from CSPIS Base Address: <tt> 0x01B4</tt> */ 
 #define MXC_R_CSPIS_CB5_SPARE1             ((uint32_t)0x000001B8UL) /**< Offset from CSPIS Base Address: <tt> 0x01B8</tt> */ 
 #define MXC_R_CSPIS_CB5_SPARE2             ((uint32_t)0x000001BCUL) /**< Offset from CSPIS Base Address: <tt> 0x01BC</tt> */ 
 #define MXC_R_CSPIS_CB6_CTL                ((uint32_t)0x000001C0UL) /**< Offset from CSPIS Base Address: <tt> 0x01C0</tt> */ 
 #define MXC_R_CSPIS_CB6_ALO                ((uint32_t)0x000001C4UL) /**< Offset from CSPIS Base Address: <tt> 0x01C4</tt> */ 
 #define MXC_R_CSPIS_CB6_AHI                ((uint32_t)0x000001C8UL) /**< Offset from CSPIS Base Address: <tt> 0x01C8</tt> */ 
 #define MXC_R_CSPIS_CB6_CRC                ((uint32_t)0x000001CCUL) /**< Offset from CSPIS Base Address: <tt> 0x01CC</tt> */ 
 #define MXC_R_CSPIS_CB6_CNT                ((uint32_t)0x000001D0UL) /**< Offset from CSPIS Base Address: <tt> 0x01D0</tt> */ 
 #define MXC_R_CSPIS_CB6_SHA                ((uint32_t)0x000001D4UL) /**< Offset from CSPIS Base Address: <tt> 0x01D4</tt> */ 
 #define MXC_R_CSPIS_CB6_SPARE1             ((uint32_t)0x000001D8UL) /**< Offset from CSPIS Base Address: <tt> 0x01D8</tt> */ 
 #define MXC_R_CSPIS_CB6_SPARE2             ((uint32_t)0x000001DCUL) /**< Offset from CSPIS Base Address: <tt> 0x01DC</tt> */ 
 #define MXC_R_CSPIS_CB7_CTL                ((uint32_t)0x000001E0UL) /**< Offset from CSPIS Base Address: <tt> 0x01E0</tt> */ 
 #define MXC_R_CSPIS_CB7_ALO                ((uint32_t)0x000001E4UL) /**< Offset from CSPIS Base Address: <tt> 0x01E4</tt> */ 
 #define MXC_R_CSPIS_CB7_AHI                ((uint32_t)0x000001E8UL) /**< Offset from CSPIS Base Address: <tt> 0x01E8</tt> */ 
 #define MXC_R_CSPIS_CB7_CRC                ((uint32_t)0x000001ECUL) /**< Offset from CSPIS Base Address: <tt> 0x01EC</tt> */ 
 #define MXC_R_CSPIS_CB7_CNT                ((uint32_t)0x000001F0UL) /**< Offset from CSPIS Base Address: <tt> 0x01F0</tt> */ 
 #define MXC_R_CSPIS_CB7_SHA                ((uint32_t)0x000001F4UL) /**< Offset from CSPIS Base Address: <tt> 0x01F4</tt> */ 
 #define MXC_R_CSPIS_CB7_SPARE1             ((uint32_t)0x000001F8UL) /**< Offset from CSPIS Base Address: <tt> 0x01F8</tt> */ 
 #define MXC_R_CSPIS_CB7_SPARE2             ((uint32_t)0x000001FCUL) /**< Offset from CSPIS Base Address: <tt> 0x01FC</tt> */ 
 #define MXC_R_CSPIS_SF_CFG                 ((uint32_t)0x00000400UL) /**< Offset from CSPIS Base Address: <tt> 0x0400</tt> */ 
 #define MXC_R_CSPIS_SF_HFSA                ((uint32_t)0x00000408UL) /**< Offset from CSPIS Base Address: <tt> 0x0408</tt> */ 
 #define MXC_R_CSPIS_SF_HRSA                ((uint32_t)0x0000040CUL) /**< Offset from CSPIS Base Address: <tt> 0x040C</tt> */ 
 #define MXC_R_CSPIS_SFDP_SBA               ((uint32_t)0x00000410UL) /**< Offset from CSPIS Base Address: <tt> 0x0410</tt> */ 
 #define MXC_R_CSPIS_FLASH_SBA              ((uint32_t)0x00000414UL) /**< Offset from CSPIS Base Address: <tt> 0x0414</tt> */ 
 #define MXC_R_CSPIS_FLASH_STA              ((uint32_t)0x00000418UL) /**< Offset from CSPIS Base Address: <tt> 0x0418</tt> */ 
 #define MXC_R_CSPIS_RAM_SBA                ((uint32_t)0x0000041CUL) /**< Offset from CSPIS Base Address: <tt> 0x041C</tt> */ 
 #define MXC_R_CSPIS_RAM_STA                ((uint32_t)0x00000420UL) /**< Offset from CSPIS Base Address: <tt> 0x0420</tt> */ 
/**@} end of group cspis_registers */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_FLASH_PSAR0 CSPIS_FLASH_PSAR0
 * @brief    Programmable SPI Address for FLASH0
 * @{
 */
 #define MXC_F_CSPIS_FLASH_PSAR0_SELECT_POS             0 /**< FLASH_PSAR0_SELECT Position */
 #define MXC_F_CSPIS_FLASH_PSAR0_SELECT                 ((uint32_t)(0x7UL << MXC_F_CSPIS_FLASH_PSAR0_SELECT_POS)) /**< FLASH_PSAR0_SELECT Mask */

 #define MXC_F_CSPIS_FLASH_PSAR0_START_ADDR_POS         11 /**< FLASH_PSAR0_START_ADDR Position */
 #define MXC_F_CSPIS_FLASH_PSAR0_START_ADDR             ((uint32_t)(0x1FFFFFUL << MXC_F_CSPIS_FLASH_PSAR0_START_ADDR_POS)) /**< FLASH_PSAR0_START_ADDR Mask */

/**@} end of group CSPIS_FLASH_PSAR0_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_FLASH_PSAR1 CSPIS_FLASH_PSAR1
 * @brief    Programmable SPI Address for FLASH1
 * @{
 */
 #define MXC_F_CSPIS_FLASH_PSAR1_SELECT_POS             0 /**< FLASH_PSAR1_SELECT Position */
 #define MXC_F_CSPIS_FLASH_PSAR1_SELECT                 ((uint32_t)(0x7UL << MXC_F_CSPIS_FLASH_PSAR1_SELECT_POS)) /**< FLASH_PSAR1_SELECT Mask */

 #define MXC_F_CSPIS_FLASH_PSAR1_START_ADDR_POS         11 /**< FLASH_PSAR1_START_ADDR Position */
 #define MXC_F_CSPIS_FLASH_PSAR1_START_ADDR             ((uint32_t)(0x1FFFFFUL << MXC_F_CSPIS_FLASH_PSAR1_START_ADDR_POS)) /**< FLASH_PSAR1_START_ADDR Mask */

/**@} end of group CSPIS_FLASH_PSAR1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_RAM_PSAR0 CSPIS_RAM_PSAR0
 * @brief    Programmable SPI Address for RAM0
 * @{
 */
 #define MXC_F_CSPIS_RAM_PSAR0_SELECT_POS               0 /**< RAM_PSAR0_SELECT Position */
 #define MXC_F_CSPIS_RAM_PSAR0_SELECT                   ((uint32_t)(0x7UL << MXC_F_CSPIS_RAM_PSAR0_SELECT_POS)) /**< RAM_PSAR0_SELECT Mask */

 #define MXC_F_CSPIS_RAM_PSAR0_MODE_POS                 3 /**< RAM_PSAR0_MODE Position */
 #define MXC_F_CSPIS_RAM_PSAR0_MODE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_RAM_PSAR0_MODE_POS)) /**< RAM_PSAR0_MODE Mask */

 #define MXC_F_CSPIS_RAM_PSAR0_COMPARE_ERROR_POS        5 /**< RAM_PSAR0_COMPARE_ERROR Position */
 #define MXC_F_CSPIS_RAM_PSAR0_COMPARE_ERROR            ((uint32_t)(0x1UL << MXC_F_CSPIS_RAM_PSAR0_COMPARE_ERROR_POS)) /**< RAM_PSAR0_COMPARE_ERROR Mask */

 #define MXC_F_CSPIS_RAM_PSAR0_COMPARE_SIZE_POS         6 /**< RAM_PSAR0_COMPARE_SIZE Position */
 #define MXC_F_CSPIS_RAM_PSAR0_COMPARE_SIZE             ((uint32_t)(0xFUL << MXC_F_CSPIS_RAM_PSAR0_COMPARE_SIZE_POS)) /**< RAM_PSAR0_COMPARE_SIZE Mask */

 #define MXC_F_CSPIS_RAM_PSAR0_START_ADDR_POS           11 /**< RAM_PSAR0_START_ADDR Position */
 #define MXC_F_CSPIS_RAM_PSAR0_START_ADDR               ((uint32_t)(0x1FFFFFUL << MXC_F_CSPIS_RAM_PSAR0_START_ADDR_POS)) /**< RAM_PSAR0_START_ADDR Mask */

/**@} end of group CSPIS_RAM_PSAR0_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_RAM_PSAR1 CSPIS_RAM_PSAR1
 * @brief    Programmable SPI Address for RAM1
 * @{
 */
 #define MXC_F_CSPIS_RAM_PSAR1_SELECT_POS               0 /**< RAM_PSAR1_SELECT Position */
 #define MXC_F_CSPIS_RAM_PSAR1_SELECT                   ((uint32_t)(0x7UL << MXC_F_CSPIS_RAM_PSAR1_SELECT_POS)) /**< RAM_PSAR1_SELECT Mask */

 #define MXC_F_CSPIS_RAM_PSAR1_MODE_POS                 3 /**< RAM_PSAR1_MODE Position */
 #define MXC_F_CSPIS_RAM_PSAR1_MODE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_RAM_PSAR1_MODE_POS)) /**< RAM_PSAR1_MODE Mask */

 #define MXC_F_CSPIS_RAM_PSAR1_COMPARE_ERROR_POS        5 /**< RAM_PSAR1_COMPARE_ERROR Position */
 #define MXC_F_CSPIS_RAM_PSAR1_COMPARE_ERROR            ((uint32_t)(0x1UL << MXC_F_CSPIS_RAM_PSAR1_COMPARE_ERROR_POS)) /**< RAM_PSAR1_COMPARE_ERROR Mask */

 #define MXC_F_CSPIS_RAM_PSAR1_COMPARE_SIZE_POS         6 /**< RAM_PSAR1_COMPARE_SIZE Position */
 #define MXC_F_CSPIS_RAM_PSAR1_COMPARE_SIZE             ((uint32_t)(0xFUL << MXC_F_CSPIS_RAM_PSAR1_COMPARE_SIZE_POS)) /**< RAM_PSAR1_COMPARE_SIZE Mask */

 #define MXC_F_CSPIS_RAM_PSAR1_START_ADDR_POS           11 /**< RAM_PSAR1_START_ADDR Position */
 #define MXC_F_CSPIS_RAM_PSAR1_START_ADDR               ((uint32_t)(0x1FFFFFUL << MXC_F_CSPIS_RAM_PSAR1_START_ADDR_POS)) /**< RAM_PSAR1_START_ADDR Mask */

/**@} end of group CSPIS_RAM_PSAR1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_RAM_PSAR2 CSPIS_RAM_PSAR2
 * @brief    Programmable SPI Address for RAM2
 * @{
 */
 #define MXC_F_CSPIS_RAM_PSAR2_SELECT_POS               0 /**< RAM_PSAR2_SELECT Position */
 #define MXC_F_CSPIS_RAM_PSAR2_SELECT                   ((uint32_t)(0x7UL << MXC_F_CSPIS_RAM_PSAR2_SELECT_POS)) /**< RAM_PSAR2_SELECT Mask */

 #define MXC_F_CSPIS_RAM_PSAR2_MODE_POS                 3 /**< RAM_PSAR2_MODE Position */
 #define MXC_F_CSPIS_RAM_PSAR2_MODE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_RAM_PSAR2_MODE_POS)) /**< RAM_PSAR2_MODE Mask */

 #define MXC_F_CSPIS_RAM_PSAR2_COMPARE_ERROR_POS        5 /**< RAM_PSAR2_COMPARE_ERROR Position */
 #define MXC_F_CSPIS_RAM_PSAR2_COMPARE_ERROR            ((uint32_t)(0x1UL << MXC_F_CSPIS_RAM_PSAR2_COMPARE_ERROR_POS)) /**< RAM_PSAR2_COMPARE_ERROR Mask */

 #define MXC_F_CSPIS_RAM_PSAR2_COMPARE_SIZE_POS         6 /**< RAM_PSAR2_COMPARE_SIZE Position */
 #define MXC_F_CSPIS_RAM_PSAR2_COMPARE_SIZE             ((uint32_t)(0xFUL << MXC_F_CSPIS_RAM_PSAR2_COMPARE_SIZE_POS)) /**< RAM_PSAR2_COMPARE_SIZE Mask */

 #define MXC_F_CSPIS_RAM_PSAR2_START_ADDR_POS           11 /**< RAM_PSAR2_START_ADDR Position */
 #define MXC_F_CSPIS_RAM_PSAR2_START_ADDR               ((uint32_t)(0x1FFFFFUL << MXC_F_CSPIS_RAM_PSAR2_START_ADDR_POS)) /**< RAM_PSAR2_START_ADDR Mask */

/**@} end of group CSPIS_RAM_PSAR2_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_RAM_PSAR3 CSPIS_RAM_PSAR3
 * @brief    Programmable SPI Address for RAM3
 * @{
 */
 #define MXC_F_CSPIS_RAM_PSAR3_SELECT_POS               0 /**< RAM_PSAR3_SELECT Position */
 #define MXC_F_CSPIS_RAM_PSAR3_SELECT                   ((uint32_t)(0x7UL << MXC_F_CSPIS_RAM_PSAR3_SELECT_POS)) /**< RAM_PSAR3_SELECT Mask */

 #define MXC_F_CSPIS_RAM_PSAR3_MODE_POS                 3 /**< RAM_PSAR3_MODE Position */
 #define MXC_F_CSPIS_RAM_PSAR3_MODE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_RAM_PSAR3_MODE_POS)) /**< RAM_PSAR3_MODE Mask */

 #define MXC_F_CSPIS_RAM_PSAR3_COMPARE_ERROR_POS        5 /**< RAM_PSAR3_COMPARE_ERROR Position */
 #define MXC_F_CSPIS_RAM_PSAR3_COMPARE_ERROR            ((uint32_t)(0x1UL << MXC_F_CSPIS_RAM_PSAR3_COMPARE_ERROR_POS)) /**< RAM_PSAR3_COMPARE_ERROR Mask */

 #define MXC_F_CSPIS_RAM_PSAR3_COMPARE_SIZE_POS         6 /**< RAM_PSAR3_COMPARE_SIZE Position */
 #define MXC_F_CSPIS_RAM_PSAR3_COMPARE_SIZE             ((uint32_t)(0xFUL << MXC_F_CSPIS_RAM_PSAR3_COMPARE_SIZE_POS)) /**< RAM_PSAR3_COMPARE_SIZE Mask */

 #define MXC_F_CSPIS_RAM_PSAR3_START_ADDR_POS           11 /**< RAM_PSAR3_START_ADDR Position */
 #define MXC_F_CSPIS_RAM_PSAR3_START_ADDR               ((uint32_t)(0x1FFFFFUL << MXC_F_CSPIS_RAM_PSAR3_START_ADDR_POS)) /**< RAM_PSAR3_START_ADDR Mask */

/**@} end of group CSPIS_RAM_PSAR3_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_REG_PSAR CSPIS_REG_PSAR
 * @brief    Programmable SPI Address for CSPIS 16B REG Block
 * @{
 */
 #define MXC_F_CSPIS_REG_PSAR_SELECT_POS                0 /**< REG_PSAR_SELECT Position */
 #define MXC_F_CSPIS_REG_PSAR_SELECT                    ((uint32_t)(0x7UL << MXC_F_CSPIS_REG_PSAR_SELECT_POS)) /**< REG_PSAR_SELECT Mask */

 #define MXC_F_CSPIS_REG_PSAR_START_ADDR_POS            4 /**< REG_PSAR_START_ADDR Position */
 #define MXC_F_CSPIS_REG_PSAR_START_ADDR                ((uint32_t)(0xFFFFFFFUL << MXC_F_CSPIS_REG_PSAR_START_ADDR_POS)) /**< REG_PSAR_START_ADDR Mask */

/**@} end of group CSPIS_REG_PSAR_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_STATUS_PSAR CSPIS_STATUS_PSAR
 * @brief    Status Configuration Register
 * @{
 */
 #define MXC_F_CSPIS_STATUS_PSAR_SELECT_POS             0 /**< STATUS_PSAR_SELECT Position */
 #define MXC_F_CSPIS_STATUS_PSAR_SELECT                 ((uint32_t)(0x7UL << MXC_F_CSPIS_STATUS_PSAR_SELECT_POS)) /**< STATUS_PSAR_SELECT Mask */

 #define MXC_F_CSPIS_STATUS_PSAR_EVENT_CTL_POS          4 /**< STATUS_PSAR_EVENT_CTL Position */
 #define MXC_F_CSPIS_STATUS_PSAR_EVENT_CTL              ((uint32_t)(0xFFUL << MXC_F_CSPIS_STATUS_PSAR_EVENT_CTL_POS)) /**< STATUS_PSAR_EVENT_CTL Mask */

 #define MXC_F_CSPIS_STATUS_PSAR_SPI_STATUS_BUSY_POS    24 /**< STATUS_PSAR_SPI_STATUS_BUSY Position */
 #define MXC_F_CSPIS_STATUS_PSAR_SPI_STATUS_BUSY        ((uint32_t)(0x1UL << MXC_F_CSPIS_STATUS_PSAR_SPI_STATUS_BUSY_POS)) /**< STATUS_PSAR_SPI_STATUS_BUSY Mask */

/**@} end of group CSPIS_STATUS_PSAR_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_MAILBOX_CTL CSPIS_MAILBOX_CTL
 * @brief    Mailbox Used to Transfer Data Between the Host CPU and ARM Core
 * @{
 */
 #define MXC_F_CSPIS_MAILBOX_CTL_MBX_REQ_POS            0 /**< MAILBOX_CTL_MBX_REQ Position */
 #define MXC_F_CSPIS_MAILBOX_CTL_MBX_REQ                ((uint32_t)(0x1UL << MXC_F_CSPIS_MAILBOX_CTL_MBX_REQ_POS)) /**< MAILBOX_CTL_MBX_REQ Mask */

 #define MXC_F_CSPIS_MAILBOX_CTL_MBX_ACK_POS            1 /**< MAILBOX_CTL_MBX_ACK Position */
 #define MXC_F_CSPIS_MAILBOX_CTL_MBX_ACK                ((uint32_t)(0x7UL << MXC_F_CSPIS_MAILBOX_CTL_MBX_ACK_POS)) /**< MAILBOX_CTL_MBX_ACK Mask */

 #define MXC_F_CSPIS_MAILBOX_CTL_SPI_STATUS_BUSY_POS    31 /**< MAILBOX_CTL_SPI_STATUS_BUSY Position */
 #define MXC_F_CSPIS_MAILBOX_CTL_SPI_STATUS_BUSY        ((uint32_t)(0x1UL << MXC_F_CSPIS_MAILBOX_CTL_SPI_STATUS_BUSY_POS)) /**< MAILBOX_CTL_SPI_STATUS_BUSY Mask */

/**@} end of group CSPIS_MAILBOX_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_GENERIC_CTL0 CSPIS_GENERIC_CTL0
 * @brief    General-Purpose Register 0
 * @{
 */
 #define MXC_F_CSPIS_GENERIC_CTL0_GENERIC_CTL_POS       0 /**< GENERIC_CTL0_GENERIC_CTL Position */
 #define MXC_F_CSPIS_GENERIC_CTL0_GENERIC_CTL           ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_GENERIC_CTL0_GENERIC_CTL_POS)) /**< GENERIC_CTL0_GENERIC_CTL Mask */

/**@} end of group CSPIS_GENERIC_CTL0_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_GENERIC_CTL1 CSPIS_GENERIC_CTL1
 * @brief    General-Purpose Register 1
 * @{
 */
 #define MXC_F_CSPIS_GENERIC_CTL1_GENERIC_CTL_POS       0 /**< GENERIC_CTL1_GENERIC_CTL Position */
 #define MXC_F_CSPIS_GENERIC_CTL1_GENERIC_CTL           ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_GENERIC_CTL1_GENERIC_CTL_POS)) /**< GENERIC_CTL1_GENERIC_CTL Mask */

/**@} end of group CSPIS_GENERIC_CTL1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_GENERIC_CTL2 CSPIS_GENERIC_CTL2
 * @brief    General-Purpose Register 2
 * @{
 */
 #define MXC_F_CSPIS_GENERIC_CTL2_GENERIC_CTL_POS       0 /**< GENERIC_CTL2_GENERIC_CTL Position */
 #define MXC_F_CSPIS_GENERIC_CTL2_GENERIC_CTL           ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_GENERIC_CTL2_GENERIC_CTL_POS)) /**< GENERIC_CTL2_GENERIC_CTL Mask */

/**@} end of group CSPIS_GENERIC_CTL2_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_INT_STATUS CSPIS_INT_STATUS
 * @brief    Interrupt Status
 * @{
 */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT0_INT_R_POS   0 /**< INT_STATUS_GPIO_EVENT0_INT_R Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT0_INT_R       ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT0_INT_R_POS)) /**< INT_STATUS_GPIO_EVENT0_INT_R Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT1_INT_R_POS   1 /**< INT_STATUS_GPIO_EVENT1_INT_R Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT1_INT_R       ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT1_INT_R_POS)) /**< INT_STATUS_GPIO_EVENT1_INT_R Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT2_INT_R_POS   2 /**< INT_STATUS_GPIO_EVENT2_INT_R Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT2_INT_R       ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT2_INT_R_POS)) /**< INT_STATUS_GPIO_EVENT2_INT_R Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT3_INT_R_POS   3 /**< INT_STATUS_GPIO_EVENT3_INT_R Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT3_INT_R       ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT3_INT_R_POS)) /**< INT_STATUS_GPIO_EVENT3_INT_R Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT0_INT_F_POS   4 /**< INT_STATUS_GPIO_EVENT0_INT_F Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT0_INT_F       ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT0_INT_F_POS)) /**< INT_STATUS_GPIO_EVENT0_INT_F Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT1_INT_F_POS   5 /**< INT_STATUS_GPIO_EVENT1_INT_F Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT1_INT_F       ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT1_INT_F_POS)) /**< INT_STATUS_GPIO_EVENT1_INT_F Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT2_INT_F_POS   6 /**< INT_STATUS_GPIO_EVENT2_INT_F Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT2_INT_F       ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT2_INT_F_POS)) /**< INT_STATUS_GPIO_EVENT2_INT_F Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT3_INT_F_POS   7 /**< INT_STATUS_GPIO_EVENT3_INT_F Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT3_INT_F       ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT3_INT_F_POS)) /**< INT_STATUS_GPIO_EVENT3_INT_F Mask */

 #define MXC_F_CSPIS_INT_STATUS_MBOX_REQ_INT_POS        8 /**< INT_STATUS_MBOX_REQ_INT Position */
 #define MXC_F_CSPIS_INT_STATUS_MBOX_REQ_INT            ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_MBOX_REQ_INT_POS)) /**< INT_STATUS_MBOX_REQ_INT Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT0_STS_POS     16 /**< INT_STATUS_GPIO_EVENT0_STS Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT0_STS         ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT0_STS_POS)) /**< INT_STATUS_GPIO_EVENT0_STS Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT1_STS_POS     17 /**< INT_STATUS_GPIO_EVENT1_STS Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT1_STS         ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT1_STS_POS)) /**< INT_STATUS_GPIO_EVENT1_STS Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT2_STS_POS     18 /**< INT_STATUS_GPIO_EVENT2_STS Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT2_STS         ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT2_STS_POS)) /**< INT_STATUS_GPIO_EVENT2_STS Mask */

 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT3_STS_POS     19 /**< INT_STATUS_GPIO_EVENT3_STS Position */
 #define MXC_F_CSPIS_INT_STATUS_GPIO_EVENT3_STS         ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_GPIO_EVENT3_STS_POS)) /**< INT_STATUS_GPIO_EVENT3_STS Mask */

 #define MXC_F_CSPIS_INT_STATUS_MBX_REQ_STS_POS         20 /**< INT_STATUS_MBX_REQ_STS Position */
 #define MXC_F_CSPIS_INT_STATUS_MBX_REQ_STS             ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_STATUS_MBX_REQ_STS_POS)) /**< INT_STATUS_MBX_REQ_STS Mask */

/**@} end of group CSPIS_INT_STATUS_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_INT_MASK CSPIS_INT_MASK
 * @brief    Interrupt Mask
 * @{
 */
 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT0_MASK_R_POS    0 /**< INT_MASK_GPIO_EVENT0_MASK_R Position */
 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT0_MASK_R        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_MASK_GPIO_EVENT0_MASK_R_POS)) /**< INT_MASK_GPIO_EVENT0_MASK_R Mask */

 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT1_MASK_R_POS    1 /**< INT_MASK_GPIO_EVENT1_MASK_R Position */
 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT1_MASK_R        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_MASK_GPIO_EVENT1_MASK_R_POS)) /**< INT_MASK_GPIO_EVENT1_MASK_R Mask */

 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT2_MASK_R_POS    2 /**< INT_MASK_GPIO_EVENT2_MASK_R Position */
 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT2_MASK_R        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_MASK_GPIO_EVENT2_MASK_R_POS)) /**< INT_MASK_GPIO_EVENT2_MASK_R Mask */

 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT3_MASK_R_POS    3 /**< INT_MASK_GPIO_EVENT3_MASK_R Position */
 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT3_MASK_R        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_MASK_GPIO_EVENT3_MASK_R_POS)) /**< INT_MASK_GPIO_EVENT3_MASK_R Mask */

 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT0_MASK_F_POS    4 /**< INT_MASK_GPIO_EVENT0_MASK_F Position */
 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT0_MASK_F        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_MASK_GPIO_EVENT0_MASK_F_POS)) /**< INT_MASK_GPIO_EVENT0_MASK_F Mask */

 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT1_MASK_F_POS    5 /**< INT_MASK_GPIO_EVENT1_MASK_F Position */
 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT1_MASK_F        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_MASK_GPIO_EVENT1_MASK_F_POS)) /**< INT_MASK_GPIO_EVENT1_MASK_F Mask */

 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT2_MASK_F_POS    6 /**< INT_MASK_GPIO_EVENT2_MASK_F Position */
 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT2_MASK_F        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_MASK_GPIO_EVENT2_MASK_F_POS)) /**< INT_MASK_GPIO_EVENT2_MASK_F Mask */

 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT3_MASK_F_POS    7 /**< INT_MASK_GPIO_EVENT3_MASK_F Position */
 #define MXC_F_CSPIS_INT_MASK_GPIO_EVENT3_MASK_F        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_MASK_GPIO_EVENT3_MASK_F_POS)) /**< INT_MASK_GPIO_EVENT3_MASK_F Mask */

 #define MXC_F_CSPIS_INT_MASK_MBOX_REQ_MASK_POS         8 /**< INT_MASK_MBOX_REQ_MASK Position */
 #define MXC_F_CSPIS_INT_MASK_MBOX_REQ_MASK             ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_MASK_MBOX_REQ_MASK_POS)) /**< INT_MASK_MBOX_REQ_MASK Mask */

/**@} end of group CSPIS_INT_MASK_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_INT_CTL CSPIS_INT_CTL
 * @brief    Interrupt Control
 * @{
 */
 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT0_FORCE_R_POS    0 /**< INT_CTL_GPIO_EVENT0_FORCE_R Position */
 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT0_FORCE_R        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_CTL_GPIO_EVENT0_FORCE_R_POS)) /**< INT_CTL_GPIO_EVENT0_FORCE_R Mask */

 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT1_FORCE_R_POS    1 /**< INT_CTL_GPIO_EVENT1_FORCE_R Position */
 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT1_FORCE_R        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_CTL_GPIO_EVENT1_FORCE_R_POS)) /**< INT_CTL_GPIO_EVENT1_FORCE_R Mask */

 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT2_FORCE_R_POS    2 /**< INT_CTL_GPIO_EVENT2_FORCE_R Position */
 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT2_FORCE_R        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_CTL_GPIO_EVENT2_FORCE_R_POS)) /**< INT_CTL_GPIO_EVENT2_FORCE_R Mask */

 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT3_FORCE_R_POS    3 /**< INT_CTL_GPIO_EVENT3_FORCE_R Position */
 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT3_FORCE_R        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_CTL_GPIO_EVENT3_FORCE_R_POS)) /**< INT_CTL_GPIO_EVENT3_FORCE_R Mask */

 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT0_FORCE_F_POS    4 /**< INT_CTL_GPIO_EVENT0_FORCE_F Position */
 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT0_FORCE_F        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_CTL_GPIO_EVENT0_FORCE_F_POS)) /**< INT_CTL_GPIO_EVENT0_FORCE_F Mask */

 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT1_FORCE_F_POS    5 /**< INT_CTL_GPIO_EVENT1_FORCE_F Position */
 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT1_FORCE_F        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_CTL_GPIO_EVENT1_FORCE_F_POS)) /**< INT_CTL_GPIO_EVENT1_FORCE_F Mask */

 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT2_FORCE_F_POS    6 /**< INT_CTL_GPIO_EVENT2_FORCE_F Position */
 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT2_FORCE_F        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_CTL_GPIO_EVENT2_FORCE_F_POS)) /**< INT_CTL_GPIO_EVENT2_FORCE_F Mask */

 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT3_FORCE_F_POS    7 /**< INT_CTL_GPIO_EVENT3_FORCE_F Position */
 #define MXC_F_CSPIS_INT_CTL_GPIO_EVENT3_FORCE_F        ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_CTL_GPIO_EVENT3_FORCE_F_POS)) /**< INT_CTL_GPIO_EVENT3_FORCE_F Mask */

 #define MXC_F_CSPIS_INT_CTL_MBOX_REQ_FORCE_POS         8 /**< INT_CTL_MBOX_REQ_FORCE Position */
 #define MXC_F_CSPIS_INT_CTL_MBOX_REQ_FORCE             ((uint32_t)(0x1UL << MXC_F_CSPIS_INT_CTL_MBOX_REQ_FORCE_POS)) /**< INT_CTL_MBOX_REQ_FORCE Mask */

/**@} end of group CSPIS_INT_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_EVENT_CTL CSPIS_EVENT_CTL
 * @brief    Flash System Base Address
 * @{
 */
 #define MXC_F_CSPIS_EVENT_CTL_EVENT0_GPIO_SEL_POS      0 /**< EVENT_CTL_EVENT0_GPIO_SEL Position */
 #define MXC_F_CSPIS_EVENT_CTL_EVENT0_GPIO_SEL          ((uint32_t)(0x7FUL << MXC_F_CSPIS_EVENT_CTL_EVENT0_GPIO_SEL_POS)) /**< EVENT_CTL_EVENT0_GPIO_SEL Mask */

 #define MXC_F_CSPIS_EVENT_CTL_EVENT0_GPIO_POL_POS      7 /**< EVENT_CTL_EVENT0_GPIO_POL Position */
 #define MXC_F_CSPIS_EVENT_CTL_EVENT0_GPIO_POL          ((uint32_t)(0x1UL << MXC_F_CSPIS_EVENT_CTL_EVENT0_GPIO_POL_POS)) /**< EVENT_CTL_EVENT0_GPIO_POL Mask */

 #define MXC_F_CSPIS_EVENT_CTL_EVENT1_GPIO_SEL_POS      8 /**< EVENT_CTL_EVENT1_GPIO_SEL Position */
 #define MXC_F_CSPIS_EVENT_CTL_EVENT1_GPIO_SEL          ((uint32_t)(0x7FUL << MXC_F_CSPIS_EVENT_CTL_EVENT1_GPIO_SEL_POS)) /**< EVENT_CTL_EVENT1_GPIO_SEL Mask */

 #define MXC_F_CSPIS_EVENT_CTL_EVENT1_GPIO_POL_POS      15 /**< EVENT_CTL_EVENT1_GPIO_POL Position */
 #define MXC_F_CSPIS_EVENT_CTL_EVENT1_GPIO_POL          ((uint32_t)(0x1UL << MXC_F_CSPIS_EVENT_CTL_EVENT1_GPIO_POL_POS)) /**< EVENT_CTL_EVENT1_GPIO_POL Mask */

 #define MXC_F_CSPIS_EVENT_CTL_EVENT2_GPIO_SEL_POS      16 /**< EVENT_CTL_EVENT2_GPIO_SEL Position */
 #define MXC_F_CSPIS_EVENT_CTL_EVENT2_GPIO_SEL          ((uint32_t)(0x7FUL << MXC_F_CSPIS_EVENT_CTL_EVENT2_GPIO_SEL_POS)) /**< EVENT_CTL_EVENT2_GPIO_SEL Mask */

 #define MXC_F_CSPIS_EVENT_CTL_EVENT2_GPIO_POL_POS      23 /**< EVENT_CTL_EVENT2_GPIO_POL Position */
 #define MXC_F_CSPIS_EVENT_CTL_EVENT2_GPIO_POL          ((uint32_t)(0x1UL << MXC_F_CSPIS_EVENT_CTL_EVENT2_GPIO_POL_POS)) /**< EVENT_CTL_EVENT2_GPIO_POL Mask */

 #define MXC_F_CSPIS_EVENT_CTL_EVENT3_GPIO_SEL_POS      24 /**< EVENT_CTL_EVENT3_GPIO_SEL Position */
 #define MXC_F_CSPIS_EVENT_CTL_EVENT3_GPIO_SEL          ((uint32_t)(0x7FUL << MXC_F_CSPIS_EVENT_CTL_EVENT3_GPIO_SEL_POS)) /**< EVENT_CTL_EVENT3_GPIO_SEL Mask */

 #define MXC_F_CSPIS_EVENT_CTL_EVENT3_GPIO_POL_POS      31 /**< EVENT_CTL_EVENT3_GPIO_POL Position */
 #define MXC_F_CSPIS_EVENT_CTL_EVENT3_GPIO_POL          ((uint32_t)(0x1UL << MXC_F_CSPIS_EVENT_CTL_EVENT3_GPIO_POL_POS)) /**< EVENT_CTL_EVENT3_GPIO_POL Mask */

/**@} end of group CSPIS_EVENT_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_TPM_LOC_STATUS CSPIS_TPM_LOC_STATUS
 * @brief    TPM Enable and Values Read by SPI Host
 * @{
 */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_0_POS       0 /**< TPM_LOC_STATUS_GRANTED_0 Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_0           ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_0_POS)) /**< TPM_LOC_STATUS_GRANTED_0 Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_0_POS   1 /**< TPM_LOC_STATUS_BEEN_SEIZED_0 Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_0       ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_0_POS)) /**< TPM_LOC_STATUS_BEEN_SEIZED_0 Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_1_POS       2 /**< TPM_LOC_STATUS_GRANTED_1 Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_1           ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_1_POS)) /**< TPM_LOC_STATUS_GRANTED_1 Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_1_POS   3 /**< TPM_LOC_STATUS_BEEN_SEIZED_1 Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_1       ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_1_POS)) /**< TPM_LOC_STATUS_BEEN_SEIZED_1 Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_2_POS       4 /**< TPM_LOC_STATUS_GRANTED_2 Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_2           ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_2_POS)) /**< TPM_LOC_STATUS_GRANTED_2 Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_2_POS   5 /**< TPM_LOC_STATUS_BEEN_SEIZED_2 Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_2       ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_2_POS)) /**< TPM_LOC_STATUS_BEEN_SEIZED_2 Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_3_POS       6 /**< TPM_LOC_STATUS_GRANTED_3 Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_3           ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_3_POS)) /**< TPM_LOC_STATUS_GRANTED_3 Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_3_POS   7 /**< TPM_LOC_STATUS_BEEN_SEIZED_3 Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_3       ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_3_POS)) /**< TPM_LOC_STATUS_BEEN_SEIZED_3 Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_4_POS       8 /**< TPM_LOC_STATUS_GRANTED_4 Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_4           ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_GRANTED_4_POS)) /**< TPM_LOC_STATUS_GRANTED_4 Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_4_POS   9 /**< TPM_LOC_STATUS_BEEN_SEIZED_4 Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_4       ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_BEEN_SEIZED_4_POS)) /**< TPM_LOC_STATUS_BEEN_SEIZED_4 Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_TPM_ESTABLISHED_POS 16 /**< TPM_LOC_STATUS_TPM_ESTABLISHED Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_TPM_ESTABLISHED     ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_TPM_ESTABLISHED_POS)) /**< TPM_LOC_STATUS_TPM_ESTABLISHED Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_IOC_ASSIGNED_POS    17 /**< TPM_LOC_STATUS_IOC_ASSIGNED Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_IOC_ASSIGNED        ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_IOC_ASSIGNED_POS)) /**< TPM_LOC_STATUS_IOC_ASSIGNED Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_ACTIVE_LOCALITY_POS 18 /**< TPM_LOC_STATUS_ACTIVE_LOCALITY Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_ACTIVE_LOCALITY     ((uint32_t)(0x7UL << MXC_F_CSPIS_TPM_LOC_STATUS_ACTIVE_LOCALITY_POS)) /**< TPM_LOC_STATUS_ACTIVE_LOCALITY Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_TPM_REG_VALID_STS_POS 23 /**< TPM_LOC_STATUS_TPM_REG_VALID_STS Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_TPM_REG_VALID_STS   ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_TPM_REG_VALID_STS_POS)) /**< TPM_LOC_STATUS_TPM_REG_VALID_STS Mask */

 #define MXC_F_CSPIS_TPM_LOC_STATUS_TPM_ENABLE_POS      31 /**< TPM_LOC_STATUS_TPM_ENABLE Position */
 #define MXC_F_CSPIS_TPM_LOC_STATUS_TPM_ENABLE          ((uint32_t)(0x1UL << MXC_F_CSPIS_TPM_LOC_STATUS_TPM_ENABLE_POS)) /**< TPM_LOC_STATUS_TPM_ENABLE Mask */

/**@} end of group CSPIS_TPM_LOC_STATUS_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB0_CTL CSPIS_CB0_CTL
 * @brief    CB0 Control
 * @{
 */
 #define MXC_F_CSPIS_CB0_CTL_SELECT_POS                 0 /**< CB0_CTL_SELECT Position */
 #define MXC_F_CSPIS_CB0_CTL_SELECT                     ((uint32_t)(0x7UL << MXC_F_CSPIS_CB0_CTL_SELECT_POS)) /**< CB0_CTL_SELECT Mask */

 #define MXC_F_CSPIS_CB0_CTL_CNT_OVFL_POS               3 /**< CB0_CTL_CNT_OVFL Position */
 #define MXC_F_CSPIS_CB0_CTL_CNT_OVFL                   ((uint32_t)(0x1UL << MXC_F_CSPIS_CB0_CTL_CNT_OVFL_POS)) /**< CB0_CTL_CNT_OVFL Mask */

 #define MXC_F_CSPIS_CB0_CTL_TYPE_POS                   4 /**< CB0_CTL_TYPE Position */
 #define MXC_F_CSPIS_CB0_CTL_TYPE                       ((uint32_t)(0x3UL << MXC_F_CSPIS_CB0_CTL_TYPE_POS)) /**< CB0_CTL_TYPE Mask */

 #define MXC_F_CSPIS_CB0_CTL_SHA_OP_POS                 6 /**< CB0_CTL_SHA_OP Position */
 #define MXC_F_CSPIS_CB0_CTL_SHA_OP                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB0_CTL_SHA_OP_POS)) /**< CB0_CTL_SHA_OP Mask */

 #define MXC_F_CSPIS_CB0_CTL_DIS_MSK_POS                8 /**< CB0_CTL_DIS_MSK Position */
 #define MXC_F_CSPIS_CB0_CTL_DIS_MSK                    ((uint32_t)(0xFFUL << MXC_F_CSPIS_CB0_CTL_DIS_MSK_POS)) /**< CB0_CTL_DIS_MSK Mask */

 #define MXC_F_CSPIS_CB0_CTL_SHA_RSEL_POS               16 /**< CB0_CTL_SHA_RSEL Position */
 #define MXC_F_CSPIS_CB0_CTL_SHA_RSEL                   ((uint32_t)(0x7UL << MXC_F_CSPIS_CB0_CTL_SHA_RSEL_POS)) /**< CB0_CTL_SHA_RSEL Mask */

 #define MXC_F_CSPIS_CB0_CTL_ENABLE_POS                 30 /**< CB0_CTL_ENABLE Position */
 #define MXC_F_CSPIS_CB0_CTL_ENABLE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB0_CTL_ENABLE_POS)) /**< CB0_CTL_ENABLE Mask */

/**@} end of group CSPIS_CB0_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB0_ALO CSPIS_CB0_ALO
 * @brief    CB0 Address Low
 * @{
 */
 #define MXC_F_CSPIS_CB0_ALO_ADDR_POS                   0 /**< CB0_ALO_ADDR Position */
 #define MXC_F_CSPIS_CB0_ALO_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB0_ALO_ADDR_POS)) /**< CB0_ALO_ADDR Mask */

/**@} end of group CSPIS_CB0_ALO_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB0_AHI CSPIS_CB0_AHI
 * @brief    CB0 Address High
 * @{
 */
 #define MXC_F_CSPIS_CB0_AHI_ADDR_POS                   0 /**< CB0_AHI_ADDR Position */
 #define MXC_F_CSPIS_CB0_AHI_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB0_AHI_ADDR_POS)) /**< CB0_AHI_ADDR Mask */

/**@} end of group CSPIS_CB0_AHI_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB0_CRC CSPIS_CB0_CRC
 * @brief    CB0 CRC
 * @{
 */
 #define MXC_F_CSPIS_CB0_CRC_CRC_POS                    0 /**< CB0_CRC_CRC Position */
 #define MXC_F_CSPIS_CB0_CRC_CRC                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB0_CRC_CRC_POS)) /**< CB0_CRC_CRC Mask */

/**@} end of group CSPIS_CB0_CRC_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB0_CNT CSPIS_CB0_CNT
 * @brief    CB0 Count
 * @{
 */
 #define MXC_F_CSPIS_CB0_CNT_CNT_POS                    0 /**< CB0_CNT_CNT Position */
 #define MXC_F_CSPIS_CB0_CNT_CNT                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB0_CNT_CNT_POS)) /**< CB0_CNT_CNT Mask */

/**@} end of group CSPIS_CB0_CNT_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB0_SHA CSPIS_CB0_SHA
 * @brief    CB0 SHA
 * @{
 */
 #define MXC_F_CSPIS_CB0_SHA_SHA_POS                    0 /**< CB0_SHA_SHA Position */
 #define MXC_F_CSPIS_CB0_SHA_SHA                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB0_SHA_SHA_POS)) /**< CB0_SHA_SHA Mask */

/**@} end of group CSPIS_CB0_SHA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB0_SPARE1 CSPIS_CB0_SPARE1
 * @brief    CB0 Spare 1
 * @{
 */
 #define MXC_F_CSPIS_CB0_SPARE1_SPARE_POS               0 /**< CB0_SPARE1_SPARE Position */
 #define MXC_F_CSPIS_CB0_SPARE1_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB0_SPARE1_SPARE_POS)) /**< CB0_SPARE1_SPARE Mask */

/**@} end of group CSPIS_CB0_SPARE1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB0_SPARE2 CSPIS_CB0_SPARE2
 * @brief    CB0 Spare 2
 * @{
 */
 #define MXC_F_CSPIS_CB0_SPARE2_SPARE_POS               0 /**< CB0_SPARE2_SPARE Position */
 #define MXC_F_CSPIS_CB0_SPARE2_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB0_SPARE2_SPARE_POS)) /**< CB0_SPARE2_SPARE Mask */

/**@} end of group CSPIS_CB0_SPARE2_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB1_CTL CSPIS_CB1_CTL
 * @brief    CB1 Control
 * @{
 */
 #define MXC_F_CSPIS_CB1_CTL_SELECT_POS                 0 /**< CB1_CTL_SELECT Position */
 #define MXC_F_CSPIS_CB1_CTL_SELECT                     ((uint32_t)(0x7UL << MXC_F_CSPIS_CB1_CTL_SELECT_POS)) /**< CB1_CTL_SELECT Mask */

 #define MXC_F_CSPIS_CB1_CTL_CNT_OVFL_POS               3 /**< CB1_CTL_CNT_OVFL Position */
 #define MXC_F_CSPIS_CB1_CTL_CNT_OVFL                   ((uint32_t)(0x1UL << MXC_F_CSPIS_CB1_CTL_CNT_OVFL_POS)) /**< CB1_CTL_CNT_OVFL Mask */

 #define MXC_F_CSPIS_CB1_CTL_TYPE_POS                   4 /**< CB1_CTL_TYPE Position */
 #define MXC_F_CSPIS_CB1_CTL_TYPE                       ((uint32_t)(0x3UL << MXC_F_CSPIS_CB1_CTL_TYPE_POS)) /**< CB1_CTL_TYPE Mask */

 #define MXC_F_CSPIS_CB1_CTL_SHA_OP_POS                 6 /**< CB1_CTL_SHA_OP Position */
 #define MXC_F_CSPIS_CB1_CTL_SHA_OP                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB1_CTL_SHA_OP_POS)) /**< CB1_CTL_SHA_OP Mask */

 #define MXC_F_CSPIS_CB1_CTL_DIS_MSK_POS                8 /**< CB1_CTL_DIS_MSK Position */
 #define MXC_F_CSPIS_CB1_CTL_DIS_MSK                    ((uint32_t)(0xFFUL << MXC_F_CSPIS_CB1_CTL_DIS_MSK_POS)) /**< CB1_CTL_DIS_MSK Mask */

 #define MXC_F_CSPIS_CB1_CTL_SHA_RSEL_POS               16 /**< CB1_CTL_SHA_RSEL Position */
 #define MXC_F_CSPIS_CB1_CTL_SHA_RSEL                   ((uint32_t)(0x7UL << MXC_F_CSPIS_CB1_CTL_SHA_RSEL_POS)) /**< CB1_CTL_SHA_RSEL Mask */

 #define MXC_F_CSPIS_CB1_CTL_ENABLE_POS                 30 /**< CB1_CTL_ENABLE Position */
 #define MXC_F_CSPIS_CB1_CTL_ENABLE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB1_CTL_ENABLE_POS)) /**< CB1_CTL_ENABLE Mask */

/**@} end of group CSPIS_CB1_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB1_ALO CSPIS_CB1_ALO
 * @brief    CB1 Address Low
 * @{
 */
 #define MXC_F_CSPIS_CB1_ALO_ADDR_POS                   0 /**< CB1_ALO_ADDR Position */
 #define MXC_F_CSPIS_CB1_ALO_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB1_ALO_ADDR_POS)) /**< CB1_ALO_ADDR Mask */

/**@} end of group CSPIS_CB1_ALO_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB1_AHI CSPIS_CB1_AHI
 * @brief    CB1 Address High
 * @{
 */
 #define MXC_F_CSPIS_CB1_AHI_ADDR_POS                   0 /**< CB1_AHI_ADDR Position */
 #define MXC_F_CSPIS_CB1_AHI_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB1_AHI_ADDR_POS)) /**< CB1_AHI_ADDR Mask */

/**@} end of group CSPIS_CB1_AHI_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB1_CRC CSPIS_CB1_CRC
 * @brief    CB1 CRC
 * @{
 */
 #define MXC_F_CSPIS_CB1_CRC_CRC_POS                    0 /**< CB1_CRC_CRC Position */
 #define MXC_F_CSPIS_CB1_CRC_CRC                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB1_CRC_CRC_POS)) /**< CB1_CRC_CRC Mask */

/**@} end of group CSPIS_CB1_CRC_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB1_CNT CSPIS_CB1_CNT
 * @brief    CB1 Count
 * @{
 */
 #define MXC_F_CSPIS_CB1_CNT_CNT_POS                    0 /**< CB1_CNT_CNT Position */
 #define MXC_F_CSPIS_CB1_CNT_CNT                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB1_CNT_CNT_POS)) /**< CB1_CNT_CNT Mask */

/**@} end of group CSPIS_CB1_CNT_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB1_SHA CSPIS_CB1_SHA
 * @brief    CB1 SHA
 * @{
 */
 #define MXC_F_CSPIS_CB1_SHA_SHA_POS                    0 /**< CB1_SHA_SHA Position */
 #define MXC_F_CSPIS_CB1_SHA_SHA                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB1_SHA_SHA_POS)) /**< CB1_SHA_SHA Mask */

/**@} end of group CSPIS_CB1_SHA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB1_SPARE1 CSPIS_CB1_SPARE1
 * @brief    CB1 Spare 1
 * @{
 */
 #define MXC_F_CSPIS_CB1_SPARE1_SPARE_POS               0 /**< CB1_SPARE1_SPARE Position */
 #define MXC_F_CSPIS_CB1_SPARE1_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB1_SPARE1_SPARE_POS)) /**< CB1_SPARE1_SPARE Mask */

/**@} end of group CSPIS_CB1_SPARE1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB1_SPARE2 CSPIS_CB1_SPARE2
 * @brief    CB1 Spare 2
 * @{
 */
 #define MXC_F_CSPIS_CB1_SPARE2_SPARE_POS               0 /**< CB1_SPARE2_SPARE Position */
 #define MXC_F_CSPIS_CB1_SPARE2_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB1_SPARE2_SPARE_POS)) /**< CB1_SPARE2_SPARE Mask */

/**@} end of group CSPIS_CB1_SPARE2_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB2_CTL CSPIS_CB2_CTL
 * @brief    CB2 Control
 * @{
 */
 #define MXC_F_CSPIS_CB2_CTL_SELECT_POS                 0 /**< CB2_CTL_SELECT Position */
 #define MXC_F_CSPIS_CB2_CTL_SELECT                     ((uint32_t)(0x7UL << MXC_F_CSPIS_CB2_CTL_SELECT_POS)) /**< CB2_CTL_SELECT Mask */

 #define MXC_F_CSPIS_CB2_CTL_CNT_OVFL_POS               3 /**< CB2_CTL_CNT_OVFL Position */
 #define MXC_F_CSPIS_CB2_CTL_CNT_OVFL                   ((uint32_t)(0x1UL << MXC_F_CSPIS_CB2_CTL_CNT_OVFL_POS)) /**< CB2_CTL_CNT_OVFL Mask */

 #define MXC_F_CSPIS_CB2_CTL_TYPE_POS                   4 /**< CB2_CTL_TYPE Position */
 #define MXC_F_CSPIS_CB2_CTL_TYPE                       ((uint32_t)(0x3UL << MXC_F_CSPIS_CB2_CTL_TYPE_POS)) /**< CB2_CTL_TYPE Mask */

 #define MXC_F_CSPIS_CB2_CTL_SHA_OP_POS                 6 /**< CB2_CTL_SHA_OP Position */
 #define MXC_F_CSPIS_CB2_CTL_SHA_OP                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB2_CTL_SHA_OP_POS)) /**< CB2_CTL_SHA_OP Mask */

 #define MXC_F_CSPIS_CB2_CTL_DIS_MSK_POS                8 /**< CB2_CTL_DIS_MSK Position */
 #define MXC_F_CSPIS_CB2_CTL_DIS_MSK                    ((uint32_t)(0xFFUL << MXC_F_CSPIS_CB2_CTL_DIS_MSK_POS)) /**< CB2_CTL_DIS_MSK Mask */

 #define MXC_F_CSPIS_CB2_CTL_SHA_RSEL_POS               16 /**< CB2_CTL_SHA_RSEL Position */
 #define MXC_F_CSPIS_CB2_CTL_SHA_RSEL                   ((uint32_t)(0x7UL << MXC_F_CSPIS_CB2_CTL_SHA_RSEL_POS)) /**< CB2_CTL_SHA_RSEL Mask */

 #define MXC_F_CSPIS_CB2_CTL_ENABLE_POS                 30 /**< CB2_CTL_ENABLE Position */
 #define MXC_F_CSPIS_CB2_CTL_ENABLE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB2_CTL_ENABLE_POS)) /**< CB2_CTL_ENABLE Mask */

/**@} end of group CSPIS_CB2_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB2_ALO CSPIS_CB2_ALO
 * @brief    CB2 Address Low
 * @{
 */
 #define MXC_F_CSPIS_CB2_ALO_ADDR_POS                   0 /**< CB2_ALO_ADDR Position */
 #define MXC_F_CSPIS_CB2_ALO_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB2_ALO_ADDR_POS)) /**< CB2_ALO_ADDR Mask */

/**@} end of group CSPIS_CB2_ALO_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB2_AHI CSPIS_CB2_AHI
 * @brief    CB2 Address High
 * @{
 */
 #define MXC_F_CSPIS_CB2_AHI_ADDR_POS                   0 /**< CB2_AHI_ADDR Position */
 #define MXC_F_CSPIS_CB2_AHI_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB2_AHI_ADDR_POS)) /**< CB2_AHI_ADDR Mask */

/**@} end of group CSPIS_CB2_AHI_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB2_CRC CSPIS_CB2_CRC
 * @brief    CB2 CRC
 * @{
 */
 #define MXC_F_CSPIS_CB2_CRC_CRC_POS                    0 /**< CB2_CRC_CRC Position */
 #define MXC_F_CSPIS_CB2_CRC_CRC                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB2_CRC_CRC_POS)) /**< CB2_CRC_CRC Mask */

/**@} end of group CSPIS_CB2_CRC_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB2_CNT CSPIS_CB2_CNT
 * @brief    CB2 Count
 * @{
 */
 #define MXC_F_CSPIS_CB2_CNT_CNT_POS                    0 /**< CB2_CNT_CNT Position */
 #define MXC_F_CSPIS_CB2_CNT_CNT                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB2_CNT_CNT_POS)) /**< CB2_CNT_CNT Mask */

/**@} end of group CSPIS_CB2_CNT_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB2_SHA CSPIS_CB2_SHA
 * @brief    CB2 SHA
 * @{
 */
 #define MXC_F_CSPIS_CB2_SHA_SHA_POS                    0 /**< CB2_SHA_SHA Position */
 #define MXC_F_CSPIS_CB2_SHA_SHA                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB2_SHA_SHA_POS)) /**< CB2_SHA_SHA Mask */

/**@} end of group CSPIS_CB2_SHA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB2_SPARE1 CSPIS_CB2_SPARE1
 * @brief    CB2 Spare 1
 * @{
 */
 #define MXC_F_CSPIS_CB2_SPARE1_SPARE_POS               0 /**< CB2_SPARE1_SPARE Position */
 #define MXC_F_CSPIS_CB2_SPARE1_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB2_SPARE1_SPARE_POS)) /**< CB2_SPARE1_SPARE Mask */

/**@} end of group CSPIS_CB2_SPARE1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB2_SPARE2 CSPIS_CB2_SPARE2
 * @brief    CB2 Spare 2
 * @{
 */
 #define MXC_F_CSPIS_CB2_SPARE2_SPARE_POS               0 /**< CB2_SPARE2_SPARE Position */
 #define MXC_F_CSPIS_CB2_SPARE2_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB2_SPARE2_SPARE_POS)) /**< CB2_SPARE2_SPARE Mask */

/**@} end of group CSPIS_CB2_SPARE2_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB3_CTL CSPIS_CB3_CTL
 * @brief    CB3 Control
 * @{
 */
 #define MXC_F_CSPIS_CB3_CTL_SELECT_POS                 0 /**< CB3_CTL_SELECT Position */
 #define MXC_F_CSPIS_CB3_CTL_SELECT                     ((uint32_t)(0x7UL << MXC_F_CSPIS_CB3_CTL_SELECT_POS)) /**< CB3_CTL_SELECT Mask */

 #define MXC_F_CSPIS_CB3_CTL_CNT_OVFL_POS               3 /**< CB3_CTL_CNT_OVFL Position */
 #define MXC_F_CSPIS_CB3_CTL_CNT_OVFL                   ((uint32_t)(0x1UL << MXC_F_CSPIS_CB3_CTL_CNT_OVFL_POS)) /**< CB3_CTL_CNT_OVFL Mask */

 #define MXC_F_CSPIS_CB3_CTL_TYPE_POS                   4 /**< CB3_CTL_TYPE Position */
 #define MXC_F_CSPIS_CB3_CTL_TYPE                       ((uint32_t)(0x3UL << MXC_F_CSPIS_CB3_CTL_TYPE_POS)) /**< CB3_CTL_TYPE Mask */

 #define MXC_F_CSPIS_CB3_CTL_SHA_OP_POS                 6 /**< CB3_CTL_SHA_OP Position */
 #define MXC_F_CSPIS_CB3_CTL_SHA_OP                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB3_CTL_SHA_OP_POS)) /**< CB3_CTL_SHA_OP Mask */

 #define MXC_F_CSPIS_CB3_CTL_DIS_MSK_POS                8 /**< CB3_CTL_DIS_MSK Position */
 #define MXC_F_CSPIS_CB3_CTL_DIS_MSK                    ((uint32_t)(0xFFUL << MXC_F_CSPIS_CB3_CTL_DIS_MSK_POS)) /**< CB3_CTL_DIS_MSK Mask */

 #define MXC_F_CSPIS_CB3_CTL_SHA_RSEL_POS               16 /**< CB3_CTL_SHA_RSEL Position */
 #define MXC_F_CSPIS_CB3_CTL_SHA_RSEL                   ((uint32_t)(0x7UL << MXC_F_CSPIS_CB3_CTL_SHA_RSEL_POS)) /**< CB3_CTL_SHA_RSEL Mask */

 #define MXC_F_CSPIS_CB3_CTL_ENABLE_POS                 30 /**< CB3_CTL_ENABLE Position */
 #define MXC_F_CSPIS_CB3_CTL_ENABLE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB3_CTL_ENABLE_POS)) /**< CB3_CTL_ENABLE Mask */

/**@} end of group CSPIS_CB3_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB3_ALO CSPIS_CB3_ALO
 * @brief    CB3 Address Low
 * @{
 */
 #define MXC_F_CSPIS_CB3_ALO_ADDR_POS                   0 /**< CB3_ALO_ADDR Position */
 #define MXC_F_CSPIS_CB3_ALO_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB3_ALO_ADDR_POS)) /**< CB3_ALO_ADDR Mask */

/**@} end of group CSPIS_CB3_ALO_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB3_AHI CSPIS_CB3_AHI
 * @brief    CB3 Address High
 * @{
 */
 #define MXC_F_CSPIS_CB3_AHI_ADDR_POS                   0 /**< CB3_AHI_ADDR Position */
 #define MXC_F_CSPIS_CB3_AHI_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB3_AHI_ADDR_POS)) /**< CB3_AHI_ADDR Mask */

/**@} end of group CSPIS_CB3_AHI_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB3_CRC CSPIS_CB3_CRC
 * @brief    CB3 CRC
 * @{
 */
 #define MXC_F_CSPIS_CB3_CRC_CRC_POS                    0 /**< CB3_CRC_CRC Position */
 #define MXC_F_CSPIS_CB3_CRC_CRC                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB3_CRC_CRC_POS)) /**< CB3_CRC_CRC Mask */

/**@} end of group CSPIS_CB3_CRC_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB3_CNT CSPIS_CB3_CNT
 * @brief    CB3 Count
 * @{
 */
 #define MXC_F_CSPIS_CB3_CNT_CNT_POS                    0 /**< CB3_CNT_CNT Position */
 #define MXC_F_CSPIS_CB3_CNT_CNT                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB3_CNT_CNT_POS)) /**< CB3_CNT_CNT Mask */

/**@} end of group CSPIS_CB3_CNT_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB3_SHA CSPIS_CB3_SHA
 * @brief    CB3 SHA
 * @{
 */
 #define MXC_F_CSPIS_CB3_SHA_SHA_POS                    0 /**< CB3_SHA_SHA Position */
 #define MXC_F_CSPIS_CB3_SHA_SHA                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB3_SHA_SHA_POS)) /**< CB3_SHA_SHA Mask */

/**@} end of group CSPIS_CB3_SHA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB3_SPARE1 CSPIS_CB3_SPARE1
 * @brief    CB3 Spare 1
 * @{
 */
 #define MXC_F_CSPIS_CB3_SPARE1_SPARE_POS               0 /**< CB3_SPARE1_SPARE Position */
 #define MXC_F_CSPIS_CB3_SPARE1_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB3_SPARE1_SPARE_POS)) /**< CB3_SPARE1_SPARE Mask */

/**@} end of group CSPIS_CB3_SPARE1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB3_SPARE2 CSPIS_CB3_SPARE2
 * @brief    CB3 Spare 2
 * @{
 */
 #define MXC_F_CSPIS_CB3_SPARE2_SPARE_POS               0 /**< CB3_SPARE2_SPARE Position */
 #define MXC_F_CSPIS_CB3_SPARE2_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB3_SPARE2_SPARE_POS)) /**< CB3_SPARE2_SPARE Mask */

/**@} end of group CSPIS_CB3_SPARE2_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB4_CTL CSPIS_CB4_CTL
 * @brief    CB4 Control
 * @{
 */
 #define MXC_F_CSPIS_CB4_CTL_SELECT_POS                 0 /**< CB4_CTL_SELECT Position */
 #define MXC_F_CSPIS_CB4_CTL_SELECT                     ((uint32_t)(0x7UL << MXC_F_CSPIS_CB4_CTL_SELECT_POS)) /**< CB4_CTL_SELECT Mask */

 #define MXC_F_CSPIS_CB4_CTL_CNT_OVFL_POS               3 /**< CB4_CTL_CNT_OVFL Position */
 #define MXC_F_CSPIS_CB4_CTL_CNT_OVFL                   ((uint32_t)(0x1UL << MXC_F_CSPIS_CB4_CTL_CNT_OVFL_POS)) /**< CB4_CTL_CNT_OVFL Mask */

 #define MXC_F_CSPIS_CB4_CTL_TYPE_POS                   4 /**< CB4_CTL_TYPE Position */
 #define MXC_F_CSPIS_CB4_CTL_TYPE                       ((uint32_t)(0x3UL << MXC_F_CSPIS_CB4_CTL_TYPE_POS)) /**< CB4_CTL_TYPE Mask */

 #define MXC_F_CSPIS_CB4_CTL_SHA_OP_POS                 6 /**< CB4_CTL_SHA_OP Position */
 #define MXC_F_CSPIS_CB4_CTL_SHA_OP                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB4_CTL_SHA_OP_POS)) /**< CB4_CTL_SHA_OP Mask */

 #define MXC_F_CSPIS_CB4_CTL_DIS_MSK_POS                8 /**< CB4_CTL_DIS_MSK Position */
 #define MXC_F_CSPIS_CB4_CTL_DIS_MSK                    ((uint32_t)(0xFFUL << MXC_F_CSPIS_CB4_CTL_DIS_MSK_POS)) /**< CB4_CTL_DIS_MSK Mask */

 #define MXC_F_CSPIS_CB4_CTL_SHA_RSEL_POS               16 /**< CB4_CTL_SHA_RSEL Position */
 #define MXC_F_CSPIS_CB4_CTL_SHA_RSEL                   ((uint32_t)(0x7UL << MXC_F_CSPIS_CB4_CTL_SHA_RSEL_POS)) /**< CB4_CTL_SHA_RSEL Mask */

 #define MXC_F_CSPIS_CB4_CTL_ENABLE_POS                 30 /**< CB4_CTL_ENABLE Position */
 #define MXC_F_CSPIS_CB4_CTL_ENABLE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB4_CTL_ENABLE_POS)) /**< CB4_CTL_ENABLE Mask */

/**@} end of group CSPIS_CB4_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB4_ALO CSPIS_CB4_ALO
 * @brief    CB4 Address Low
 * @{
 */
 #define MXC_F_CSPIS_CB4_ALO_ADDR_POS                   0 /**< CB4_ALO_ADDR Position */
 #define MXC_F_CSPIS_CB4_ALO_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB4_ALO_ADDR_POS)) /**< CB4_ALO_ADDR Mask */

/**@} end of group CSPIS_CB4_ALO_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB4_AHI CSPIS_CB4_AHI
 * @brief    CB4 Address High
 * @{
 */
 #define MXC_F_CSPIS_CB4_AHI_ADDR_POS                   0 /**< CB4_AHI_ADDR Position */
 #define MXC_F_CSPIS_CB4_AHI_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB4_AHI_ADDR_POS)) /**< CB4_AHI_ADDR Mask */

/**@} end of group CSPIS_CB4_AHI_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB4_CRC CSPIS_CB4_CRC
 * @brief    CB4 CRC
 * @{
 */
 #define MXC_F_CSPIS_CB4_CRC_CRC_POS                    0 /**< CB4_CRC_CRC Position */
 #define MXC_F_CSPIS_CB4_CRC_CRC                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB4_CRC_CRC_POS)) /**< CB4_CRC_CRC Mask */

/**@} end of group CSPIS_CB4_CRC_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB4_CNT CSPIS_CB4_CNT
 * @brief    CB4 Count
 * @{
 */
 #define MXC_F_CSPIS_CB4_CNT_CNT_POS                    0 /**< CB4_CNT_CNT Position */
 #define MXC_F_CSPIS_CB4_CNT_CNT                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB4_CNT_CNT_POS)) /**< CB4_CNT_CNT Mask */

/**@} end of group CSPIS_CB4_CNT_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB4_SHA CSPIS_CB4_SHA
 * @brief    CB4 SHA
 * @{
 */
 #define MXC_F_CSPIS_CB4_SHA_SHA_POS                    0 /**< CB4_SHA_SHA Position */
 #define MXC_F_CSPIS_CB4_SHA_SHA                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB4_SHA_SHA_POS)) /**< CB4_SHA_SHA Mask */

/**@} end of group CSPIS_CB4_SHA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB4_SPARE1 CSPIS_CB4_SPARE1
 * @brief    CB4 Spare 1
 * @{
 */
 #define MXC_F_CSPIS_CB4_SPARE1_SPARE_POS               0 /**< CB4_SPARE1_SPARE Position */
 #define MXC_F_CSPIS_CB4_SPARE1_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB4_SPARE1_SPARE_POS)) /**< CB4_SPARE1_SPARE Mask */

/**@} end of group CSPIS_CB4_SPARE1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB4_SPARE2 CSPIS_CB4_SPARE2
 * @brief    CB4 Spare 2
 * @{
 */
 #define MXC_F_CSPIS_CB4_SPARE2_SPARE_POS               0 /**< CB4_SPARE2_SPARE Position */
 #define MXC_F_CSPIS_CB4_SPARE2_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB4_SPARE2_SPARE_POS)) /**< CB4_SPARE2_SPARE Mask */

/**@} end of group CSPIS_CB4_SPARE2_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB5_CTL CSPIS_CB5_CTL
 * @brief    CB5 Control
 * @{
 */
 #define MXC_F_CSPIS_CB5_CTL_SELECT_POS                 0 /**< CB5_CTL_SELECT Position */
 #define MXC_F_CSPIS_CB5_CTL_SELECT                     ((uint32_t)(0x7UL << MXC_F_CSPIS_CB5_CTL_SELECT_POS)) /**< CB5_CTL_SELECT Mask */

 #define MXC_F_CSPIS_CB5_CTL_CNT_OVFL_POS               3 /**< CB5_CTL_CNT_OVFL Position */
 #define MXC_F_CSPIS_CB5_CTL_CNT_OVFL                   ((uint32_t)(0x1UL << MXC_F_CSPIS_CB5_CTL_CNT_OVFL_POS)) /**< CB5_CTL_CNT_OVFL Mask */

 #define MXC_F_CSPIS_CB5_CTL_TYPE_POS                   4 /**< CB5_CTL_TYPE Position */
 #define MXC_F_CSPIS_CB5_CTL_TYPE                       ((uint32_t)(0x3UL << MXC_F_CSPIS_CB5_CTL_TYPE_POS)) /**< CB5_CTL_TYPE Mask */

 #define MXC_F_CSPIS_CB5_CTL_SHA_OP_POS                 6 /**< CB5_CTL_SHA_OP Position */
 #define MXC_F_CSPIS_CB5_CTL_SHA_OP                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB5_CTL_SHA_OP_POS)) /**< CB5_CTL_SHA_OP Mask */

 #define MXC_F_CSPIS_CB5_CTL_DIS_MSK_POS                8 /**< CB5_CTL_DIS_MSK Position */
 #define MXC_F_CSPIS_CB5_CTL_DIS_MSK                    ((uint32_t)(0xFFUL << MXC_F_CSPIS_CB5_CTL_DIS_MSK_POS)) /**< CB5_CTL_DIS_MSK Mask */

 #define MXC_F_CSPIS_CB5_CTL_SHA_RSEL_POS               16 /**< CB5_CTL_SHA_RSEL Position */
 #define MXC_F_CSPIS_CB5_CTL_SHA_RSEL                   ((uint32_t)(0x7UL << MXC_F_CSPIS_CB5_CTL_SHA_RSEL_POS)) /**< CB5_CTL_SHA_RSEL Mask */

 #define MXC_F_CSPIS_CB5_CTL_ENABLE_POS                 30 /**< CB5_CTL_ENABLE Position */
 #define MXC_F_CSPIS_CB5_CTL_ENABLE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB5_CTL_ENABLE_POS)) /**< CB5_CTL_ENABLE Mask */

/**@} end of group CSPIS_CB5_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB5_ALO CSPIS_CB5_ALO
 * @brief    CB5 Address Low
 * @{
 */
 #define MXC_F_CSPIS_CB5_ALO_ADDR_POS                   0 /**< CB5_ALO_ADDR Position */
 #define MXC_F_CSPIS_CB5_ALO_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB5_ALO_ADDR_POS)) /**< CB5_ALO_ADDR Mask */

/**@} end of group CSPIS_CB5_ALO_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB5_AHI CSPIS_CB5_AHI
 * @brief    CB5 Address High
 * @{
 */
 #define MXC_F_CSPIS_CB5_AHI_ADDR_POS                   0 /**< CB5_AHI_ADDR Position */
 #define MXC_F_CSPIS_CB5_AHI_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB5_AHI_ADDR_POS)) /**< CB5_AHI_ADDR Mask */

/**@} end of group CSPIS_CB5_AHI_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB5_CRC CSPIS_CB5_CRC
 * @brief    CB5 CRC
 * @{
 */
 #define MXC_F_CSPIS_CB5_CRC_CRC_POS                    0 /**< CB5_CRC_CRC Position */
 #define MXC_F_CSPIS_CB5_CRC_CRC                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB5_CRC_CRC_POS)) /**< CB5_CRC_CRC Mask */

/**@} end of group CSPIS_CB5_CRC_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB5_CNT CSPIS_CB5_CNT
 * @brief    CB5 Count
 * @{
 */
 #define MXC_F_CSPIS_CB5_CNT_CNT_POS                    0 /**< CB5_CNT_CNT Position */
 #define MXC_F_CSPIS_CB5_CNT_CNT                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB5_CNT_CNT_POS)) /**< CB5_CNT_CNT Mask */

/**@} end of group CSPIS_CB5_CNT_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB5_SHA CSPIS_CB5_SHA
 * @brief    CB5 SHA
 * @{
 */
 #define MXC_F_CSPIS_CB5_SHA_SHA_POS                    0 /**< CB5_SHA_SHA Position */
 #define MXC_F_CSPIS_CB5_SHA_SHA                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB5_SHA_SHA_POS)) /**< CB5_SHA_SHA Mask */

/**@} end of group CSPIS_CB5_SHA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB5_SPARE1 CSPIS_CB5_SPARE1
 * @brief    CB5 Spare 1
 * @{
 */
 #define MXC_F_CSPIS_CB5_SPARE1_SPARE_POS               0 /**< CB5_SPARE1_SPARE Position */
 #define MXC_F_CSPIS_CB5_SPARE1_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB5_SPARE1_SPARE_POS)) /**< CB5_SPARE1_SPARE Mask */

/**@} end of group CSPIS_CB5_SPARE1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB5_SPARE2 CSPIS_CB5_SPARE2
 * @brief    CB5 Spare 2
 * @{
 */
 #define MXC_F_CSPIS_CB5_SPARE2_SPARE_POS               0 /**< CB5_SPARE2_SPARE Position */
 #define MXC_F_CSPIS_CB5_SPARE2_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB5_SPARE2_SPARE_POS)) /**< CB5_SPARE2_SPARE Mask */

/**@} end of group CSPIS_CB5_SPARE2_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB6_CTL CSPIS_CB6_CTL
 * @brief    CB6 Control
 * @{
 */
 #define MXC_F_CSPIS_CB6_CTL_SELECT_POS                 0 /**< CB6_CTL_SELECT Position */
 #define MXC_F_CSPIS_CB6_CTL_SELECT                     ((uint32_t)(0x7UL << MXC_F_CSPIS_CB6_CTL_SELECT_POS)) /**< CB6_CTL_SELECT Mask */

 #define MXC_F_CSPIS_CB6_CTL_CNT_OVFL_POS               3 /**< CB6_CTL_CNT_OVFL Position */
 #define MXC_F_CSPIS_CB6_CTL_CNT_OVFL                   ((uint32_t)(0x1UL << MXC_F_CSPIS_CB6_CTL_CNT_OVFL_POS)) /**< CB6_CTL_CNT_OVFL Mask */

 #define MXC_F_CSPIS_CB6_CTL_TYPE_POS                   4 /**< CB6_CTL_TYPE Position */
 #define MXC_F_CSPIS_CB6_CTL_TYPE                       ((uint32_t)(0x3UL << MXC_F_CSPIS_CB6_CTL_TYPE_POS)) /**< CB6_CTL_TYPE Mask */

 #define MXC_F_CSPIS_CB6_CTL_SHA_OP_POS                 6 /**< CB6_CTL_SHA_OP Position */
 #define MXC_F_CSPIS_CB6_CTL_SHA_OP                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB6_CTL_SHA_OP_POS)) /**< CB6_CTL_SHA_OP Mask */

 #define MXC_F_CSPIS_CB6_CTL_DIS_MSK_POS                8 /**< CB6_CTL_DIS_MSK Position */
 #define MXC_F_CSPIS_CB6_CTL_DIS_MSK                    ((uint32_t)(0xFFUL << MXC_F_CSPIS_CB6_CTL_DIS_MSK_POS)) /**< CB6_CTL_DIS_MSK Mask */

 #define MXC_F_CSPIS_CB6_CTL_SHA_RSEL_POS               16 /**< CB6_CTL_SHA_RSEL Position */
 #define MXC_F_CSPIS_CB6_CTL_SHA_RSEL                   ((uint32_t)(0x7UL << MXC_F_CSPIS_CB6_CTL_SHA_RSEL_POS)) /**< CB6_CTL_SHA_RSEL Mask */

 #define MXC_F_CSPIS_CB6_CTL_ENABLE_POS                 30 /**< CB6_CTL_ENABLE Position */
 #define MXC_F_CSPIS_CB6_CTL_ENABLE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB6_CTL_ENABLE_POS)) /**< CB6_CTL_ENABLE Mask */

/**@} end of group CSPIS_CB6_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB6_ALO CSPIS_CB6_ALO
 * @brief    CB6 Address Low
 * @{
 */
 #define MXC_F_CSPIS_CB6_ALO_ADDR_POS                   0 /**< CB6_ALO_ADDR Position */
 #define MXC_F_CSPIS_CB6_ALO_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB6_ALO_ADDR_POS)) /**< CB6_ALO_ADDR Mask */

/**@} end of group CSPIS_CB6_ALO_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB6_AHI CSPIS_CB6_AHI
 * @brief    CB6 Address High
 * @{
 */
 #define MXC_F_CSPIS_CB6_AHI_ADDR_POS                   0 /**< CB6_AHI_ADDR Position */
 #define MXC_F_CSPIS_CB6_AHI_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB6_AHI_ADDR_POS)) /**< CB6_AHI_ADDR Mask */

/**@} end of group CSPIS_CB6_AHI_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB6_CRC CSPIS_CB6_CRC
 * @brief    CB6 CRC
 * @{
 */
 #define MXC_F_CSPIS_CB6_CRC_CRC_POS                    0 /**< CB6_CRC_CRC Position */
 #define MXC_F_CSPIS_CB6_CRC_CRC                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB6_CRC_CRC_POS)) /**< CB6_CRC_CRC Mask */

/**@} end of group CSPIS_CB6_CRC_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB6_CNT CSPIS_CB6_CNT
 * @brief    CB6 Count
 * @{
 */
 #define MXC_F_CSPIS_CB6_CNT_CNT_POS                    0 /**< CB6_CNT_CNT Position */
 #define MXC_F_CSPIS_CB6_CNT_CNT                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB6_CNT_CNT_POS)) /**< CB6_CNT_CNT Mask */

/**@} end of group CSPIS_CB6_CNT_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB6_SHA CSPIS_CB6_SHA
 * @brief    CB6 SHA
 * @{
 */
 #define MXC_F_CSPIS_CB6_SHA_SHA_POS                    0 /**< CB6_SHA_SHA Position */
 #define MXC_F_CSPIS_CB6_SHA_SHA                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB6_SHA_SHA_POS)) /**< CB6_SHA_SHA Mask */

/**@} end of group CSPIS_CB6_SHA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB6_SPARE1 CSPIS_CB6_SPARE1
 * @brief    CB6 Spare 1
 * @{
 */
 #define MXC_F_CSPIS_CB6_SPARE1_SPARE_POS               0 /**< CB6_SPARE1_SPARE Position */
 #define MXC_F_CSPIS_CB6_SPARE1_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB6_SPARE1_SPARE_POS)) /**< CB6_SPARE1_SPARE Mask */

/**@} end of group CSPIS_CB6_SPARE1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB6_SPARE2 CSPIS_CB6_SPARE2
 * @brief    CB6 Spare 2
 * @{
 */
 #define MXC_F_CSPIS_CB6_SPARE2_SPARE_POS               0 /**< CB6_SPARE2_SPARE Position */
 #define MXC_F_CSPIS_CB6_SPARE2_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB6_SPARE2_SPARE_POS)) /**< CB6_SPARE2_SPARE Mask */

/**@} end of group CSPIS_CB6_SPARE2_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB7_CTL CSPIS_CB7_CTL
 * @brief    CB7 Control
 * @{
 */
 #define MXC_F_CSPIS_CB7_CTL_SELECT_POS                 0 /**< CB7_CTL_SELECT Position */
 #define MXC_F_CSPIS_CB7_CTL_SELECT                     ((uint32_t)(0x7UL << MXC_F_CSPIS_CB7_CTL_SELECT_POS)) /**< CB7_CTL_SELECT Mask */

 #define MXC_F_CSPIS_CB7_CTL_CNT_OVFL_POS               3 /**< CB7_CTL_CNT_OVFL Position */
 #define MXC_F_CSPIS_CB7_CTL_CNT_OVFL                   ((uint32_t)(0x1UL << MXC_F_CSPIS_CB7_CTL_CNT_OVFL_POS)) /**< CB7_CTL_CNT_OVFL Mask */

 #define MXC_F_CSPIS_CB7_CTL_TYPE_POS                   4 /**< CB7_CTL_TYPE Position */
 #define MXC_F_CSPIS_CB7_CTL_TYPE                       ((uint32_t)(0x3UL << MXC_F_CSPIS_CB7_CTL_TYPE_POS)) /**< CB7_CTL_TYPE Mask */

 #define MXC_F_CSPIS_CB7_CTL_SHA_OP_POS                 6 /**< CB7_CTL_SHA_OP Position */
 #define MXC_F_CSPIS_CB7_CTL_SHA_OP                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB7_CTL_SHA_OP_POS)) /**< CB7_CTL_SHA_OP Mask */

 #define MXC_F_CSPIS_CB7_CTL_DIS_MSK_POS                8 /**< CB7_CTL_DIS_MSK Position */
 #define MXC_F_CSPIS_CB7_CTL_DIS_MSK                    ((uint32_t)(0xFFUL << MXC_F_CSPIS_CB7_CTL_DIS_MSK_POS)) /**< CB7_CTL_DIS_MSK Mask */

 #define MXC_F_CSPIS_CB7_CTL_SHA_RSEL_POS               16 /**< CB7_CTL_SHA_RSEL Position */
 #define MXC_F_CSPIS_CB7_CTL_SHA_RSEL                   ((uint32_t)(0x7UL << MXC_F_CSPIS_CB7_CTL_SHA_RSEL_POS)) /**< CB7_CTL_SHA_RSEL Mask */

 #define MXC_F_CSPIS_CB7_CTL_ENABLE_POS                 30 /**< CB7_CTL_ENABLE Position */
 #define MXC_F_CSPIS_CB7_CTL_ENABLE                     ((uint32_t)(0x3UL << MXC_F_CSPIS_CB7_CTL_ENABLE_POS)) /**< CB7_CTL_ENABLE Mask */

/**@} end of group CSPIS_CB7_CTL_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB7_ALO CSPIS_CB7_ALO
 * @brief    CB7 Address Low
 * @{
 */
 #define MXC_F_CSPIS_CB7_ALO_ADDR_POS                   0 /**< CB7_ALO_ADDR Position */
 #define MXC_F_CSPIS_CB7_ALO_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB7_ALO_ADDR_POS)) /**< CB7_ALO_ADDR Mask */

/**@} end of group CSPIS_CB7_ALO_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB7_AHI CSPIS_CB7_AHI
 * @brief    CB7 Address High
 * @{
 */
 #define MXC_F_CSPIS_CB7_AHI_ADDR_POS                   0 /**< CB7_AHI_ADDR Position */
 #define MXC_F_CSPIS_CB7_AHI_ADDR                       ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB7_AHI_ADDR_POS)) /**< CB7_AHI_ADDR Mask */

/**@} end of group CSPIS_CB7_AHI_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB7_CRC CSPIS_CB7_CRC
 * @brief    CB7 CRC
 * @{
 */
 #define MXC_F_CSPIS_CB7_CRC_CRC_POS                    0 /**< CB7_CRC_CRC Position */
 #define MXC_F_CSPIS_CB7_CRC_CRC                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB7_CRC_CRC_POS)) /**< CB7_CRC_CRC Mask */

/**@} end of group CSPIS_CB7_CRC_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB7_CNT CSPIS_CB7_CNT
 * @brief    CB7 Count
 * @{
 */
 #define MXC_F_CSPIS_CB7_CNT_CNT_POS                    0 /**< CB7_CNT_CNT Position */
 #define MXC_F_CSPIS_CB7_CNT_CNT                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB7_CNT_CNT_POS)) /**< CB7_CNT_CNT Mask */

/**@} end of group CSPIS_CB7_CNT_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB7_SHA CSPIS_CB7_SHA
 * @brief    CB7 SHA
 * @{
 */
 #define MXC_F_CSPIS_CB7_SHA_SHA_POS                    0 /**< CB7_SHA_SHA Position */
 #define MXC_F_CSPIS_CB7_SHA_SHA                        ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB7_SHA_SHA_POS)) /**< CB7_SHA_SHA Mask */

/**@} end of group CSPIS_CB7_SHA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB7_SPARE1 CSPIS_CB7_SPARE1
 * @brief    CB7 Spare 1
 * @{
 */
 #define MXC_F_CSPIS_CB7_SPARE1_SPARE_POS               0 /**< CB7_SPARE1_SPARE Position */
 #define MXC_F_CSPIS_CB7_SPARE1_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB7_SPARE1_SPARE_POS)) /**< CB7_SPARE1_SPARE Mask */

/**@} end of group CSPIS_CB7_SPARE1_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_CB7_SPARE2 CSPIS_CB7_SPARE2
 * @brief    CB7 Spare 2
 * @{
 */
 #define MXC_F_CSPIS_CB7_SPARE2_SPARE_POS               0 /**< CB7_SPARE2_SPARE Position */
 #define MXC_F_CSPIS_CB7_SPARE2_SPARE                   ((uint32_t)(0xFFFFFFFFUL << MXC_F_CSPIS_CB7_SPARE2_SPARE_POS)) /**< CB7_SPARE2_SPARE Mask */

/**@} end of group CSPIS_CB7_SPARE2_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_SF_CFG CSPIS_SF_CFG
 * @brief    Serial Flash Configuration Register
 * @{
 */
 #define MXC_F_CSPIS_SF_CFG_DRLE_POS                    0 /**< SF_CFG_DRLE Position */
 #define MXC_F_CSPIS_SF_CFG_DRLE                        ((uint32_t)(0x1UL << MXC_F_CSPIS_SF_CFG_DRLE_POS)) /**< SF_CFG_DRLE Mask */

 #define MXC_F_CSPIS_SF_CFG_SM_FLOCK_POS                15 /**< SF_CFG_SM_FLOCK Position */
 #define MXC_F_CSPIS_SF_CFG_SM_FLOCK                    ((uint32_t)(0x1UL << MXC_F_CSPIS_SF_CFG_SM_FLOCK_POS)) /**< SF_CFG_SM_FLOCK Mask */

 #define MXC_F_CSPIS_SF_CFG_SM_RD_EN_POS                16 /**< SF_CFG_SM_RD_EN Position */
 #define MXC_F_CSPIS_SF_CFG_SM_RD_EN                    ((uint32_t)(0x1UL << MXC_F_CSPIS_SF_CFG_SM_RD_EN_POS)) /**< SF_CFG_SM_RD_EN Mask */

 #define MXC_F_CSPIS_SF_CFG_SM_WR_EN_POS                17 /**< SF_CFG_SM_WR_EN Position */
 #define MXC_F_CSPIS_SF_CFG_SM_WR_EN                    ((uint32_t)(0x1UL << MXC_F_CSPIS_SF_CFG_SM_WR_EN_POS)) /**< SF_CFG_SM_WR_EN Mask */

 #define MXC_F_CSPIS_SF_CFG_SM_RRLOCK_POS               22 /**< SF_CFG_SM_RRLOCK Position */
 #define MXC_F_CSPIS_SF_CFG_SM_RRLOCK                   ((uint32_t)(0x1UL << MXC_F_CSPIS_SF_CFG_SM_RRLOCK_POS)) /**< SF_CFG_SM_RRLOCK Mask */

 #define MXC_F_CSPIS_SF_CFG_SM_RWLOCK_POS               23 /**< SF_CFG_SM_RWLOCK Position */
 #define MXC_F_CSPIS_SF_CFG_SM_RWLOCK                   ((uint32_t)(0x1UL << MXC_F_CSPIS_SF_CFG_SM_RWLOCK_POS)) /**< SF_CFG_SM_RWLOCK Mask */

/**@} end of group CSPIS_SF_CFG_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_SF_HFSA CSPIS_SF_HFSA
 * @brief    Serial Flash - Host Flash Start Address
 * @{
 */
 #define MXC_F_CSPIS_SF_HFSA_SF_HFSA_POS                10 /**< SF_HFSA_SF_HFSA Position */
 #define MXC_F_CSPIS_SF_HFSA_SF_HFSA                    ((uint32_t)(0x3FFFFFUL << MXC_F_CSPIS_SF_HFSA_SF_HFSA_POS)) /**< SF_HFSA_SF_HFSA Mask */

/**@} end of group CSPIS_SF_HFSA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_SF_HRSA CSPIS_SF_HRSA
 * @brief    Serial Flash - Host RAM Start Address
 * @{
 */
 #define MXC_F_CSPIS_SF_HRSA_SF_HRSA_POS                10 /**< SF_HRSA_SF_HRSA Position */
 #define MXC_F_CSPIS_SF_HRSA_SF_HRSA                    ((uint32_t)(0x3FFFFFUL << MXC_F_CSPIS_SF_HRSA_SF_HRSA_POS)) /**< SF_HRSA_SF_HRSA Mask */

/**@} end of group CSPIS_SF_HRSA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_SFDP_SBA CSPIS_SFDP_SBA
 * @brief    Serial Flash Discoverable Parameter (SFDP) System Base Address
 * @{
 */
 #define MXC_F_CSPIS_SFDP_SBA_SFDP_SBA_POS              8 /**< SFDP_SBA_SFDP_SBA Position */
 #define MXC_F_CSPIS_SFDP_SBA_SFDP_SBA                  ((uint32_t)(0xFFFFFFUL << MXC_F_CSPIS_SFDP_SBA_SFDP_SBA_POS)) /**< SFDP_SBA_SFDP_SBA Mask */

/**@} end of group CSPIS_SFDP_SBA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_FLASH_SBA CSPIS_FLASH_SBA
 * @brief    Flash System Base Address
 * @{
 */
 #define MXC_F_CSPIS_FLASH_SBA_FLASH_SBA_POS            10 /**< FLASH_SBA_FLASH_SBA Position */
 #define MXC_F_CSPIS_FLASH_SBA_FLASH_SBA                ((uint32_t)(0x3FFFFFUL << MXC_F_CSPIS_FLASH_SBA_FLASH_SBA_POS)) /**< FLASH_SBA_FLASH_SBA Mask */

/**@} end of group CSPIS_FLASH_SBA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_FLASH_STA CSPIS_FLASH_STA
 * @brief    Flash System Top Address
 * @{
 */
 #define MXC_F_CSPIS_FLASH_STA_FLASH_STA_POS            10 /**< FLASH_STA_FLASH_STA Position */
 #define MXC_F_CSPIS_FLASH_STA_FLASH_STA                ((uint32_t)(0x3FFFFFUL << MXC_F_CSPIS_FLASH_STA_FLASH_STA_POS)) /**< FLASH_STA_FLASH_STA Mask */

/**@} end of group CSPIS_FLASH_STA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_RAM_SBA CSPIS_RAM_SBA
 * @brief    RAM System Base Address
 * @{
 */
 #define MXC_F_CSPIS_RAM_SBA_RAM_SBA_POS                10 /**< RAM_SBA_RAM_SBA Position */
 #define MXC_F_CSPIS_RAM_SBA_RAM_SBA                    ((uint32_t)(0x3FFFFFUL << MXC_F_CSPIS_RAM_SBA_RAM_SBA_POS)) /**< RAM_SBA_RAM_SBA Mask */

/**@} end of group CSPIS_RAM_SBA_Register */

/**
 * @ingroup  cspis_registers
 * @defgroup CSPIS_RAM_STA CSPIS_RAM_STA
 * @brief    RAM System Top Address
 * @{
 */
 #define MXC_F_CSPIS_RAM_STA_RAM_STA_POS                10 /**< RAM_STA_RAM_STA Position */
 #define MXC_F_CSPIS_RAM_STA_RAM_STA                    ((uint32_t)(0x3FFFFFUL << MXC_F_CSPIS_RAM_STA_RAM_STA_POS)) /**< RAM_STA_RAM_STA Mask */

/**@} end of group CSPIS_RAM_STA_Register */

#ifdef __cplusplus
}
#endif

#endif /* _CSPIS_REGS_H_ */
