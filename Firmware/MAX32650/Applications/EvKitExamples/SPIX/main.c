/**
 * @file
 * @brief   SPIX example using the MX25.
 * @details Uses the MX25 on the EvKit to show the SPIX. Erases, writes, and then
 *          verifies the data. MX25_BAUD, MX25_ADDR, and MX25_SPIXC_WIDTH
 *          can be changed to alter the communication between the devices. Refer
 *          to the schematic for the pinout and ensure that there are no switches
 *          blocking the communication to the MX25.
 */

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
 * $Date: 2017-06-12 11:19:30 -0500 (Wed, 12 Jun 2017) $
 * $Revision: 23140 $
 *
 **************************************************************************** */

/* **** Includes **** */
#include <stdio.h>
#include <string.h>
#include "spixc_regs.h"
#include "mxc_sys.h"
#include "max32650.h"
#include "mx25.h"
#include "spix.h"

/* **** Definitions **** */

#define MX25_ADDR           0
#define MX25_BAUD           5000000
#define MX25_SPIXC_WIDTH    SPIXC_WIDTH_4
#define MX25_EXP_ID         0x00C22537

/* **** Functions **** */
void xip_function(void);

// These are set in the linkerfile and give the starting and ending address of xip_section
#if defined ( __GNUC__)

    extern uint8_t __load_start_xip, __load_length_xip;

#elif defined ( __CC_ARM )
    // Note: This demo has not been tested under IAR and should be considered non-functional
    extern int Image$$RW_IRAM2$$Length;
    extern char Image$$RW_IRAM2$$Base[];
    uint8_t * __xip_addr;
#endif

/* ************************************************************************** */
void spix_cfg_setup (spix_req_t *req) {

    // cfg
    req->mode  = SPI_MODE_0;
    req->sspol = SSPOL_ACTIVE_LO;
    req->baud  = MX25_BAUD;
    req->ssact = SYS_CLOCKS_0;
    req->ssiact = SYS_CLOCKS_1;

    // fetch_ctrl
    req->cmdval = 0xEB;  // Flash Chip dependent...
    req->cmdwth = SINGLE_SDIO_CMD;
    req->adrwth = QUAD_SDIO_ADDR;
    req->datwth = QUAD_SDIO_DATA;
    req->addr4  = THREE_BYTE_ADDR_MODE;

    // mode_ctrl
    req->mdclk = 0x6;  // Number of SPI clocks needed during mode/dummy phase of fetch
    req->nocmd = SND_RDCMD_EVRYTIME;

    // mode_data
    req->mddata = 0x0000;
    req->mdoe   = 0x0000;

    //fb_ctrl
    req->fbmd =  ENABLE_SCLK_FB;
    req->finv =  ENABLE_FBCLK_INV;

    req->busidle = 0x2000;  // 410us
}

/* ************************************************************************** */
int main(void)
{
    const sys_cfg_spixc_t sys_spixc_cfg = NULL; /* No system specific configuration needed. */
    uint32_t id;
    spixc_cfg_t cfg;
    spix_req_t req;
    void(*func)(void);

    printf("\n\n***** SPIX MX25 Example *****\n");
    printf(" MX25 freq \t: %d Hz\n", MX25_BAUD);
    printf(" SPI data width : %d bits \n\n", (0x1 << MX25_SPIXC_WIDTH));

    // Initialize the SPIXC registers and set the appropriate output pins

    cfg.mode        = 0;
    cfg.ssel_pol    = 0;
    cfg.baud        = MX25_BAUD;


    SPIXC_Init(MXC_SPIXC, &cfg, &sys_spixc_cfg);

    // Initialize the MX25
    MX25_init();
    printf("MX25 Initialized.\n");

    // Get the ID of the MX25
    if ((id = MX25_ID()) == MX25_EXP_ID) {
        printf("MX25 ID verified.\n");
    } else {
        printf("Error verifying MX25 ID: 0x%x\n", id);
        while (1);
    }

    // Erase Test Sector
    printf("Erasing first 64k sector ..\n");
    MX25_erase(0x00000, MX25_ERASE_64K);
    printf("  done.\n");

    // Enable Quad mode if we are using quad
    if (MX25_SPIXC_WIDTH == SPIXC_WIDTH_4) {
        if(MX25_quad(1) != E_NO_ERROR) {
            printf("Error enabling quad mode\n");
        }
    } else {
        if(MX25_quad(0) != E_NO_ERROR) {
            printf("Error disabling quad mode\n");
        }
    }

    // Program the MX25
    printf("Programming function (%d bytes @ 0x%08x) into external MX25 flash ..\n", __load_length_xip, &__load_start_xip);
    MX25_program_page(MX25_ADDR, &__load_start_xip, __load_length_xip, MX25_SPIXC_WIDTH);
    printf("  done.\n");

    // Setup SPIX
    spix_cfg_setup(&req);
    SPIX_setup(MXC_SPIX, &req);

    printf("Jumping to external flash (@ 0x%08x), watch for blinking LED.\n", (MXC_XIP_MEM_BASE | 0x1));
    func = (void(*)(void))(MXC_XIP_MEM_BASE | 0x1);
    func();
    printf("Returned from external flash\n");

    printf("End of Example.\n");

    while (1) {}

}
