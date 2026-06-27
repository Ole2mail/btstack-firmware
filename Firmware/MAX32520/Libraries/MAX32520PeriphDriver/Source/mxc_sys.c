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
 * $Date: 2018-12-05 09:24:21 -0600 (Wed, 05 Dec 2018) $
 * $Revision: 39617 $
 *
 *************************************************************************** */

/**
 * @file mxc_sys.c
 * @brief      System layer driver.
 * @details    This driver is used to control the system layer of the device.
 */

/* **** Includes **** */
#include <stddef.h>
#include "mxc_config.h"
#include "mxc_assert.h"
#include "mxc_sys.h"
#include "mxc_delay.h"
#include "gpio.h"
#include "mxc_pins.h"
#include "gcr_regs.h"
#include "tmr_regs.h"
#include "flc_regs.h"
#include "icc_regs.h"
#include "tmr_utils.h"

/**
 * @ingroup mxc_sys
 * @{
 */

/* **** Definitions **** */
#define SYS_CLOCK_TIMEOUT       MSEC(1)

/* **** Globals **** */

/* **** Functions **** */
static int SYS_Clock_Timeout(uint32_t ready);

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
void SYS_ClockDisable(sys_periph_clock_t clock)
{
    /* The sys_periph_clock_t enum uses enum values that are the offset by 32 for the perckcn1 register. */
    if (clock > 31) {
        clock -= 32;
        MXC_GCR->perckcn1 |= (0x1 << clock);
    } else {
        MXC_GCR->perckcn0 |= (0x1 << clock);
    }
}

/* ************************************************************************** */
void SYS_ClockEnable(sys_periph_clock_t clock)
{
    /* The sys_periph_clock_t enum uses enum values that are the offset by 32 for the perckcn1 register. */
    if (clock > 31) {
        clock -= 32;
        MXC_GCR->perckcn1 &= ~(0x1 << clock);
    } else {
        MXC_GCR->perckcn0 &= ~(0x1 << clock);
    }
}

/******************************************************************************/
int SYS_ClockSourceEnable(sys_system_clock_t clock)
{
    switch(clock) {
        case SYS_CLOCK_HIRC8:
            MXC_GCR->clkcn |= MXC_F_GCR_CLKCN_HIRC8M_EN;
            return SYS_Clock_Timeout(MXC_F_GCR_CLKCN_HIRC8M_RDY);
        case SYS_CLOCK_HIRC:
            MXC_GCR->clkcn |= MXC_F_GCR_CLKCN_HIRC_EN;
            return SYS_Clock_Timeout(MXC_F_GCR_CLKCN_HIRC_RDY);
        case SYS_CLOCK_LIRC8K:
            // The 8k clock is always enabled
            return SYS_Clock_Timeout(MXC_F_GCR_CLKCN_LIRC8K_RDY);
        default:
            return E_BAD_PARAM;
    }
}

/******************************************************************************/
int SYS_ClockSourceDisable(sys_system_clock_t clock)
{
    uint32_t current_clock;

    current_clock = MXC_GCR->clkcn & MXC_F_GCR_CLKCN_CLKSEL;

    // Don't turn off the clock we're running on
    if(clock == current_clock) {
        return E_BAD_PARAM;
    }

    switch(clock) {
        case SYS_CLOCK_HIRC8:
            MXC_GCR->clkcn &= ~MXC_F_GCR_CLKCN_HIRC8M_EN;
            break;
        case SYS_CLOCK_HIRC:
            MXC_GCR->clkcn &= ~MXC_F_GCR_CLKCN_HIRC_EN;
            break;
        case SYS_CLOCK_LIRC8K:
            // The 8k clock is always enabled
            break;
        default:
            return E_BAD_PARAM;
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
            return E_NO_ERROR;
        }
    } while (mxc_delay_check() == E_BUSY);
    
    return E_TIME_OUT;
}

