/* *********************************************************************************************************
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
 * $Date: 2016-10-12 11:23:31 -0500 (Wed, 12 Oct 2016) $
 * $Revision: 24687 $
 *
 ********************************************************************************************************** */

/* **** Includes **** */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include "mxc_config.h"
#include "mxc_errors.h"
#include "mxc_sys.h"
#include "trng_regs.h"
#include "trng.h"

/* **** MACROS **** */
#define WORD 3
#define BYTE 4

/* **** Functions **** */

// *********************************************************************
int TRNG_Init(const sys_cfg_trng_t* sys_cfg)
{
    SYS_TRNG_Init(sys_cfg);
    return E_NO_ERROR;
}

// ********************************************************************
int TRNG_Shutdown(void)
{
    SYS_TRNG_Shutdown();
    return E_NO_ERROR;
}

// ************************************************************************
static int TRNG_Read_Status(mxc_trng_regs_t *trng)
{
    //  Check if a random number is ready to be read
    if ((trng->cn & MXC_F_TRNG_CN_RNG_I4S) && (trng->cn & MXC_F_TRNG_CN_RNG_IS)) {
        return E_SUCCESS;
    } else {
        //  Return bad state if TRNG is disabled
        return E_BAD_STATE;
    }
}

// ************************************************************************
uint8_t TRNG_Read8BIT(mxc_trng_regs_t *trng)
{
    //  Wait for TRNG to be ready
    while (TRNG_Read_Status(trng) != E_SUCCESS);
    
    //  Set trng interrupt status clear bit to clear random number 4 word status
    trng->cn |= MXC_F_TRNG_CN_RNG_ISC;
    return ((uint8_t)(trng->data & 0xFF));
}

//************************************************************************
uint16_t TRNG_Read16BIT(mxc_trng_regs_t *trng)
{
    //  Wait for TRNG to be ready
    while (TRNG_Read_Status(trng) != E_SUCCESS);
    
    //  Set trng interrupt status clear bit to clear random number 4 word status
    trng->cn |= MXC_F_TRNG_CN_RNG_ISC;
    return ((uint16_t)(trng->data & 0xFFFF));
}

// **********************************************************************
uint32_t TRNG_Read32BIT(mxc_trng_regs_t *trng)
{
    //   Wait for TRNG to be ready
    while (TRNG_Read_Status(trng) != E_SUCCESS);
    
    //  Set trng interrupt status clear bit to clear random number 4 word status
    trng->cn |= MXC_F_TRNG_CN_RNG_ISC;
    return ((uint32_t)trng->data);
}

// ***********************************************************************
void TRNG_Read(mxc_trng_regs_t *trng, uint8_t *data, int len)
{
    int i = 0;
    uint32_t temp;
    
    while (len > WORD) {
        temp = TRNG_Read32BIT(trng);
        memcpy(&data[i], &temp, BYTE);
        i += BYTE;
        len -= BYTE;
    }
    while (len<WORD && len>0) {
        data[i++] = TRNG_Read8BIT(trng);
        len--;
    }
}

// ***********************************************************************
void TRNG_Generate_AES(mxc_trng_regs_t *trng)
{
    trng->cn |= MXC_S_TRNG_CN_AESKG_START;
    while (trng->cn & MXC_F_TRNG_CN_AESKG);
}

