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
 * $Date: 2016-10-10 15:10:41 -0500 (Mon, 10 Oct 2016) $
 * $Revision: 24650 $
 *
 *************************************************************************** */

/* **** Includes **** */
#include <stddef.h>
#include "mxc_config.h"
#include "mxc_assert.h"
#include "mxc_sys.h"
#include "gpio.h"
#include "mxc_pins.h"
#include "gcr_regs.h"
#include "tmr_regs.h"
#include "flc_regs.h"
#include "icc_regs.h"
#include "nbbfc_regs.h"
#include "mxc_delay.h"
#include "sdhc_regs.h"
#include "usbhs_regs.h"
#include "bbfc_regs.h"
#include "hpb_regs.h"
#include "rtc.h"
#include "flc.h"
#include "pwrseq_regs.h"

/* **** Definitions **** */
#define SYS_CLOCK_TIMEOUT       MXC_DELAY_MSEC(1)

#define SYS_RTC_CLK 32768UL

/* **** Globals **** */
static sys_spid_cfg_t* spid_cfg;

/* **** Functions **** */

/* ************************************************************************** */
int SYS_IsClockEnabled(sys_periph_clock_t clock)
{
    /* The sys_periph_clock_t enum uses enum values that are the offset by 32 for the perckcn1 register. */
    if (clock > 31) {
        clock -= 32;
        return !(MXC_GCR->perckcn1 & (0x1 << clock));
    } else {
        return !(MXC_GCR->perckcn0 & (0x1 << clock));
    }
}