/* ************************************************************************** */
int SYS_Clock_Select(sys_system_clock_t clock, mxc_tmr_regs_t* tmr)
{
    uint32_t current_clock;
    
    // Save the current system clock
    current_clock = MXC_GCR->clkcn & MXC_F_GCR_CLKCN_CLKSEL;
    
    switch (clock) {
        case SYS_CLOCK_HIRC8:
            // Enable HIRC8 clock
            if(!(MXC_GCR->clkcn & MXC_F_GCR_CLKCN_HIRC8M_EN)) {
                MXC_GCR->clkcn |=MXC_F_GCR_CLKCN_HIRC8M_EN;
                
                // Check if HIRC8 clock is ready
                if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_HIRC8M_RDY) != E_NO_ERROR) {
                    return E_TIME_OUT;
                }
            }
            
            // Set HIRC8 clock as System Clock
            MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_CLKSEL, MXC_S_GCR_CLKCN_CLKSEL_HIRC8);
            
            break;
        case SYS_CLOCK_HIRC:
            // Enable HIRC clock
            if(!(MXC_GCR->clkcn & MXC_F_GCR_CLKCN_HIRC_EN)) {
                MXC_GCR->clkcn |=MXC_F_GCR_CLKCN_HIRC_EN;
                
                // Check if HIRC clock is ready
                if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_HIRC_RDY) != E_NO_ERROR) {
                    return E_TIME_OUT;
                }
            }
            
            // Set HIRC clock as System Clock
            MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_CLKSEL, MXC_S_GCR_CLKCN_CLKSEL_HIRC);
            
            break;
        case SYS_CLOCK_LIRC8K:            
            // Set LIRC8 clock as System Clock
            MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_CLKSEL, MXC_S_GCR_CLKCN_CLKSEL_LIRC8);
            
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

    // Update the system core clock
    SystemCoreClockUpdate();
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_UART_Init(mxc_uart_regs_t *uart, const sys_cfg_uart_t* sys_cfg)
{
    if (sys_cfg == NULL) {
        return E_BAD_PARAM;
    }
    // Configure GPIO for UART
    if (uart == MXC_UART0) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_UART0);
        
        GPIO_Config(&gpio_cfg_uart0);
            
        if (sys_cfg->flow == Enable) {
            GPIO_Config(&gpio_cfg_uart0_flow);
        }
    } else {
        return E_NO_DEVICE;
    }
    
    return E_NO_ERROR;
}
/* ************************************************************************** */
int SYS_UART_Shutdown(mxc_uart_regs_t *uart)
{

    // Configure GPIO for UART
    if (uart == MXC_UART0) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_UART0);
    } else {
        return E_NO_DEVICE;
    }
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_I2C_Init(mxc_i2c_regs_t *i2c, const sys_cfg_i2c_t* sys_cfg)
{
    // Configure GPIO for I2C
    if (i2c == MXC_I2C0) {
        SYS_ClockEnable(SYS_PERIPH_CLOCK_I2C0);
        GPIO_Config(&gpio_cfg_i2c0);
    } else {
        return E_NO_DEVICE;
    }
    
    return E_NO_ERROR;
}
/* ************************************************************************** */
int SYS_I2C_Shutdown(mxc_i2c_regs_t *i2c)
{
    // Configure GPIO for I2C
    if (i2c == MXC_I2C0) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_I2C0);
    } else {
        return E_NO_DEVICE;
    }
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
unsigned SYS_I2C_GetFreq(mxc_i2c_regs_t *i2c)
{
    return PeripheralClock;
}

/* ************************************************************************** */
unsigned SYS_TMR_GetFreq(mxc_tmr_regs_t *tmr)
{
    return PeripheralClock;
}

/* ************************************************************************** */
void SYS_Flash_Operation(void)
{
    volatile uint32_t *line_addr;
    volatile uint32_t __attribute__((unused)) line;
    
    // Clear the cache and leave the cache enable/disable state unchanged 
    MXC_ICC->cache_ctrl ^= MXC_F_ICC_CACHE_CTRL_CACHE_EN;
    MXC_ICC->cache_ctrl ^= MXC_F_ICC_CACHE_CTRL_CACHE_EN;
    
    // Clear the line fill buffer
    line_addr = (uint32_t*)(MXC_FLASH_MEM_BASE);
    line = *line_addr;
    line_addr = (uint32_t*)(MXC_FLASH_MEM_BASE + MXC_FLASH_PAGE_SIZE);
    line = *line_addr;
}

/* ************************************************************************** */
void SYS_Reset_Periph(sys_reset_t reset)
{
    /* The sys_reset_t enum uses enum values that are the offset by 32 for the rstr1 register. */
    if (reset > 31) {
        reset -= 32;
        MXC_GCR->rstr1 = (0x1 << reset);
    } else {
        MXC_GCR->rstr0 = (0x1 << reset);
    }
}

