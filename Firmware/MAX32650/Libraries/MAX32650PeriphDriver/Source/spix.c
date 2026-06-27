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
 * $Date: 2018-08-21 11:39:37 -0500 (Tue, 21 Aug 2018) $
 * $Revision: 37181 $
 *
 **************************************************************************** */

/* **** Includes **** */
#include <string.h>
#include "mxc_config.h"
#include "mxc_assert.h"
#include "mxc_sys.h"
#include "spix.h"
#include <stdio.h>

/* **** Functions **** */

/* ************************************************************************** */
void SPIX_setup(mxc_spix_regs_t *spix, spix_req_t *req)
{
    uint32_t spix_clk, clocks;
    
    MXC_ASSERT(req != NULL);
    
    // Disable the SPIXC before setting the SPIX
    MXC_SPIXC->gen_ctrl  &= ~(MXC_F_SPIXC_GEN_CTRL_ENABLE);
    
    // Configure the mode and baud
    spix_clk = SYS_SPIXC_GetFreq(MXC_SPIXC);  // Use the SPIXC_GetFreq for SPIX as well...
    MXC_ASSERT(spix_clk > 0);
    
    // Make sure that we can generate this frequency
    clocks = (spix_clk / (2 * req->baud));
    MXC_ASSERT((clocks > 0) && (clocks <= 0x10));
    
    // 0 => 16 in the 4 bit field for HI_CLK and LO_CLK
    if (clocks == 0x10) {
        clocks = 0;
    }
    
    spix->cfg  = 0;
    
    spix->cfg  = (req->mode | req->sspol |
                  (clocks << MXC_F_SPIX_CFG_LO_CLK_POS)|
                  (clocks << MXC_F_SPIX_CFG_HI_CLK_POS)|
                  req->ssact | req->ssiact);
                  
    spix->fetch_ctrl =((req->cmdval << MXC_F_SPIX_FETCH_CTRL_CMDVAL_POS) |
                       req->cmdwth | req->adrwth | req->datwth | req->addr4);
                       
    spix->mode_ctrl  = (((req->mdclk << MXC_F_SPIX_MODE_CTRL_MDCLK_POS) & MXC_F_SPIX_MODE_CTRL_MDCLK) |
                       req->nocmd);
    
    spix->mode_data = (req->mddata << MXC_F_SPIX_MODE_DATA_DATA_POS |
                       req->mdoe << MXC_F_SPIX_MODE_DATA_OUT_EN_POS);
                       
    spix->sclk_fb_ctrl = req->fbmd | req->finv;
    
}


/* ************************************************************************** */
void SPIX_ioctrl(spix_ioctl_sclk_t sclk_ds, spix_ioctl_ss_t ss_ds,
                 spix_ioctl_sdio_t sdio_ds, spix_ioctl_pup_t pupdctrl)
{
    MXC_SPIX->io_ctrl = 0;
    MXC_SPIX->io_ctrl = (sclk_ds | ss_ds | sdio_ds | pupdctrl);
}