/* ************************************************************************** */
int SYS_ClockDisable(sys_periph_clock_t clock)
{
    /* The sys_periph_clock_t enum uses enum values that are the offset by 32 for the perckcn1 register. */
    if (clock > 31) {
        clock -= 32;
        MXC_GCR->perckcn1 |= (0x1 << clock);
    } else {
        MXC_GCR->perckcn0 |= (0x1 << clock);
    }

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_ClockEnable(sys_periph_clock_t clock)
{
    /* The sys_periph_clock_t enum uses enum values that are the offset by 32 for the perckcn1 register. */
    if (clock > 31) {
        clock -= 32;
        MXC_GCR->perckcn1 &= ~(0x1 << clock);
    } else {
        MXC_GCR->perckcn0 &= ~(0x1 << clock);
    }

    return E_NO_ERROR;
}

/* ************************************************************************** */
static int SYS_Clock_Timeout(uint32_t ready)
{
    // Start timeout, wait for ready
    mxc_delay_start(SYS_CLOCK_TIMEOUT);
    do {
        if (MXC_GCR->clkcn & ready) {
            mxc_delay_stop();
            return E_NO_ERROR;
        }
    } while (mxc_delay_check() == E_BUSY);
    
    return E_TIME_OUT;
}
/* ************************************************************************** */
int SYS_ClockEnable_X32K(sys_cfg_rtc_t* sys_cfg)
{
    // Enable 32k Oscillator
    MXC_GCR->clkcn |= MXC_F_GCR_CLKCN_X32K_EN;
    
    // Check if 32k clock is ready
    if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_X32K_RDY) != E_NO_ERROR) {
        return E_TIME_OUT;
    }
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_ClockDisable_X32K(void)
{
    // Enable 32k Oscillator
    MXC_GCR->clkcn &= (~MXC_F_GCR_CLKCN_X32K_EN);
    return E_NO_ERROR;
}
/* ************************************************************************** */
int SYS_Clock_Select(sys_system_clock_t clock, void* unused)
{
    uint32_t current_clock;
    
    // Save the current system clock
    current_clock = MXC_GCR->clkcn & MXC_F_GCR_CLKCN_CLKSEL;
    
    switch (clock) {
        case SYS_CLOCK_CRYPTO:
            // Enable CRYPTO clock
            MXC_GCR->clkcn |= MXC_F_GCR_CLKCN_HIRC_EN;
            
            // Check if CRYPTO clock is ready
            if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_HIRC_RDY) != E_NO_ERROR) {
                return E_TIME_OUT;
            }
            
            // Set CRYPTO clock as System Clock
            MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_CLKSEL, MXC_S_GCR_CLKCN_CLKSEL_CRYPTOOSC);
            
            break;
        case SYS_CLOCK_NANORING:
            // Check if NANORING clock is ready
            if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_LIRC8K_RDY) != E_NO_ERROR) {
                return E_TIME_OUT;
            }
            
            // Set NANORING clock as System Clock
            MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_CLKSEL, MXC_S_GCR_CLKCN_CLKSEL_NANORING);
            
            break;
        case SYS_CLOCK_HIRC96:
            // Enable HIRC96 clock
            MXC_GCR->clkcn |= MXC_F_GCR_CLKCN_HIRC96M_EN;
            
            // Check if HIRC96 clock is ready
            if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_HIRC96M_RDY) != E_NO_ERROR) {
                return E_TIME_OUT;
            }
            
            // Set HIRC96 clock as System Clock
            MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_CLKSEL, MXC_S_GCR_CLKCN_CLKSEL_HIRC96);
            
            break;
        case SYS_CLOCK_HIRC8:
            // Enable HIRC8 clock
            MXC_GCR->clkcn |=MXC_F_GCR_CLKCN_HIRC8M_EN;
            
            // Check if HIRC8 clock is ready
            if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_HIRC8M_RDY) != E_NO_ERROR) {
                return E_TIME_OUT;
            }
            
            // Set HIRC8 clock as System Clock
            MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_CLKSEL, MXC_S_GCR_CLKCN_CLKSEL_HIRC8);
            
            break;
        case SYS_CLOCK_HFXIN:
            // Enable 32k Oscillator
            MXC_GCR->clkcn |=MXC_F_GCR_CLKCN_X32K_EN;
            
            // Check if 32k clock is ready
            if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_X32K_RDY) != E_NO_ERROR) {
                return E_TIME_OUT;
            }
            
            // Set 32k clock as System Clock
            MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_CLKSEL, MXC_S_GCR_CLKCN_CLKSEL_HFXIN);
            
            break;
        default:
            return E_BAD_PARAM;
    }
    
    // Wait for system clock to be ready
    if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_CKRDY) != E_NO_ERROR) {
    
        // Restore the old system clock if timeout
        MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_CLKSEL, current_clock);
        
        return E_TIME_OUT;
    }
    
    // Disable other clocks
    switch (clock) {
        case SYS_CLOCK_CRYPTO:
            MXC_GCR->clkcn &= ~(MXC_F_GCR_CLKCN_X32K_EN | MXC_F_GCR_CLKCN_HIRC96M_EN |
                                MXC_F_GCR_CLKCN_HIRC8M_EN);
            break;
            
        case SYS_CLOCK_NANORING:
            MXC_GCR->clkcn &= ~(MXC_F_GCR_CLKCN_X32K_EN | MXC_F_GCR_CLKCN_HIRC_EN | MXC_F_GCR_CLKCN_HIRC96M_EN |
                                MXC_F_GCR_CLKCN_HIRC8M_EN);
            break;
            
        case SYS_CLOCK_HIRC96:
            MXC_GCR->clkcn &= ~(MXC_F_GCR_CLKCN_X32K_EN | MXC_F_GCR_CLKCN_HIRC_EN | MXC_F_GCR_CLKCN_HIRC8M_EN);
            break;
            
        case SYS_CLOCK_HIRC8:
            MXC_GCR->clkcn &= ~(MXC_F_GCR_CLKCN_X32K_EN | MXC_F_GCR_CLKCN_HIRC_EN | MXC_F_GCR_CLKCN_HIRC96M_EN);
            break;
            
        case SYS_CLOCK_HFXIN:
            MXC_GCR->clkcn &= ~(MXC_F_GCR_CLKCN_HIRC_EN | MXC_F_GCR_CLKCN_HIRC96M_EN |
                                MXC_F_GCR_CLKCN_HIRC8M_EN);
            break;
    }
    
    // Update the system core clock
    SystemCoreClockUpdate();
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_UART_Init(mxc_uart_regs_t *uart, const sys_cfg_uart_t* sys_cfg)
{
    // Configure GPIO for UART
    if (uart == MXC_UART0) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_UART0);
        GPIO_Config(&gpio_cfg_uart0);
    } else if (uart == MXC_UART1) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_UART1);
        GPIO_Config(&gpio_cfg_uart1);
    } else if (uart == MXC_UART2) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_UART2);
        GPIO_Config(&gpio_cfg_uart2);
    } else {
        return E_NO_DEVICE;
    }
    
    return E_NO_ERROR;
}
/* ************************************************************************** */
int SYS_UART_Shutdown(mxc_uart_regs_t *uart)
{
    gpio_cfg_t cfg0 = { gpio_cfg_uart0.port, gpio_cfg_uart0.mask, GPIO_FUNC_IN, GPIO_PAD_NONE };
    gpio_cfg_t cfg1 = { gpio_cfg_uart1.port, gpio_cfg_uart1.mask, GPIO_FUNC_IN, GPIO_PAD_NONE };
    gpio_cfg_t cfg2 = { gpio_cfg_uart2.port, gpio_cfg_uart2.mask, GPIO_FUNC_IN, GPIO_PAD_NONE };
    
    // Configure GPIO for UART
    if (uart == MXC_UART0) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_UART0);
        GPIO_Config(&cfg0);
    } else if (uart == MXC_UART1) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_UART1);
        GPIO_Config(&cfg1);
    } else if (uart == MXC_UART2) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_UART2);
        GPIO_Config(&cfg2);
    } else {
        return E_NO_DEVICE;
    }
    // Clear registers
    uart->ctrl= 0;
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_I2C_Init(mxc_i2c_regs_t *i2c, const sys_cfg_i2c_t* sys_cfg)
{
    // Configure GPIO for I2C
    if (i2c == MXC_I2C0) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_I2C0);
        GPIO_Config(&gpio_cfg_i2c0);
    } else if (i2c == MXC_I2C1) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_I2C1);
        GPIO_Config(&gpio_cfg_i2c1);
    } else {
        return E_NO_DEVICE;
    }
    
    return E_NO_ERROR;
}
/* ************************************************************************** */
int SYS_I2C_Shutdown(mxc_i2c_regs_t *i2c)
{
    gpio_cfg_t cfg0 = { gpio_cfg_i2c0.port, gpio_cfg_i2c0.mask, GPIO_FUNC_IN, GPIO_PAD_NONE };
    gpio_cfg_t cfg1 = { gpio_cfg_i2c1.port, gpio_cfg_i2c1.mask, GPIO_FUNC_IN, GPIO_PAD_NONE };
    
    // Configure GPIO for I2C
    if (i2c == MXC_I2C0) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_I2C0);
        GPIO_Config(&cfg0);
    } else if (i2c == MXC_I2C1) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_I2C1);
        GPIO_Config(&cfg1);
    } else {
        return E_NO_DEVICE;
    }
    // Clear registers
    i2c->ctrl= 0;
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
unsigned SYS_I2C_GetFreq(mxc_i2c_regs_t *i2c)
{
    return PeripheralClock;
}

