/**
 * @file    clcd.h
 * @brief   Color LCD function prototypes and data types.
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
 * $Date: 2017-06-08 09:55:03 -0500 (Thu, 08 Jun 2017) $
 * $Revision: 28436 $
 *
 *************************************************************************** */

/* Define to prevent redundant inclusion */
#ifndef _CLCD_H_
#define _CLCD_H_

/* **** Includes **** */
#include "mxc_config.h"
#include "clcd_regs.h"
#include "mxc_sys.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @defgroup clcd Color LCD (CLCD)
 * @ingroup periphlibs
 * @{
 */

/* **** Definitions **** */

/** 
 * Enumeration type for setting the number Bits per Pixel for the LCD screen 
 */
typedef enum {
    BPP1 = MXC_S_CLCD_CTRL_BPP_BPP1,    /**< 1 Bits per Pixel.                       */
    BPP2 = MXC_S_CLCD_CTRL_BPP_BPP2,    /**< 2 Bits per Pixel.                       */
    BPP4 = MXC_S_CLCD_CTRL_BPP_BPP4,    /**< 4 Bits per Pixel.                       */
    BPP8 = MXC_S_CLCD_CTRL_BPP_BPP8,    /**< 8 Bits per Pixel.                       */
    BPP16 = MXC_S_CLCD_CTRL_BPP_BPP16,  /**< 16 Bits per Pixel.                      */
    BPP24 = MXC_S_CLCD_CTRL_BPP_BPP24,  /**< 24 Bits per Pixel.                      */
} clcd_bpp_t;

typedef struct clcd_cfg
{
    uint32_t                                    width;
    uint32_t                                    height;
    uint32_t                                    frequency;
    uint32_t                                    vfrontporch;
    uint32_t                                    vbackporch;
    uint32_t                                    vsyncwidth;
    uint32_t                                    hfrontporch;
    uint32_t                                    hbackporch;
    uint32_t                                    hsyncwidth;
    uint32_t                                    *palette;
    uint32_t                                    paletteSize;
    clcd_bpp_t                                  bpp;
} clcd_cfg_t;


/* **** Function Prototypes **** */

/**
 * @brief Initialize the clcd.
 * @param      sys_cfg The system configuration
 * @param      clcd_cfg The clcd configuration
 * @return #E_NO_ERROR if successful, appropriate error otherwise
 */
int CLCD_Init(const sys_cfg_clcd_t* sys_cfg, clcd_cfg_t* clcd_cfg );

/**
 * @brief      Shutdown CLCD module.
 * @return     #E_NO_ERROR if successful, appropriate error otherwise
 */
int CLCD_Shutdown(void);

/**
 * @brief Configure CLCD frame module.
 * @param      clcd_cfg The clcd configuration
 * @return #E_NO_ERROR if successful, appropriate error otherwise
 */
int CLCD_ConfigPanel(clcd_cfg_t* clcd_cfg);

/**
 * @brief      Enable CLCD  module.
 * @return     #E_NO_ERROR if successful, appropriate error otherwise
 */
int CLCD_Enable(void);

/**
 * @brief      Disable CLCD  module.
 * @return     #E_NO_ERROR if successful, appropriate error otherwise
 */
int CLCD_Disable(void);

/**
 * @brief Set CLCD frame module.
 * @param      addr The frame address
 * @return #E_NO_ERROR if successful, appropriate error otherwise
 */
int CLCD_SetFrameAddr(void* addr);

/**@} end of group clcd */



#ifdef __cplusplus
}
#endif

#endif /* _CLCD_H_ */