/* ************************************************************************** */
int SYS_SPI17Y_Init(mxc_spi17y_regs_t *spi, const sys_cfg_spi17y_t* sys_cfg)
{
    if (sys_cfg == NULL) {
        return E_BAD_PARAM;
    }
    // Configure GPIO for spi
    if (spi == MXC_SPI17Y0) {
        
        GPIO_Config(&gpio_cfg_spi17y0);
            
        if (sys_cfg->ss0 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y0_ss0);
        }
        
        if (sys_cfg->ss1 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y0_ss1);
        }
        
        SYS_ClockEnable(SYS_PERIPH_CLOCK_SPI0);
    } else if (spi == MXC_SPI17Y1) {
    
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

        if (sys_cfg->ss2 == Enable) {
            GPIO_Config(&gpio_cfg_spi17y1_ss3);
        }

        SYS_ClockEnable(SYS_PERIPH_CLOCK_SPI1);
    } else {
        return E_NO_DEVICE;
    }
    
    return E_NO_ERROR;
}

/******************************************************************************/
int SYS_SPI17Y_Shutdown(mxc_spi17y_regs_t *spi)
{
    if (spi == MXC_SPI17Y0) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SPI0);
    } else if (spi == MXC_SPI17Y1) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SPI1);
    }
    return E_NO_ERROR;
}

/* ************************************************************************** */
void SYS_DMA_Init(void)
{
    SYS_ClockEnable(SYS_PERIPH_CLOCK_DMA);
}

/* ************************************************************************** */
void SYS_DMA_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_DMA);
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
    } else {
        return E_BAD_PARAM;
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
    } else {
        return E_BAD_PARAM;
    }
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_TPU_Init(const sys_cfg_tpu_t* sys_cfg)
{
    /* The crypto clock needs to be turned on for crypto to work. */
    if ((MXC_GCR->clkcn & MXC_F_GCR_CLKCN_HIRC_EN) == 0) {
        MXC_GCR->clkcn |= MXC_F_GCR_CLKCN_HIRC_EN;
        // Check if CRYPTO clock is ready
        if (SYS_Clock_Timeout(MXC_F_GCR_CLKCN_HIRC_RDY) != E_NO_ERROR) {
            return E_TIME_OUT;
        }
    }
    
    SYS_ClockEnable(SYS_PERIPH_CLOCK_TPU);
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_TPU_Shutdown(void)
{
    SYS_ClockDisable(SYS_PERIPH_CLOCK_TPU);
    
    // Don't shutdown the HIRC Clock, others may be using it

    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_FLC_Init(const sys_cfg_flc_t* sys_cfg)
{
    return E_NO_ERROR;
}

int SYS_FLC_GetByAddress(mxc_flc_regs_t **flc, uint32_t addr)
{

    if (addr < (MXC_FLASH0_MEM_BASE+MXC_FLASH_MEM_SIZE) && addr >= MXC_FLASH0_MEM_BASE) {
        *flc =  MXC_FLC0;
    } else if (addr >= MXC_INFO0_MEM_BASE &&
               addr < (MXC_INFO0_MEM_BASE + MXC_INFO_MEM_SIZE)) {
        *flc = MXC_FLC0;
    } else {
        return E_BAD_PARAM;
    }
    return E_NO_ERROR;
}

int SYS_FLC_GetPhysicalAddress(uint32_t addr, uint32_t *result)
{
    if (addr < (MXC_FLASH0_MEM_BASE+MXC_FLASH_MEM_SIZE) && addr >= MXC_FLASH0_MEM_BASE) {
        *result = addr & (MXC_FLASH_MEM_SIZE-1);
    } else if (addr >= MXC_INFO0_MEM_BASE &&
               addr < (MXC_INFO0_MEM_BASE + MXC_INFO_MEM_SIZE)) {
        *result =addr;
    } else {
    
        return E_BAD_PARAM;
    }
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_FLC_Shutdown(void)
{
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
int SYS_WDT_Init(mxc_wdt_regs_t* wdt, const sys_cfg_wdt_t* sys_cfg)
{
    return E_NO_ERROR;
}

/* ************************************************************************** */
int SYS_WDT_Shutdown(mxc_wdt_regs_t* wdt)
{
    return E_NO_ERROR;
}

/**@} end of mxc_sys */