/* ************************************************************************** */
int SYS_PT_Config(mxc_pt_regs_t *pt, const sys_cfg_pt_t *cfg)
{
    return GPIO_Config(cfg);
}

/* ************************************************************************** */
int SYS_PT_Init(const sys_cfg_ptg_t* sys_cfg)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_PT);
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_PT_Shutdown(void)
{
    if (MXC_PTG->enable == 0x0) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_PT);
    }
    return E_NO_ERROR;
}

/* ************************************************************************** */
unsigned SYS_PT_GetFreq(void)
{
    return PeripheralClock;
}

/* ************************************************************************** */
unsigned SYS_TMR_GetFreq(mxc_tmr_regs_t *tmr)
{
    return PeripheralClock;
}

/* ************************************************************************** */
int SYS_Flash_Operation(void)
{
    volatile uint32_t *line_addr;
    volatile uint32_t __attribute__((unused)) line;
    
    // Clear the cache
    MXC_ICC->cache_ctrl ^= MXC_F_ICC_CACHE_CTRL_CACHE_EN;
    MXC_ICC->cache_ctrl ^= MXC_F_ICC_CACHE_CTRL_CACHE_EN;
    
    // Clear the line fill buffer
    line_addr = (uint32_t*)(MXC_FLASH_MEM_BASE);
    line = *line_addr;
    line_addr = (uint32_t*)(MXC_FLASH_MEM_BASE + MXC_FLASH_PAGE_SIZE);
    line = *line_addr;

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_Reset0(sys_reset0_t reset)
{
    MXC_GCR->rstr0 = reset;
    while (MXC_GCR->rstr0 != 0x0) {}

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_Reset1(sys_reset1_t reset)
{
    MXC_GCR->rstr1 = reset;
    while (MXC_GCR->rstr0 != 0x0) {}

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_SDHC_Init(const sys_cfg_sdhc_t* sys_cfg)
{
    gpio_cfg_t cfg = { PORT_0, PIN_31, GPIO_FUNC_ALT2, GPIO_PAD_NONE };
    
    SYS_ClockEnable(SYS_PERIPH_CLOCK_SDHC);
    
    MXC_GPIO1->vssel |= 0x0000007F;
    MXC_GPIO0->ds |= 0x80000000;
    MXC_GPIO1->ds |= 0x0000007F;
    
    GPIO_Config(&cfg);
    return GPIO_Config(&gpio_cfg_sdhc);
}

/* ************************************************************************** */
int SYS_SDHC_Shutdown(void)
{
    int error;
    gpio_cfg_t cfg = { PORT_0, PIN_31, GPIO_FUNC_IN, GPIO_PAD_NONE };
    
    SYS_ClockDisable(SYS_PERIPH_CLOCK_SDHC);
    
    if ((error=GPIO_Config(&cfg)) != E_NO_ERROR) {
        return error;
    }
    cfg.port = gpio_cfg_sdhc.port;
    cfg.mask = gpio_cfg_sdhc.mask;
    cfg.func = GPIO_FUNC_IN;
    cfg.pad = GPIO_PAD_NONE;
    if ((error =GPIO_Config(&cfg)) != E_NO_ERROR) {
        return error;
    }
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_SPIXC_Init(mxc_spixc_regs_t *spixc, const sys_cfg_spixc_t* sys_cfg)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_SPIXIP);  // SPIX
    SYS_ClockEnable(SYS_PERIPH_CLOCK_SPIM);    // SPIXC
    
    if (spixc == MXC_SPIXC) {
        GPIO_Config(&gpio_cfg_spixc);
    } else {
        return E_NO_DEVICE;
    }
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_SPIXC_Shutdown(mxc_spixc_regs_t *spixc)
{
    if (spixc == MXC_SPIXC) {
        spixc->gen_ctrl = 0;
    } else {
        return E_NO_DEVICE;
    }
    
    SYS_ClockDisable(SYS_PERIPH_CLOCK_SPIM);    // SPIXC
    SYS_ClockDisable(SYS_PERIPH_CLOCK_SPIXIP);  // SPIX
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_SPIXC_GetFreq(mxc_spixc_regs_t *spixc)
{
    return PeripheralClock;
}

/* ************************************************************************** */
uint32_t SYS_OWM_Init(const sys_cfg_owm_t* sys_cfg)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_OWIRE);
    MXC_GPIO1->vssel |= gpio_cfg_owm.mask;         // 1-Wire pins need to be at 3.3V.
    return GPIO_Config(&gpio_cfg_owm);
}

/* ************************************************************************** */
int SYS_OWM_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_OWIRE);

    return E_NO_ERROR;
}

