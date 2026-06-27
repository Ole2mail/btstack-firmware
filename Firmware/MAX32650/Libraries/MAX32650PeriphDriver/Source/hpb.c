/* *****************************************************************************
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
 **************************************************************************** */

/* **** Includes **** */
#include <string.h>
#include "mxc_config.h"
#include "mxc_errors.h"
#include "mxc_assert.h"
#include "hpb.h"
#include "emcc.h"
#include "mxc_sys.h"

/* **** Definitions **** */

/* **** Globals **** */

/* **** Functions **** */

/* ************************************************************************** */
static void HPB_ConfigMem(hpb_mem_config_t *mem, unsigned index)
{
    int i;
    
    // Set the base address
    MXC_HPB->mbr[index] = mem->base_addr;
    
    // Set the device type and fixed latency mode (Xccela only)
    MXC_HPB->mcr[index] = 0x3 | (mem->device_type << MXC_F_HPB_MCR_DEVTYPE_POS) |
                          ((!!(mem->fixed_latency)) << MXC_F_HPB_MCR_FRL_POS);
                          
    // Setup memory timings
    MXC_HPB->mtr[index] = (mem->read_cs_high << MXC_F_HPB_MTR_RCSHI_POS) |
                          (mem->write_cs_high << MXC_F_HPB_MTR_WCSHI_POS) |
                          (mem->read_cs_setup << MXC_F_HPB_MTR_RCSS_POS) |
                          (mem->write_cs_setup << MXC_F_HPB_MTR_WCSS_POS) |
                          (mem->read_cs_hold << MXC_F_HPB_MTR_RCSH_POS) |
                          (mem->write_cs_hold << MXC_F_HPB_MTR_WCSH_POS) |
                          (mem->latency_cycle << MXC_F_HPB_MTR_LTCY_POS);
                          
    // Send configuration commands
    for (i = 0; i < mem->cfg_reg_val_len; i++) {
        if (mem->device_type == HPB_DEV_XCCELA_PSRAM) {
            HPB_RegWrite8(&(mem->cfg_reg_val[i]), mem->base_addr, index);
        } else {
            HPB_RegWrite16(&(mem->cfg_reg_val[i]), mem->base_addr, index);
        }
    }
}

/* ************************************************************************** */
void HPB_RegRead8(hpb_cfg_reg_val_t* cfg_reg_val, uint32_t base_addr, unsigned int index)
{
    EMCC_Disable();
    MXC_HPB->mcr[index] |= MXC_F_HPB_MCR_CRT;
    cfg_reg_val->val = *((volatile unsigned char *)(base_addr + cfg_reg_val->addr));
    MXC_HPB->mcr[index] &= ~(MXC_F_HPB_MCR_CRT);
    EMCC_Enable();
}

/* ************************************************************************** */
void HPB_RegWrite8(hpb_cfg_reg_val_t* cfg_reg_val, uint32_t base_addr, unsigned int index)
{
    EMCC_Disable();
    MXC_HPB->mcr[index] |= MXC_F_HPB_MCR_CRT;
    *((volatile unsigned char *)(base_addr + cfg_reg_val->addr)) = cfg_reg_val->val;
    MXC_HPB->mcr[index] &= ~(MXC_F_HPB_MCR_CRT);
    EMCC_Enable();
}

/* ************************************************************************** */
void HPB_RegRead16(hpb_cfg_reg_val_t* cfg_reg_val, uint32_t base_addr, unsigned int index)
{
    EMCC_Disable();
    MXC_HPB->mcr[index] |= MXC_F_HPB_MCR_CRT;
    cfg_reg_val->val = *((volatile unsigned short *)(base_addr + cfg_reg_val->addr));
    MXC_HPB->mcr[index] &= ~(MXC_F_HPB_MCR_CRT);
    EMCC_Enable();
}

/* ************************************************************************** */
void HPB_RegWrite16(hpb_cfg_reg_val_t* cfg_reg_val, uint32_t base_addr, unsigned int index)
{
    EMCC_Disable();
    MXC_HPB->mcr[index] |= MXC_F_HPB_MCR_CRT;
    *((volatile unsigned short *)(base_addr + cfg_reg_val->addr)) = cfg_reg_val->val;
    MXC_HPB->mcr[index] &= ~(MXC_F_HPB_MCR_CRT);
    EMCC_Enable();
}

/* ************************************************************************** */
int HPB_Init(hpb_mem_config_t *mem0, hpb_mem_config_t *mem1, sys_cfg_hpb_t* unused)
{
    unsigned int nck = 0;
    
    if ((mem0 && (mem0->device_type != HPB_DEV_XCCELA_PSRAM)) ||
            (mem1 && (mem1->device_type != HPB_DEV_XCCELA_PSRAM))) {
        nck = 1;
    }
    
    SYS_HPB_Init(unused, !!((unsigned int)mem0), !!((unsigned int)mem1), nck);
    
    // Reset the controller 
    MXC_GCR->rstr0 |= MXC_F_GCR_RSTR0_HBC;
    while (MXC_GCR->rstr0 & MXC_F_GCR_RSTR0_HBC);
    
    if (mem0) {
        HPB_ConfigMem(mem0, 0);
    }
    
    if (mem1) {
        HPB_ConfigMem(mem1, 1);
    }
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
uint32_t HPB_GetStatus(void)
{
    return MXC_HPB->status;
}

/* ************************************************************************** */
void HPB_EnableInt(unsigned polarity)
{
    if (polarity) {
        MXC_HPB->inten |= MXC_F_HPB_INTEN_ERRINTE;
    } else {
        MXC_HPB->inten &= ~(MXC_F_HPB_INTEN_ERRINTE);
    }
}

/* ************************************************************************** */
unsigned HPB_GetFlag(void)
{
    return MXC_HPB->intfl;
}
