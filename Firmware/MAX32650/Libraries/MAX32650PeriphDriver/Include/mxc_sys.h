/**
 * @file    mxc_sys.h
 * @brief   System level header file.
 */

/* ****************************************************************************
 * Copyright (C) 2015 Maxim Integrated Products, Inc., All Rights Reserved.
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
 * $Date: 2015-12-03 12:01:29 -0600 (Thu, 03 Dec 2015) $
 * $Revision: 20227 $
 *
 *************************************************************************** */

/* Define to prevent redundant inclusion */
#ifndef _MXC_SYS_H_
#define _MXC_SYS_H_

/* **** Includes **** */
#include "mxc_config.h"
#include "uart_regs.h"
#include "i2c_regs.h"
#include "pt_regs.h"
#include "ptg_regs.h"
#include "gcr_regs.h"
#include "tmr_regs.h"
#include "gpio.h"
#include "spimss_regs.h"
#include "sdhc_regs.h"
#include "spixc_regs.h"
#include "spi17y_regs.h"
#include "wdt_regs.h"
#include "dma.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @ingroup    syscfg
 * @defgroup   mxc_sys System functions
 * @brief      System specific functions.
 * @{
 */ 
#if defined ( __CC_ARM ) /* Suppressing the warning: "enum value is out of range of int" for Keil */
#pragma push
#pragma diag_suppress 66
#endif /* __CC_ARM */
/** @brief System reset0 enumeration. Used in SYS_PeriphReset0 function */
typedef enum {
    SYS_RESET0_DMA       = MXC_F_GCR_RSTR0_DMA,         /**< Reset DMA */
    SYS_RESET0_WDT       = MXC_F_GCR_RSTR0_WDT,         /**< Reset WDT */
    SYS_RESET0_GPIO0     = MXC_F_GCR_RSTR0_GPIO0,       /**< Reset GPIO0 */
    SYS_RESET0_GPIO1     = MXC_F_GCR_RSTR0_GPIO1,       /**< Reset GPIO1 */
    SYS_RESET0_GPIO2     = MXC_F_GCR_RSTR0_GPIO2,       /**< Reset GPIO2 */
    SYS_RESET0_TIMER0    = MXC_F_GCR_RSTR0_TIMER0,      /**< Reset TIMER0 */
    SYS_RESET0_TIMER1    = MXC_F_GCR_RSTR0_TIMER1,      /**< Reset TIMER1 */
    SYS_RESET0_TIMER2    = MXC_F_GCR_RSTR0_TIMER2,      /**< Reset TIMER2 */
    SYS_RESET0_TIMER3    = MXC_F_GCR_RSTR0_TIMER3,      /**< Reset TIMER3 */
    SYS_RESET0_TIMER4    = MXC_F_GCR_RSTR0_TIMER4,      /**< Reset TIMER4 */
    SYS_RESET0_TIMER5    = MXC_F_GCR_RSTR0_TIMER5,      /**< Reset TIMER5 */
    SYS_RESET0_UART0     = MXC_F_GCR_RSTR0_UART0,       /**< Reset UART0 */
    SYS_RESET0_UART1     = MXC_F_GCR_RSTR0_UART1,       /**< Reset UART1 */
    SYS_RESET0_SPI0      = MXC_F_GCR_RSTR0_SPI0,        /**< Reset SPI0 */
    SYS_RESET0_SPI1      = MXC_F_GCR_RSTR0_SPI1,        /**< Reset SPI1 */
    SYS_RESET0_SPI2      = MXC_F_GCR_RSTR0_SPI2,        /**< Reset SPI2 */
    SYS_RESET0_I2C0      = MXC_F_GCR_RSTR0_I2C0,        /**< Reset I2C0 */
    SYS_RESET0_RTC       = MXC_F_GCR_RSTR0_RTC,         /**< Reset RTC */
    SYS_RESET0_CRYPTO    = MXC_F_GCR_RSTR0_CRYPTO,      /**< Reset CRYPTO */
    SYS_RESET0_HBC       = MXC_F_GCR_RSTR0_HBC,         /**< Reset HBC */
    SYS_RESET0_CLCD      = MXC_F_GCR_RSTR0_CLCD,        /**< Reset CLCD */
    SYS_RESET0_USB       = MXC_F_GCR_RSTR0_USB,         /**< Reset USB */
    SYS_RESET0_TRNG      = MXC_F_GCR_RSTR0_TRNG,        /**< Reset TRNG */
    SYS_RESET0_RSV_0X19  = MXC_F_GCR_RSTR0_RSV_0X19,    /**< Reserved */
    SYS_RESET0_ADC       = MXC_F_GCR_RSTR0_ADC,         /**< Reset ADC */
    SYS_RESET0_UART2     = MXC_F_GCR_RSTR0_UART2,       /**< Reset UART2 */
    SYS_RESET0_SRST      = MXC_F_GCR_RSTR0_SRST,        /**< Soft reset */
    SYS_RESET0_PRST      = MXC_F_GCR_RSTR0_PRST,        /**< Peripheral reset */
    SYS_RESET0_SYSTEM    = MXC_F_GCR_RSTR0_SYSTEM,      /**< System reset */
} sys_reset0_t;

/** @brief System reset1 enumeration. Used in SYS_PeriphReset1 function */
typedef enum {
    SYS_RESET1_I2C1      = MXC_F_GCR_RSTR1_I2C1,        /**< Reset I2C1 */
    SYS_RESET1_PT        = MXC_F_GCR_RSTR1_PT,          /**< Reset PT */
    SYS_RESET1_RSV_0X02  = MXC_F_GCR_RSTR1_RSV_0X02,    /**< Reserved */
    SYS_RESET1_SPIXIP    = MXC_F_GCR_RSTR1_SPIXIP,      /**< Reset SPIXIP */
    SYS_RESET1_XSPIM     = MXC_F_GCR_RSTR1_XSPIM,       /**< Reset XSPIM */
    SYS_RESET1_GPIO3     = MXC_F_GCR_RSTR1_GPIO3,       /**< Reset GPIO3 */
    SYS_RESET1_SDHC      = MXC_F_GCR_RSTR1_SDHC,        /**< Reset SDHC */
    SYS_RESET1_OWIRE     = MXC_F_GCR_RSTR1_OWIRE,       /**< Reset OWIRE */
    SYS_RESET1_WDT1      = MXC_F_GCR_RSTR1_WDT1,        /**< Reset WDT1 */
    SYS_RESET1_SPI3      = MXC_F_GCR_RSTR1_SPI3,        /**< Reset SPI3 */
    SYS_RESET1_I2S       = MXC_F_GCR_RSTR1_I2S,         /**< Reset I2S */
    SYS_RESET1_SPIXMEM   = MXC_F_GCR_RSTR1_SPIXMEM,     /**< Reset SPIXMEM */
    SYS_RESET1_SMPHR     = MXC_F_GCR_RSTR1_SMPHR,       /**< Reset SMPHR */
} sys_reset1_t;

/** @brief System clock disable enumeration. Used in SYS_ClockDisable and SYS_ClockEnable functions */
typedef enum {
    SYS_PERIPH_CLOCK_GPIO0       = MXC_F_GCR_PERCKCN0_GPIO0D_POS,                    /**< Disable MXC_F_GCR_PERCKCN0_GPIO0D clock */
    SYS_PERIPH_CLOCK_GPIO1       = MXC_F_GCR_PERCKCN0_GPIO1D_POS,                    /**< Disable MXC_F_GCR_PERCKCN0_GPIO1D clock */
    SYS_PERIPH_CLOCK_GPIO2       = MXC_F_GCR_PERCKCN0_GPIO2D_POS,                    /**< Disable MXC_F_GCR_PERCKCN0_GPIO2D clock */
    SYS_PERIPH_CLOCK_USB         = MXC_F_GCR_PERCKCN0_USBD_POS,                      /**< Disable MXC_F_GCR_PERCKCN0_USBD clock */
    SYS_PERIPH_CLOCK_CLCD        = MXC_F_GCR_PERCKCN0_CLCDD_POS,                     /**< Disable MXC_F_GCR_PERCKCN0_CLCD clock */
    SYS_PERIPH_CLOCK_DMA         = MXC_F_GCR_PERCKCN0_DMAD_POS,                      /**< Disable MXC_F_GCR_PERCKCN0_DMAD clock */
    SYS_PERIPH_CLOCK_SPI0        = MXC_F_GCR_PERCKCN0_SPI0D_POS,                     /**< Disable MXC_F_GCR_PERCKCN0_SPI0D clock */
    SYS_PERIPH_CLOCK_SPI1        = MXC_F_GCR_PERCKCN0_SPI1D_POS,                     /**< Disable MXC_F_GCR_PERCKCN0_SPI1D clock */
    SYS_PERIPH_CLOCK_SPI2        = MXC_F_GCR_PERCKCN0_SPI2D_POS,                     /**< Disable MXC_F_GCR_PERCKCN0_SPI2D clock */
    SYS_PERIPH_CLOCK_UART0       = MXC_F_GCR_PERCKCN0_UART0D_POS,                    /**< Disable MXC_F_GCR_PERCKCN0_UART0D clock */
    SYS_PERIPH_CLOCK_UART1       = MXC_F_GCR_PERCKCN0_UART1D_POS,                    /**< Disable MXC_F_GCR_PERCKCN0_UART1D clock */
    SYS_PERIPH_CLOCK_I2C0        = MXC_F_GCR_PERCKCN0_I2C0D_POS,                     /**< Disable MXC_F_GCR_PERCKCN0_I2C0D clock */
    SYS_PERIPH_CLOCK_CRYPTO      = MXC_F_GCR_PERCKCN0_CRYPTOD_POS,                   /**< Disable MXC_F_GCR_PERCKCN0_CRYPTOD clock */
    SYS_PERIPH_CLOCK_T0          = MXC_F_GCR_PERCKCN0_T0D_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_T0D clock */
    SYS_PERIPH_CLOCK_T1          = MXC_F_GCR_PERCKCN0_T1D_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_T1D clock */
    SYS_PERIPH_CLOCK_T2          = MXC_F_GCR_PERCKCN0_T2D_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_T2D clock */
    SYS_PERIPH_CLOCK_T3          = MXC_F_GCR_PERCKCN0_T3D_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_T3D clock */
    SYS_PERIPH_CLOCK_T4          = MXC_F_GCR_PERCKCN0_T4D_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_T4D clock */
    SYS_PERIPH_CLOCK_T5          = MXC_F_GCR_PERCKCN0_T5D_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_T5D clock */
    SYS_PERIPH_CLOCK_ADC         = MXC_F_GCR_PERCKCN0_ADCD_POS,                      /**< Disable MXC_F_GCR_PERCKCN0_ADCD clock */
    SYS_PERIPH_CLOCK_RSV_0X19    = MXC_F_GCR_PERCKCN0_RSV_0X19,                      /**< Reserved */
    SYS_PERIPH_CLOCK_I2C1        = MXC_F_GCR_PERCKCN0_I2C1D_POS,                     /**< Disable MXC_F_GCR_PERCKCN0_I2C1D clock */
    SYS_PERIPH_CLOCK_PT          = MXC_F_GCR_PERCKCN0_PTD_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_PTD clock */
    SYS_PERIPH_CLOCK_SPIXIP      = MXC_F_GCR_PERCKCN0_SPIXIPD_POS,                   /**< Disable MXC_F_GCR_PERCKCN0_SPIXIPD clock */
    SYS_PERIPH_CLOCK_SPIM        = MXC_F_GCR_PERCKCN0_SPIMD_POS,                     /**< Disable MXC_F_GCR_PERCKCN0_SPIMD clock */
    /* PERCKCN1 Below this line we add 32 to separate PERCKCN0 and PERCKCN1 */
    SYS_PERIPH_CLOCK_UART2       =(MXC_F_GCR_PERCKCN1_UART2D_POS + 32),            /**<Disable MXC_F_GCR_PERCKCN1_UART2D clock */
    SYS_PERIPH_CLOCK_TRNG        =(MXC_F_GCR_PERCKCN1_TRNGD_POS + 32),             /**<Disable MXC_F_GCR_PERCKCN1_TRNGD clock */
    SYS_PERIPH_CLOCK_FLC         =(MXC_F_GCR_PERCKCN1_FLCD_POS + 32),              /**<Disable MXC_F_GCR_PERCKCN1_FLCD clock */
    SYS_PERIPH_CLOCK_HBC         =(MXC_F_GCR_PERCKCN1_HBCD_POS + 32),              /**<Disable MXC_F_GCR_PERCKCN1_HBCD clock */
    SYS_PERIPH_CLOCK_RSV_0X05    =(MXC_F_GCR_PERCKCN1_RSV_0X05_POS + 32),          /**<Reserved */
    SYS_PERIPH_CLOCK_GPIO3       =(MXC_F_GCR_PERCKCN1_GPIO3D_POS + 32),            /**<Disable MXC_F_GCR_PERCKCN1_GPIO3D clock */
    SYS_PERIPH_CLOCK_SCACHE      =(MXC_F_GCR_PERCKCN1_SCACHED_POS + 32),           /**<Disable MXC_F_GCR_PERCKCN1_SCACHED clock */
    SYS_PERIPH_CLOCK_SDMA        =(MXC_F_GCR_PERCKCN1_SDMAD_POS + 32),             /**<Disable MXC_F_GCR_PERCKCN1_SDMAD clock */
    SYS_PERIPH_CLOCK_SMPHR       =(MXC_F_GCR_PERCKCN1_SMPHRD_POS + 32),            /**<Disable MXC_F_GCR_PERCKCN1_SMPHRD clock */
    SYS_PERIPH_CLOCK_SDHC        =(MXC_F_GCR_PERCKCN1_SDHCD_POS + 32),             /**<Disable MXC_F_GCR_PERCKCN1_SDHCD clock */
    SYS_PERIPH_CLOCK_ICACHE      =(MXC_F_GCR_PERCKCN1_ICACHED_POS + 32),           /**<Disable MXC_F_GCR_PERCKCN1_ICACHED clock */
    SYS_PERIPH_CLOCK_ICACHEXIP   =(MXC_F_GCR_PERCKCN1_ICACHEXIPD_POS + 32),        /**<Disable MXC_F_GCR_PERCKCN1_ICACHEXIPD clock */
    SYS_PERIPH_CLOCK_OWIRE       =(MXC_F_GCR_PERCKCN1_OWIRED_POS + 32),            /**<Disable MXC_F_GCR_PERCKCN1_OWIRED clock */
    SYS_PERIPH_CLOCK_SPI3        =(MXC_F_GCR_PERCKCN1_SPI3D_POS + 32),             /**<Disable MXC_F_GCR_PERCKCN1_SPI3D clock */
    SYS_PERIPH_CLOCK_I2S         =(MXC_F_GCR_PERCKCN1_I2SD_POS + 32),              /**<Disable MXC_F_GCR_PERCKCN1_I2SD clock */
    SYS_PERIPH_CLOCK_SPIXIPD     =(MXC_F_GCR_PERCKCN1_SPIXIPDD_POS + 32),          /**<Disable MXC_F_GCR_PERCKCN1_SPIXIPDD clock */
} sys_periph_clock_t;

typedef enum {
    SYS_CLOCK_CRYPTO    = MXC_V_GCR_CLKCN_CLKSEL_CRYPTOOSC,
    SYS_CLOCK_NANORING  = MXC_V_GCR_CLKCN_CLKSEL_NANORING,
    SYS_CLOCK_HIRC96    = MXC_V_GCR_CLKCN_CLKSEL_HIRC96,
    SYS_CLOCK_HIRC8     = MXC_V_GCR_CLKCN_CLKSEL_HIRC8,
    SYS_CLOCK_HFXIN     = MXC_V_GCR_CLKCN_CLKSEL_HFXIN,
} sys_system_clock_t;
#if defined ( __CC_ARM ) /* Restore the warning: "enum is out of int range" for Keil */
#pragma pop
#endif /* __CC_ARM */

#define SYS_SCACHE_CLK 1  // Enable SCACHE CLK
#define SYS_CRYPTO_CLK 1  // Enable CRYPTO CLK


typedef struct {
    uint8_t scache_flag;
    uint8_t crypto_flag;
} sys_spid_cfg_t;

/** @brief Enable control */
typedef enum {
    Disable,
    Enable
} sys_control_t;

/** @brief SPI17Y Configuration Object */
typedef  struct {
    sys_control_t ss0;
    sys_control_t ss1;
    sys_control_t ss2;
    sys_control_t ss3;
} sys_cfg_spi17y_t;

typedef unsigned int sys_cfg_hpb_t; /* Not used on this platform */

typedef void* sys_cfg_t;


/** @brief Color LCD System Configuration Object */
typedef sys_cfg_t sys_cfg_clcd_t;

/** @brief UART System Configuration Object */
typedef sys_cfg_t sys_cfg_uart_t;

/** @brief I2C System Configuration Object */
typedef sys_cfg_t sys_cfg_i2c_t;

/** @brief SDHC System Configuration Object */
typedef sys_cfg_t sys_cfg_sdhc_t;

/** @brief OWM System Configuration Object */
typedef sys_cfg_t sys_cfg_owm_t;

/** @brief SPI-Data System Configuration Object */
typedef sys_cfg_t sys_cfg_spid_t;

/** @brief System Cache System Configuration Object */
typedef sys_cfg_t sys_cfg_scache_t;

/** @brief USB High Speed System Configuration Object */
typedef sys_cfg_t sys_cfg_usbhs_t;

/** @brief Real Time Clock System Configuration Object */
typedef struct
{
    mxc_tmr_regs_t* tmr;
}  sys_cfg_rtc_t;


/** @brief Crypto System Configuration Object */
typedef sys_cfg_t sys_cfg_crypto_t;

/** @brief I2S System Configuration Object */
typedef sys_cfg_t sys_cfg_i2s_t;

/** @brief Timer System Configuration Object */
typedef sys_cfg_t sys_cfg_tmr_t;

/** @brief ADC System Configuration Object */
typedef sys_cfg_t sys_cfg_adc_t;

/** @brief Flash Controller System Configuration Object */
typedef sys_cfg_t sys_cfg_flc_t;

/** @brief Random Number Generator System Configuration Object */
typedef sys_cfg_t sys_cfg_trng_t;

/** @brief SPI External Memory Controller System Configuration Object */
typedef sys_cfg_t sys_cfg_spixc_t;

/** @brief Pulse Train System Configuration Object */
typedef gpio_cfg_t sys_cfg_pt_t;

/** @brief Pulse Train System Configuration Object */
typedef sys_cfg_t sys_cfg_ptg_t;

/** @brief Watchdog System Configuration Object */
typedef sys_cfg_t sys_cfg_wdt_t;

/** @brief Semaphore System Configuration Object */
typedef sys_cfg_t sys_cfg_sema_t;

/** @brief Clock scaling is not supported on this device, and any parameter using this type is ignored */
typedef unsigned int sys_pt_clk_scale;

/***** Function Prototypes *****/

/**
 * @brief      Determines if the selected peripheral clock is enabled.
 * @param      clock   Enumeration for desired clock.
 * @returns    0 is the clock is disabled, non 0 if the clock is enabled.
 */
int SYS_IsClockEnabled(sys_periph_clock_t clock);

/**
 * @brief      Get the revision of the chip
 * @returns    the chip revision
 */
uint8_t SYS_GetRev(void);

/**
 * @brief      Get the USN of the chip
 * @param      serialNumber buffer to store the USN
 * @param      len          length of the USN buffer
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_GetUSN(uint8_t* serialNumber, int len);

/**
 * @brief      Disables the selected peripheral clock.
 * @param      clock   Enumeration for desired clock.
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_ClockDisable(sys_periph_clock_t clock);

/**
 * @brief      Enables the selected peripheral clock.
 * @param      clock   Enumeration for desired clock.
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_ClockEnable(sys_periph_clock_t clock);

/**
 * @brief      Enables the external 32k oscillator.
 * @param      rtc  rtc system configuration settings. NULL if undesired.
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_ClockEnable_X32K(sys_cfg_rtc_t* rtc);

/**
 * @brief      Disables the external 32k oscillator.
 * 
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_ClockDisable_X32K(void);

/**
 * @brief      Select the system clock.
 * @param      clock     Enumeration for desired clock.
 * @param      unused       NULL (deprecated parameter)
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_Clock_Select(sys_system_clock_t clock, void* unused);
/**
 * @brief      System level initialization for UART module.
 * @param      uart      Pointer to UART module registers
 * @param      sys_cfg System configuration object
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_UART_Init(mxc_uart_regs_t *uart, const sys_cfg_uart_t* sys_cfg);

/**
 * @brief      System level shutdown for UART module
 * @param      uart  Pointer to UART module registers
 * @return     #E_NO_ERROR if everything is successful
 */
int SYS_UART_Shutdown(mxc_uart_regs_t *uart);


/**
 * @brief      System level initialization for I2C module.
 * @param      i2c     Pointer to I2C module registers
 * @param      sys_cfg System configuration object
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_I2C_Init(mxc_i2c_regs_t *i2c, const sys_cfg_i2c_t* sys_cfg);

/**
 * @brief      System level Shutdown for I2C module.
 * @param      i2c   Pointer to I2C module registers
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_I2C_Shutdown(mxc_i2c_regs_t *i2c);

/**
 * @brief      Get the frequency of the I2C module source clock
 * @param      i2c   Pointer to I2C module registers
 * @returns    frequency in Hz
 */
unsigned SYS_I2C_GetFreq(mxc_i2c_regs_t *i2c);

/**
 * @brief      System level initialization for Pulse Train module.
 * @param      pt     Pointer to Pulse Train module registers
 * @param      cfg    System configuration object
 * @returns    E_NO_ERROR if everything is successful
 */
int SYS_PT_Config(mxc_pt_regs_t *pt, const sys_cfg_pt_t *cfg);

/**
 * @brief      Initilize pulse train system settings
 * @param      sys_cfg System configuration object
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_PT_Init(const sys_cfg_ptg_t* sys_cfg);

/**
 * @brief      Disable pulse train system settings
 * 
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_PT_Shutdown(void);

/**
 * @brief      Get the frequency of the PT module source clock.
 * @returns    frequency in Hz
 */
unsigned SYS_PT_GetFreq(void);

/**
 * @brief      Get the frequency of the Timer module source clock.
 * @param      tmr Pointer to Timer module registers
 * @returns    frequency in Hz
 */
unsigned SYS_TMR_GetFreq(mxc_tmr_regs_t *tmr);

/**
 * @brief      Clear Cache and Line buffer.
 * 
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_Flash_Operation(void);

/**
 * @brief      Reset the peripherals and/or CPU in the rstr0 register.
 * @param      reset  Enumeration for what to reset. Can reset multiple items at once.
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_Reset0(sys_reset0_t reset);

/**
 * @brief      Reset the peripherals and/or CPU in the rstr1 register.
 * @param      reset  Enumeration for what to reset. Can reset multiple items at once.
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_Reset1(sys_reset1_t reset);
/**
 * @brief      Get the frequency of the PT module source clock.
 * @param      sys_cfg System configuration object
 * @returns    frequency in Hz
 */
int SYS_SDHC_Init(const sys_cfg_sdhc_t* sys_cfg);

/**
 * @brief      System level shutdown for SDHC module
 * @returns    E_NO_ERROR if everything is successful
 */
int SYS_SDHC_Shutdown(void);

/**
 * @brief      System level initialization for SPIXC module.
 * @param      spixc    Pointer to SPIXC module registers
 * @param      sys_cfg  System configuration object
 * @returns    E_NO_ERROR if everything is successful
 */
int SYS_SPIXC_Init(mxc_spixc_regs_t *spixc, const sys_cfg_spixc_t* sys_cfg);

/**
 * @brief      System level initialization for SPIXC module.
 * @param      spixc  Pointer to SPIXC module registers
 * @returns    E_NO_ERROR if everything is successful
 */
int SYS_SPIXC_Shutdown(mxc_spixc_regs_t *spixc);


/**
 * @brief      Get the frequency of the SPIXC module source clock
 * @param      spixc  Pointer to SPIXC module registers
 * @returns    frequency in Hz
 */
int SYS_SPIXC_GetFreq(mxc_spixc_regs_t *spixc);


/**
 * @brief      System level initialization for OWM module.
 * @param      sys_cfg  System configuration object
 * @return     #E_NO_ERROR if everything is successful
 */
uint32_t SYS_OWM_Init(const sys_cfg_owm_t* sys_cfg);

/**
 * @brief      System level Shutdown for OWM module.
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_OWM_Shutdown(void);

/**
 * @brief      Get the frequency of the OWM module source clock
 * @return     frequency in Hz
 */
uint32_t SYS_OWM_GetFreq(void);

/**
 * @brief      System level initialization for SPID module.
 * @param      sys_cfg  System configuration object
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_SPID_Init(const sys_cfg_spid_t* sys_cfg);

/**
 * @brief      System level shutdown for SPID module
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_SPID_Shutdown(void);

/**
 * @brief      System level initialization for SCHACE module.
 * @param      sys_cfg  System configuration object
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_SCACHE_Init(const sys_cfg_scache_t* sys_cfg);

/**
 * @brief      System level Shutdown for SCACHE module.
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_SCACHE_Shutdown(void);


/**
 * @brief      System level initialization for SPI module.
 * @param      spi      Pointer to the SPI17Y module registers
 * @param      sys_cfg  System configuration object
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_SPI17Y_Init( mxc_spi17y_regs_t *spi, const sys_cfg_spi17y_t* sys_cfg);

/**
 * @brief      System level shutdown for SPI module
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_SPI17Y_Shutdown(mxc_spi17y_regs_t *spi);

/**
 * @brief      Set the Output pin (SQW) for the RTC
 * @param      sys_cfg System configuration object
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_RTC_SqwavInit(const sys_cfg_rtc_t* sys_cfg);

/**
 * @brief      Get the frequency of the I2S module source clock
 * @param      spimss    Pointer to (SPIMSS)I2S module registers
 * @returns    frequency in Hz
 */
int SYS_I2S_GetFreq(mxc_spimss_regs_t *spimss);

/**
 * @brief       System-level initialization for the USBHS module
 * @param       sys_cfg  System configuration object
 * @returns     E_NO_ERROR upon success, or appropriate failure code
 */
int SYS_USBHS_Init(const sys_cfg_usbhs_t* sys_cfg);

/**
 * @brief       System-level shutdown for the USBHS module
 * @returns     #E_NO_ERROR upon success, or appropriate failure code
 */
int SYS_USBHS_Shutdown(void);

/**
 * @brief      Init DMA system settings
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_DMA_Init(void);

/**
 * @brief      Shutdown DMA system specific settings
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_DMA_Shutdown(void);

/**
 * @brief      Init TMR system settings
 * @param      tmr     Pointer to Timer Module registers
 * @param      sys_cfg System configuration object
 * @returns    #E_NO_ERROR if everything is successful 
 */
int SYS_TMR_Init(mxc_tmr_regs_t *tmr, const sys_cfg_tmr_t* sys_cfg);

/**
 * @brief      Shutdown TMR system specific settings
 * @param      tmr     Pointer to Timer Module registers
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_TMR_Shutdown(mxc_tmr_regs_t *tmr);

/**
 * @brief      Init CRYPTO system settings
 * @param      sys_cfg  System configuration object
 * @returns    #E_NO_ERROR upon success, or appropriate failure code
 */
int SYS_CRYPTO_Init(const sys_cfg_crypto_t* sys_cfg);

/**
 * @brief      Shutdown CRYPTO system specific settings
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_CRYPTO_Shutdown(void);

/**
 * @brief      Init ADC system settings
 * @param      sys_cfg System configuration object
 * @returns    #E_NO_ERROR if everything is successful
 *
 */
int SYS_ADC_Init(const sys_cfg_adc_t* sys_cfg);

/**
 * @brief      Shutdown ADC system specific settings
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_ADC_Shutdown(void);

/**
 * @brief      Init flash system settings
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_FLC_Init(const sys_cfg_flc_t* sys_cfg);

/**
 * @brief      Shutdown flash system specific settings
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_FLC_Shutdown(void);

/**
 * @brief      Init TRNG system settings
 * @param      sys_cfg System configuration object
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_TRNG_Init(const sys_cfg_trng_t* sys_cfg);

/**
 * @brief      Shutdown TRNG system specific settings
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_TRNG_Shutdown(void);

/**
 * @brief      Init HBC system settings
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_HPB_Init(const sys_cfg_hpb_t *sys_cfg, unsigned int cs0, unsigned int cs1, unsigned int nck);

/**
 * @brief      Shutdown HBC system specific settings
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_HPB_Shutdown(void);

/**
 * @brief      Init I2S system settings
 * @param      sys_cfg System configuration object
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_I2S_Init(const sys_cfg_i2s_t* sys_cfg);

/**
 * @brief      Shutdown I2S system specific settings
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_I2S_Shutdown(void);

/**
 * @brief      Init CLCD system settings
 * @param      sys_cfg System configuration object
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_CLCD_Init(const sys_cfg_clcd_t* sys_cfg);

/**
 * @brief      Shutdown CLCD system specific settings
 * @returns    #E_NO_ERROR if everything is successful
 */
int SYS_CLCD_Shutdown(void);

/**
 * @brief      System Tick Configuration Helper
 *
 *             The function enables selection of the external clock source for
 *             the System Tick Timer. It initializes the System Timer and its
 *             interrupt, and starts the System Tick Timer. Counter is in free
 *             running mode to generate periodic interrupts.
 *
 * @param      ticks    Number of ticks between two interrupts.
 * @param      clk_src  Selects between default SystemClock or External Clock.
 *                      - 0 Use external clock source
 *                      - 1 SystemClock
 * @param tmr  Optional tmr pointer for timeout. NULL if undesired.
 * @return     #E_NO_ERROR  Function succeeded.
 * @return     #E_INVALID   Invalid reload value requested.
 *
 */
int SYS_SysTick_Config(uint32_t ticks, int clk_src, mxc_tmr_regs_t* tmr);

/**
 * @brief      Disable System Tick timer
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_SysTick_Disable(void);

/**
 * @brief      Delay a requested number of SysTick Timer Ticks.
 * @param      ticks  Number of System Ticks to delay.
 * @note       This delay function is based on the clock used for the SysTick
 *             timer if the SysTick timer is enabled. If the SysTick timer is
 *             not enabled, the current SysTick registers are saved and the
 *             timer will use the SystemClock as the source for the delay. The
 *             delay is measured in clock ticks and is not based on the SysTick
 *             interval.
 * @return     #E_NO_ERROR if everything is successful
 */
int SYS_SysTick_Delay(uint32_t ticks);

/**
 * @brief      Get the frequency of the SysTick Timer
 * @return     frequency in Hz
 */
uint32_t SYS_SysTick_GetFreq(void);

/**
 * @brief      Delay a requested number of microseconds.
 * @param      us    Number of microseconds to delay.
 * @note       Calls SYS_SysTick_Delay().
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_SysTick_DelayUs(uint32_t us);

/**
 * @brief      Init WDT system settings
 * @param      wdt     watchdog registers
 * @param      sys_cfg System configuration object
 * @returns    #E_NO_ERROR if everything is successful.
 */
int SYS_WDT_Init(mxc_wdt_regs_t *wdt, const sys_cfg_wdt_t* sys_cfg);

/**@} end of group mxc_sys */

#ifdef __cplusplus
}
#endif

#endif /* _MXC_SYS_H_*/