/* ************************************************************************** */
uint32_t SYS_OWM_GetFreq(void)
{
    return PeripheralClock;
}

/* ************************************************************************** */
int SYS_SPID_Init(const sys_cfg_spid_t* sys_cfg)
{
    spid_cfg = (sys_spid_cfg_t*) sys_cfg;
    
    if (spid_cfg->scache_flag == SYS_SCACHE_CLK) {
       SYS_SCACHE_Init(NULL);
    }
    
    if (spid_cfg->crypto_flag == SYS_CRYPTO_CLK) {
        SYS_CRYPTO_Init(NULL);
    }
    
    SYS_ClockEnable(SYS_PERIPH_CLOCK_SPIXIPD);
    
    return GPIO_Config(&gpio_cfg_spid);          //Configure GPIO for spid
}

/* ************************************************************************** */
int SYS_SPID_Shutdown(void)
{
   if (spid_cfg->scache_flag == SYS_SCACHE_CLK) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SPIXIPD);
   }

   if (spid_cfg->crypto_flag == SYS_CRYPTO_CLK) {
      SYS_CRYPTO_Shutdown();
   }

   SYS_SCACHE_Shutdown();

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_SCACHE_Init(const sys_cfg_scache_t* sys_cfg)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_SCACHE);

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_SCACHE_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_SCACHE);

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_SPI17Y_Init(mxc_spi17y_regs_t *spi, const sys_cfg_spi17y_t* sys_cfg)
{
    // Configure GPIO for spim
    if (spi == MXC_SPI17Y0) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_SPI0);
        GPIO_Config(&gpio_cfg_spi17y0_0);
        GPIO_Config(&gpio_cfg_spi17y0_1);
    } else if (spi == MXC_SPI17Y1) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_SPI1);
        GPIO_Config(&gpio_cfg_spi17y1);
        if (sys_cfg->ss0 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y1_ss0);
        }
        
        if (sys_cfg->ss1 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y1_ss1);
        }
        
        if (sys_cfg->ss2 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y1_ss2);
        }
        if (sys_cfg->ss3 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y1_ss3);
        }
    } else if (spi == MXC_SPI17Y2) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_SPI2);
        GPIO_Config(&gpio_cfg_spi17y2);
        if (sys_cfg->ss0 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y2_ss0);
        }
        
        if (sys_cfg->ss1 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y2_ss1);
        }
        
        if (sys_cfg->ss2 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y2_ss2);
        }
        if (sys_cfg->ss3 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y2_ss3);
        }
    } else if (spi == MXC_SPI17Y3) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_SPI3);
        GPIO_Config(&gpio_cfg_spi17y3);
        if (sys_cfg->ss0 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y3_ss0);
        }
        
        if (sys_cfg->ss1 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y3_ss1);
        }
        
        if (sys_cfg->ss2 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y3_ss2);
        }
        if (sys_cfg->ss3 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y3_ss3);
        }
    } else {
        return E_NO_DEVICE;
    }
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_SPI17Y_Shutdown(mxc_spi17y_regs_t *spi)
{
    if (spi == MXC_SPI17Y0) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SPI0);
    } else if (spi == MXC_SPI17Y1) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SPI1);
    } else if (spi == MXC_SPI17Y2) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SPI2);
    } else if (spi == MXC_SPI17Y3) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SPI3);
    }
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_RTC_SqwavInit(const sys_cfg_rtc_t* sys_cfg)
{
    GPIO_Config(&gpio_cfg_rtcsqw);

    return E_NO_ERROR;
}
/* ************************************************************************** */

