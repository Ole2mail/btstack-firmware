/* *****************************************************************************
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
 * $Date: 2017-06-08 11:25:01 -0500 (Thu, 08 Jun 2017) $
 * $Revision: 28447 $
 *
 **************************************************************************** */

/* **** Includes **** */
#include <string.h>
#include "mxc_config.h"
#include "mxc_assert.h"
#include "mxc_sys.h"
#include "clcd.h"
#include "mxc_lock.h"

/* **** Definitions **** */

/* **** Globals **** */

/* ************************************************************************** */
int CLCD_Init(const sys_cfg_clcd_t* sys_cfg, clcd_cfg_t* clcd_cfg)
{
    int error;
    
    if ((error = SYS_CLCD_Init(sys_cfg)) != E_NO_ERROR) {
        return error;
    }
    
    // Clear registers
    MXC_CLCD->ctrl = 0;
    MXC_CLCD->vtim_0 = 0;
    MXC_CLCD->vtim_1 = 0;
    MXC_CLCD->clk = 0;
    MXC_CLCD->htim = 0;
    if ((error = CLCD_ConfigPanel(clcd_cfg)) != E_NO_ERROR) {
        return error;
    }
    // Disable and clear interrupts
    MXC_CLCD->int_en = 0;
    MXC_CLCD->stat = MXC_CLCD->stat;
    
    return E_NO_ERROR;
}

/* ************************************************************************* */
int CLCD_Shutdown(void)
{
    int err;
    
    // Disable and clear interrupts
    MXC_CLCD->int_en = 0;
    MXC_CLCD->stat = MXC_CLCD->stat;
    
    // Clear registers
    MXC_CLCD->ctrl = 0;
    MXC_CLCD->vtim_0 = 0;
    MXC_CLCD->vtim_1 = 0;
    MXC_CLCD->clk = 0;
    MXC_CLCD->htim = 0;
    
    // Clear system level configurations
    if ((err = SYS_CLCD_Shutdown()) != E_NO_ERROR) {
        return err;
    }
    
    return E_NO_ERROR;
}

/* ************************************************************************* */
int CLCD_ConfigPanel(clcd_cfg_t* clcd_cfg)
{

    int i;
    
    MXC_CLCD->clk = ((MXC_S_CLCD_CLK_EDGE_POSEDGE) | (MXC_S_CLCD_CLK_HPOL_ACTIVEHI)
                     | (MXC_F_CLCD_CLK_VPOL) | (MXC_S_CLCD_CLK_DPOL_ACTIVEHI)
                     | ((PeripheralClock / clcd_cfg->frequency - 1) << MXC_F_CLCD_CLK_CLKDIV_POS));
                     
    MXC_CLCD->vtim_0 = (clcd_cfg->vbackporch << MXC_F_CLCD_VTIM_0_VBACKPORCH_POS) |
                       (clcd_cfg->height - 1);
    MXC_CLCD->vtim_1 = (clcd_cfg->vfrontporch << MXC_F_CLCD_VTIM_1_VFRONTPORCH_POS) | ((
                           clcd_cfg->vsyncwidth - 1) << MXC_F_CLCD_VTIM_1_VSYNCWIDTH_POS);
                           
    MXC_CLCD->htim = ((clcd_cfg->hfrontporch - 1) << MXC_F_CLCD_HTIM_HFRONTPORCH_POS) |
                     ((clcd_cfg->hbackporch - 1) << MXC_F_CLCD_HTIM_HBACKPORCH_POS) |
                     ((clcd_cfg->hsyncwidth - 1) << MXC_F_CLCD_HTIM_HSYNCWIDTH_POS) |
                     (((clcd_cfg->width >> 4) - 1) << MXC_F_CLCD_HTIM_HSIZE_POS);
                     
    MXC_CLCD->ctrl |= clcd_cfg->bpp;
    
    for (i = 0; i < clcd_cfg->paletteSize; i++) {
        MXC_CLCD->palette[i] = clcd_cfg->palette[i];
    }
    return E_NO_ERROR;
}

/* ************************************************************************* */
int CLCD_Enable(void)
{

    MXC_CLCD->ctrl |= MXC_S_CLCD_CTRL_LCDEN_ENABLE | (8 << MXC_F_CLCD_CTRL_DISPTYPE_POS) |
                      MXC_F_CLCD_CTRL_PEN;
                      
    return E_NO_ERROR;
}

/* ************************************************************************* */
int CLCD_Disable(void)
{

    MXC_CLCD->ctrl &= (~MXC_S_CLCD_CTRL_LCDEN_ENABLE) ;
    
    return E_NO_ERROR;
}

/* ************************************************************************* */
int CLCD_SetFrameAddr(void* addr)
{

    MXC_CLCD->ctrl &= (~MXC_S_CLCD_CTRL_LCDEN_ENABLE) ;
    MXC_CLCD->fr = (uint32_t)addr;
    MXC_CLCD->ctrl |= (MXC_S_CLCD_CTRL_LCDEN_ENABLE) ;
    
    return E_NO_ERROR;
}