int SYS_I2S_GetFreq(mxc_spimss_regs_t *spimss)
{
    return PeripheralClock;
}

/* ************************************************************************** */
int SYS_USBHS_Init(const sys_cfg_usbhs_t* sys_cfg)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_USB);
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_USBHS_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_USB);
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_DMA_Init(void)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_DMA);

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_DMA_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_DMA);

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_TMR_Init(mxc_tmr_regs_t *tmr, const sys_cfg_tmr_t* sys_cfg)
{
    if (tmr == MXC_TMR0) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_T0);
    } else if (tmr == MXC_TMR1) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_T1);
    } else if (tmr == MXC_TMR2) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_T2);
    } else if (tmr == MXC_TMR3) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_T3);
    } else if (tmr == MXC_TMR4) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_T4);
    } else if (tmr == MXC_TMR5) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_T5);
    }
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_TMR_Shutdown(mxc_tmr_regs_t *tmr)
{
    if (tmr == MXC_TMR0) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_T0);
    } else if (tmr == MXC_TMR1) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_T1);
    } else if (tmr == MXC_TMR2) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_T2);
    } else if (tmr == MXC_TMR3) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_T3);
    } else if (tmr == MXC_TMR4) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_T4);
    } else if (tmr == MXC_TMR5) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_T5);
    }
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_CRYPTO_Init(const sys_cfg_crypto_t* sys_cfg)
{
    /* The crypto clock needs to be turned on for crypto to work. */
    if ((MXC_GCR->clkcn & MXC_F_GCR_CLKCN_HIRC_EN) == 0) {
        MXC_GCR->clkcn |= MXC_F_GCR_CLKCN_HIRC_EN;
        // Check if CRYPTO clock is ready
        if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_HIRC_RDY) != E_NO_ERROR) {
            return E_TIME_OUT;
        }
    }
    
    SYS_ClockEnable(SYS_PERIPH_CLOCK_CRYPTO);
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_CRYPTO_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_CRYPTO);
    
    // Shutdown crypto clock if it is not the system clock.
    if ((MXC_GCR->clkcn & MXC_F_GCR_CLKCN_CLKSEL) != MXC_S_GCR_CLKCN_CLKSEL_CRYPTOOSC) {
        MXC_GCR->clkcn &= ~MXC_F_GCR_CLKCN_HIRC_EN;
    }
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_ADC_Init(const sys_cfg_adc_t* sys_cfg)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_ADC);
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_ADC_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_ADC);
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_FLC_Init(const sys_cfg_flc_t* sys_cfg)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_FLC);
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_FLC_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_FLC);
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_TRNG_Init(const sys_cfg_trng_t* sys_cfg)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_TRNG);
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_TRNG_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_TRNG);
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_HPB_Init(const sys_cfg_hpb_t *sys_cfg, unsigned int cs0, unsigned int cs1, unsigned int nck)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_HBC);
    SYS_ClockEnable(SYS_PERIPH_CLOCK_SCACHE);
    
    /* Select drive strength on CK pin */
    MXC_BBFC->bbfcr0 = (2 << MXC_F_BBFC_BBFCR0_CKPDRV_POS) |
                       (MXC_S_BBFC_BBFCR0_RDSDLLEN_EN);
    /* If Hyperbus, also select drive strength on NCK pin and enable RDS DLL */
    if (nck) {
        MXC_BBFC->bbfcr0 |= (2 << MXC_F_BBFC_BBFCR0_CKNPDRV_POS);
    }
    
    if (cs0) {
        GPIO_Config(&gpio_cfg_hyp_cs0);
    }
    
    if (cs1) {
        GPIO_Config(&gpio_cfg_hyp_cs1);
    }
    
    GPIO_Config(&gpio_cfg_hyp);
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_HPB_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_HBC);
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_I2S_Init(const sys_cfg_i2s_t* sys_cfg)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_I2S);
    GPIO_Config(&gpio_cfg_i2s);
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_I2S_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_I2S);
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_CLCD_Init(const sys_cfg_clcd_t* sys_cfg)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_CLCD);
    
    GPIO_Config(&gpio_cfg_clcd_0);
    GPIO_Config(&gpio_cfg_clcd_1);
    GPIO_Config(&gpio_cfg_clcd_2);
    
    MXC_GPIO0->vssel |= gpio_cfg_clcd_0.mask;
    MXC_GPIO1->vssel |= gpio_cfg_clcd_1.mask;
    MXC_GPIO2->vssel |= gpio_cfg_clcd_2.mask;
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_CLCD_Shutdown(void)
{
    gpio_cfg_t cfg_0 = { gpio_cfg_clcd_0.port, gpio_cfg_clcd_0.mask, GPIO_FUNC_IN, GPIO_PAD_NONE };
    gpio_cfg_t cfg_1 = { gpio_cfg_clcd_1.port, gpio_cfg_clcd_1.mask, GPIO_FUNC_IN, GPIO_PAD_NONE };
    gpio_cfg_t cfg_2 = { gpio_cfg_clcd_2.port, gpio_cfg_clcd_2.mask, GPIO_FUNC_IN, GPIO_PAD_NONE };
    
    SYS_ClockDisable(SYS_PERIPH_CLOCK_CLCD);
    
    GPIO_Config(&cfg_0);
    GPIO_Config(&cfg_1);
    GPIO_Config(&cfg_2);
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_SysTick_Config(uint32_t ticks, int clk_src, mxc_tmr_regs_t* tmr)
{

    if(ticks == 0)
        return E_BAD_PARAM;

    /* If SystemClock, call default CMSIS config and return */
    if (clk_src) {
        return SysTick_Config(ticks);
    } else { /* External clock source requested
                enable RTC clock in run mode*/
        RTC_Init(MXC_RTC, 0, 0, NULL); //&sys_cfg);
        RTC_EnableRTCE(MXC_RTC);

        /* Disable SysTick Timer */
        SysTick->CTRL = 0;
        /* Check reload value for valid */
        if ((ticks - 1) > SysTick_LOAD_RELOAD_Msk) {
            /* Reload value impossible */
            return E_BAD_PARAM;
        }
        /* set reload register */
        SysTick->LOAD  = ticks - 1;

        /* set Priority for Systick Interrupt */
        NVIC_SetPriority(SysTick_IRQn, (1<<__NVIC_PRIO_BITS) - 1);

        /* Load the SysTick Counter Value */
        SysTick->VAL   = 0;

        /* Enable SysTick IRQ and SysTick Timer leaving clock source as external */
        SysTick->CTRL  = SysTick_CTRL_TICKINT_Msk | SysTick_CTRL_ENABLE_Msk;

        /* Function successful */
        return E_NO_ERROR;
    }
}

/* ************************************************************************** */
int SYS_SysTick_Disable(void)
{
    SysTick->CTRL = 0;

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_SysTick_Delay(uint32_t ticks)
{
    uint32_t cur_ticks, num_full, num_remain, previous_ticks, num_subtract, i;
    uint32_t reload, value, ctrl; /* save/restore variables */

    if(ticks == 0)
        return E_BAD_PARAM;

    /* If SysTick is not enabled we can take it for our delay */
    if (!(SysTick->CTRL & SysTick_CTRL_ENABLE_Msk)) {

        /* Save current state in case it's disabled but already configured, restore at return.*/
        reload = SysTick->LOAD;
        value = SysTick->VAL;
        ctrl = SysTick->CTRL;

        /* get the number of ticks less than max RELOAD. */
        num_remain = ticks % SysTick_LOAD_RELOAD_Msk;

        /* if ticks is < Max SysTick Reload num_full will be 0, otherwise it will
           give us the number of max SysTicks cycles required */
        num_full = (ticks - 1) / SysTick_LOAD_RELOAD_Msk;

        /* Do the required full systick countdowns */
        if (num_full) {
            /* load the max count value into systick */
            SysTick->LOAD = SysTick_LOAD_RELOAD_Msk;
            /* load the starting value */
            SysTick->VAL = 0;
            /*enable SysTick counter with SystemClock source internal, immediately forces LOAD register into VAL register */
            SysTick->CTRL = SysTick_CTRL_CLKSOURCE_Msk | SysTick_CTRL_ENABLE_Msk;
            /* CountFlag will get set when VAL reaches zero */
            for (i = num_full; i > 0; i--) {
                do {
                    cur_ticks = SysTick->CTRL;
                } while (!(cur_ticks & SysTick_CTRL_COUNTFLAG_Msk));
            }
            /* Disable systick */
            SysTick->CTRL = 0;
        }
        /* Now handle the remainder of ticks */
        if (num_remain) {
            SysTick->LOAD = num_remain;
            SysTick->VAL = 0;
            SysTick->CTRL = SysTick_CTRL_CLKSOURCE_Msk | SysTick_CTRL_ENABLE_Msk;
            /* wait for countflag to get set */
            do {
                cur_ticks = SysTick->CTRL;
            } while (!(cur_ticks & SysTick_CTRL_COUNTFLAG_Msk));
            /* Disable systick */
            SysTick->CTRL = 0;
        }

        /* restore original state of SysTick and return */
        SysTick->LOAD = reload;
        SysTick->VAL =  value;
        SysTick->CTRL = ctrl;

        return E_NO_ERROR;

    } else { /* SysTick is enabled
           When SysTick is enabled count flag can not be used
           and the reload can not be changed.
           Do not read the CTRL register -> clears count flag */

        /* Get the reload value for wrap/reload case */
        reload = SysTick->LOAD;

        /* Read the starting systick value */
        previous_ticks = SysTick->VAL;

        do {
            /* get current SysTick value */
            cur_ticks = SysTick->VAL;
            /* Check for wrap/reload of timer countval */
            if (cur_ticks > previous_ticks) {
                /* subtract count to 0 (previous_ticks) and wrap (reload value - cur_ticks) */
                num_subtract = (previous_ticks + (reload - cur_ticks));
            } else { /* standard case (no wrap)
                        subtract off the number of ticks since last pass */
                num_subtract = (previous_ticks - cur_ticks);
            }
            /* check to see if we are done. */
            if (num_subtract >= ticks)
                return E_NO_ERROR;
            else
                ticks -= num_subtract;
            /* cur_ticks becomes previous_ticks for next timer read. */
            previous_ticks = cur_ticks;
        } while (ticks > 0);
        /* Should not ever be reached */
        return E_NO_ERROR;
    }
}

/* ************************************************************************** */
uint32_t SYS_SysTick_GetFreq(void)
{
    /* Determine is using internal (SystemCoreClock) or external (32768) clock */
    if ( (SysTick->CTRL & SysTick_CTRL_CLKSOURCE_Msk) || !(SysTick->CTRL & SysTick_CTRL_ENABLE_Msk)) {
        return SystemCoreClock;
    } else {
        return SYS_RTC_CLK;
    }
}

/* ************************************************************************** */
int SYS_SysTick_DelayUs(uint32_t us)
{
    SYS_SysTick_Delay((uint32_t)(((uint64_t)SYS_SysTick_GetFreq() * us) / 1000000));

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_WDT_Init(mxc_wdt_regs_t *wdt, const sys_cfg_i2s_t* sys_cfg){
    return E_NO_ERROR;
}

int SYS_GetUSN(uint8_t* serialNumber, int len) {
    if(len != 13) {
        return E_BAD_PARAM;
    }

    uint32_t infoblock[6];

    FLC_UnlockInfoBlock();
    infoblock[0] = *(uint32_t *)0x10800000;
    infoblock[1] = *(uint32_t *)0x10800004;
    infoblock[2] = *(uint32_t *)0x10800008;
    infoblock[3] = *(uint32_t *)0x1080000C;
    infoblock[4] = *(uint32_t *)0x10800010;
    infoblock[5] = *(uint32_t *)0x10800014;
    FLC_LockInfoBlock();

    serialNumber[0]  = (infoblock[0] & 0x007F8000) >> 15;
    serialNumber[1]  = (infoblock[0] & 0x7F800000) >> 23;
    serialNumber[2]  = (infoblock[0] & 0x80000000) >> 31;
    serialNumber[2] |= (infoblock[1] & 0x0000007F) << 1;
    serialNumber[3]  = (infoblock[1] & 0x00007F80) >> 7;
    serialNumber[4]  = (infoblock[1] & 0x007F8000) >> 15;
    serialNumber[5]  = (infoblock[1] & 0x7F800000) >> 23;
    serialNumber[6]  = (infoblock[2] & 0x007F8000) >> 15;
    serialNumber[7]  = (infoblock[2] & 0x7F800000) >> 23;
    serialNumber[8]  = (infoblock[2] & 0x80000000) >> 31;
    serialNumber[8] |= (infoblock[3] & 0x0000007F) << 1;
    serialNumber[9]  = (infoblock[3] & 0x00007F80) >> 7;
    serialNumber[10] = (infoblock[3] & 0x007F8000) >> 15;
    serialNumber[11] = (infoblock[3] & 0x7F800000) >> 23;
    serialNumber[12] = (infoblock[4] & 0x007F8000) >> 15;

    return E_NO_ERROR;
}

uint8_t SYS_GetRev(void) {
    
    uint8_t serialNumber[13];
    SYS_GetUSN(serialNumber, 13);


    if((serialNumber[0] < 0x9F) | ((serialNumber[0] & 0x0F) > 0x09)) {
        // Fail back to the hardware register
        return MXC_GCR->revision & 0xFF;
    }
    return serialNumber[0];
}