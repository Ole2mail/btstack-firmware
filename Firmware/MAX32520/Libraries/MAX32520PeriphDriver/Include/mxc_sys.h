/*******************************************************************************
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
 * $Date: 2018-12-11 15:27:09 -0600 (Tue, 11 Dec 2018) $
 * $Revision: 39769 $
 *
 ******************************************************************************/

/**
 * @file    mxc_sys.h
 * @brief   System level header file.
 */

#ifndef _MXC_SYS_H_
#define _MXC_SYS_H_

#include "mxc_config.h"
#include "uart_regs.h"
#include "i2c_regs.h"
#include "gcr_regs.h"
#include "tmr_regs.h"
#include "gpio.h"
#include "flc_regs.h"
#include "spi17y_regs.h"
#include "wdt_regs.h"
#include "dma.h"

#ifdef __cplusplus
extern "C" {
#endif

/** @brief System reset0 and reset1 enumeration. Used in SYS_Reset_Periph function */
typedef enum {
    SYS_RESET_DMA       = MXC_F_GCR_RSTR0_DMA_POS,         /**< Reset DMA */
    SYS_RESET_WDT       = MXC_F_GCR_RSTR0_WDT_POS,         /**< Reset WDT */
    SYS_RESET_GPIO0     = MXC_F_GCR_RSTR0_GPIO0_POS,       /**< Reset GPIO0 */
    SYS_RESET_GPIO1     = MXC_F_GCR_RSTR0_GPIO1_POS,       /**< Reset GPIO1 */
    SYS_RESET_TIMER0    = MXC_F_GCR_RSTR0_TIMER0_POS,      /**< Reset TIMER0 */
    SYS_RESET_TIMER1    = MXC_F_GCR_RSTR0_TIMER1_POS,      /**< Reset TIMER1 */
    SYS_RESET_TIMER2    = MXC_F_GCR_RSTR0_TIMER2_POS,      /**< Reset TIMER2 */
    SYS_RESET_TIMER3    = MXC_F_GCR_RSTR0_TIMER3_POS,      /**< Reset TIMER3 */
    SYS_RESET_UART0     = MXC_F_GCR_RSTR0_UART0_POS,       /**< Reset UART0 */
    SYS_RESET_SPI0      = MXC_F_GCR_RSTR0_SPI0_POS,        /**< Reset SPI0 */
    SYS_RESET_SPI1      = MXC_F_GCR_RSTR0_SPI1_POS,        /**< Reset SPI1 */
    SYS_RESET_I2C0      = MXC_F_GCR_RSTR0_I2C0_POS,        /**< Reset I2C0 */
    SYS_RESET_CRYPTO    = MXC_F_GCR_RSTR0_CRYPTO_POS,      /**< Reset CRYPTO */
    SYS_RESET_TRNG      = MXC_F_GCR_RSTR0_TRNG_POS,        /**< Reset TRNG */
    SYS_RESET_SRST      = MXC_F_GCR_RSTR0_SRST_POS,        /**< Soft reset */
    SYS_RESET_PRST      = MXC_F_GCR_RSTR0_PRST_POS,        /**< Peripheral reset */
    SYS_RESET_SYSTEM    = MXC_F_GCR_RSTR0_SYSTEM_POS,      /**< System reset */
    /* RESET1 Below this line we add 32 to separate RESET0 and RESET1 */
    SYS_RESET_WDT1      = (MXC_F_GCR_RSTR1_WDT1_POS + 32),        /**< Reset WDT1 */
    SYS_RESET_PUFC      = (MXC_F_GCR_RSTR1_PUFC_POS + 32),        /**< Reset PUFC */
    SYS_RESET_CSPIS     = (MXC_F_GCR_RSTR1_CSPIS_POS + 32),        /**< Reset CSPIS */
} sys_reset_t;

/** @brief System clock disable enumeration. Used in SYS_ClockDisable and SYS_ClockEnable functions */
typedef enum {
    SYS_PERIPH_CLOCK_GPIO0       = MXC_F_GCR_PERCKCN0_GPIO0D_POS,                    /**< Disable MXC_F_GCR_PERCKCN0_GPIO0D clock */
    SYS_PERIPH_CLOCK_GPIO1       = MXC_F_GCR_PERCKCN0_GPIO1D_POS,                    /**< Disable MXC_F_GCR_PERCKCN0_GPIO1D clock */
    SYS_PERIPH_CLOCK_DMA         = MXC_F_GCR_PERCKCN0_DMAD_POS,                      /**< Disable MXC_F_GCR_PERCKCN0_DMAD clock */
    SYS_PERIPH_CLOCK_SPI0        = MXC_F_GCR_PERCKCN0_SPI0D_POS,                     /**< Disable MXC_F_GCR_PERCKCN0_SPI1D clock */
    SYS_PERIPH_CLOCK_SPI1        = MXC_F_GCR_PERCKCN0_SPI1D_POS,                     /**< Disable MXC_F_GCR_PERCKCN0_SPI2D clock */
    SYS_PERIPH_CLOCK_UART0       = MXC_F_GCR_PERCKCN0_UART0D_POS,                    /**< Disable MXC_F_GCR_PERCKCN0_UART0D clock */
    SYS_PERIPH_CLOCK_I2C0        = MXC_F_GCR_PERCKCN0_I2C0D_POS,                     /**< Disable MXC_F_GCR_PERCKCN0_I2C0D clock */
    SYS_PERIPH_CLOCK_TPU         = MXC_F_GCR_PERCKCN0_CRYPTOD_POS,                   /**< Disable MXC_F_GCR_PERCKCN0_CRYPTOD clock */
    SYS_PERIPH_CLOCK_T0          = MXC_F_GCR_PERCKCN0_T0D_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_T0D clock */
    SYS_PERIPH_CLOCK_T1          = MXC_F_GCR_PERCKCN0_T1D_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_T1D clock */
    SYS_PERIPH_CLOCK_T2          = MXC_F_GCR_PERCKCN0_T2D_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_T2D clock */
    SYS_PERIPH_CLOCK_T3          = MXC_F_GCR_PERCKCN0_T3D_POS,                       /**< Disable MXC_F_GCR_PERCKCN0_T3D clock */
    /* PERCKCN1 Below this line we add 32 to separate PERCKCN0 and PERCKCN1 */
    SYS_PERIPH_CLOCK_TRNG        =(MXC_F_GCR_PERCKCN1_TRNGD_POS + 32),             /**<Disable MXC_F_GCR_PERCKCN1_TRNGD clock */
    SYS_PERIPH_CLOCK_PUFC        =(MXC_F_GCR_PERCKCN1_PUFCD_POS + 32),             /**<Disable MXC_F_GCR_PERCKCN1_PUFCD clock */
    SYS_PERIPH_CLOCK_ICACHE      =(MXC_F_GCR_PERCKCN1_ICACHED_POS + 32),           /**<Disable MXC_F_GCR_PERCKCN1_ICACHED clock */
    SYS_PERIPH_CLOCK_CSPIS       =(MXC_F_GCR_PERCKCN1_CSPISD_POS + 32),            /**<Disable MXC_F_GCR_PERCKCN1_CSPISD clock */
} sys_periph_clock_t;

typedef enum {
    SYS_CLOCK_HIRC8     = MXC_V_GCR_CLKCN_CLKSEL_HIRC8,
    SYS_CLOCK_HIRC      = MXC_V_GCR_CLKCN_CLKSEL_HIRC,
    SYS_CLOCK_LIRC8K    = MXC_V_GCR_CLKCN_CLKSEL_LIRC8,
} sys_system_clock_t;

#define SYS_SCACHE_CLK 1  // Enable SCACHE CLK
#define SYS_CRYPTO_CLK 1  // Enable CRYPTO CLK

/** @brief Map control */
typedef enum {
    MAP_A,
    MAP_B
} sys_map_t;
/** @brief Enable control */
typedef enum {
    Disable,
    Enable
} sys_control_t;
typedef void* sys_cfg_t;

/** @brief SPI17Y Configuration Object */
typedef  struct 
{
    sys_map_t map;
    sys_control_t ss0;   
    sys_control_t ss1;   
    sys_control_t ss2;   
} sys_cfg_spi17y_t;

/** @brief UART Configuration Object */
typedef  struct 
{
    sys_map_t map;
    sys_control_t flow; 
} sys_cfg_uart_t;

/** @brief SPIXR Configuration Object */
typedef struct
{
    uint8_t scache_flag;
    uint8_t crypto_flag;
} sys_cfg_spixr_t;


/** @brief I2C System Configuration Object */
typedef sys_cfg_t sys_cfg_i2c_t; 

/** @brief SDHC System Configuration Object */
typedef sys_cfg_t sys_cfg_sdhc_t; 

/** @brief OWM System Configuration Object */
typedef sys_cfg_t sys_cfg_owm_t; 

/** @brief System Cache System Configuration Object */
typedef sys_cfg_t sys_cfg_scache_t; 

/** @brief USB High Speed System Configuration Object */
typedef sys_cfg_t sys_cfg_usbhs_t; 

/** @brief Real Time Clock System Configuration Object */
typedef sys_cfg_t sys_cfg_rtc_t; 

/** @brief TPU System Configuration Object */
typedef sys_cfg_t sys_cfg_tpu_t; 

/** @brief Timer System Configuration Object */
typedef sys_cfg_t sys_cfg_tmr_t; 

/** @brief ADC System Configuration Object */
typedef sys_cfg_t sys_cfg_adc_t; 

/** @brief Flash Controller System Configuration Object */
typedef sys_cfg_t sys_cfg_flc_t; 

/** @brief Random Number Generator System Configuration Object */
typedef sys_cfg_t sys_cfg_trng_t; 

/** @brief Pulse Train System Configuration Object */
typedef gpio_cfg_t sys_cfg_pt_t;

/** @brief Pulse Train System Configuration Object */
typedef sys_cfg_t sys_cfg_ptg_t;

/** @brief HTimer System Configuration Object */
typedef sys_cfg_t sys_cfg_htmr_t;

/** @brief Semaphore System Configuration Object */
typedef sys_cfg_t sys_cfg_sema_t;

/** @brief Watchdog System Configuration Object */
typedef sys_cfg_t sys_cfg_wdt_t;

/** @brief Clock scaling is not supported on this device, and any parameter using this type is ignored */
typedef unsigned int sys_pt_clk_scale;
  
/***** Function Prototypes *****/

/**
 * @brief Determines if the selected peripheral clock is enabled.
 * @param clock   Enumeration for desired clock.
 * @returns       0 is the clock is disabled, non 0 if the clock is enabled.
 */
int SYS_IsClockEnabled(sys_periph_clock_t clock);

/**
 * @brief Disables the selected peripheral clock.
 * @param clock   Enumeration for desired clock.
 */
void SYS_ClockDisable(sys_periph_clock_t clock);

/**
 * @brief Enables the selected peripheral clock.
 * @param clock   Enumeration for desired clock.
 */
void SYS_ClockEnable(sys_periph_clock_t clock);

/**
 * @brief Enables the 32kHz oscillator
 * @param sys_cfg   Not used, may be NULL.
 */
void SYS_RTCClockEnable(sys_cfg_rtc_t *sys_cfg);

/**
 * @brief Disables the 32kHz oscillator
 * @returns         E_NO_ERROR if everything is successful
 */
int SYS_RTCClockDisable(void);
  
/**
 * @brief Enable System Clock Source without switching to it
 * @param      clock The clock to enable
 * @return     E_NO_ERROR if everything is successful
 */ 
int SYS_ClockSourceEnable(sys_system_clock_t clock);

/**
 * @brief Disable System Clock Source
 * @param      clock The clock to disable
 * @return     E_NO_ERROR if everything is successful
 */
int SYS_ClockSourceDisable(sys_system_clock_t clock);

/**
 * @brief Select the system clock.
 * @param clock     Enumeration for desired clock.
 * @param tmr       Optional tmr pointer for timeout. NULL if undesired.
 * @returns         E_NO_ERROR if everything is successful.
 */
int SYS_Clock_Select(sys_system_clock_t clock, mxc_tmr_regs_t* tmr);

/**
 * @brief System level initialization for UART module.
 * @param uart      Pointer to UART module registers
 * @param           System configuration object
 * @returns         E_NO_ERROR if everything is successful
 */
int SYS_UART_Init(mxc_uart_regs_t *uart, const sys_cfg_uart_t* sys_cfg);

/**
 * @brief      System level shutdown for UART module
 * @param      uart  Pointer to UART module registers
 * @return     #E_NO_ERROR if everything is successful
 * @ingroup    uart
 */
int SYS_UART_Shutdown(mxc_uart_regs_t *uart);


/**
 * @brief System level initialization for I2C module.
 * @param i2c      Pointer to I2C module registers
 * @param          System configuration object
 * @returns        #E_NO_ERROR if everything is successful
 */
int SYS_I2C_Init(mxc_i2c_regs_t *i2c, const sys_cfg_i2c_t* sys_cfg);

/**
 * @brief System level Shutdown for I2C module.
 * @param i2c      Pointer to I2C module registers
 * @returns        #E_NO_ERROR if everything is successful
 */
int SYS_I2C_Shutdown(mxc_i2c_regs_t *i2c);

/**
 * @brief Get the frequency of the I2C module source clock
 * @param spim      Pointer to I2C module registers
 * @returns         frequency in Hz
 */
unsigned SYS_I2C_GetFreq(mxc_i2c_regs_t *i2c);

/**
 * @brief Get the frequency of the Timer module source clock.
 * @returns         frequency in Hz
 */
unsigned SYS_TMR_GetFreq(mxc_tmr_regs_t *tmr);
/**
 * @brief Clear Cache and Line buffer.
 */
void SYS_Flash_Operation(void);
/**
 * @brief Reset the peripherals and/or CPU in the rstr0 or rstr1 register.
 * @param           Enumeration for what to reset. Can reset multiple items at once.
 */
void SYS_Reset_Periph(sys_reset_t reset);
/**
 * @brief Get the frequency of the PT module source clock.
 * @param           System configuration object
 * @returns         frequency in Hz
 */
int SYS_SDHC_Init(const sys_cfg_sdhc_t* sys_cfg);

/**
 * @brief System level shutdown for SDHC module
 * @returns         E_NO_ERROR if everything is successful
 */
int SYS_SDHC_Shutdown(void);

/**
 * @brief Enables the Seamphore peripheral clock
 * @returns         frequency in Hz
 */
int SYS_SEMA_Init(const sys_cfg_sema_t* sys_cfg);

/**
 * @brief Shutdown the semaphore clock
 * @returns         frequency in Hz
 */
int SYS_SEMA_Shutdown(void);

/**
 * @brief      System level initialization for OWM module.
 * @param      System configuration object
 * @return     #E_NO_ERROR if everything is successful
 */
uint32_t SYS_OWM_Init(const sys_cfg_owm_t* sys_cfg);

/**
 * @brief      System level Shutdown for OWM module.
 */
void SYS_OWM_Shutdown(void);

/**
 * @brief      Get the frequency of the OWM module source clock
 * @return     frequency in Hz
 */
uint32_t SYS_OWM_GetFreq(void);

/**
 * @brief System level initialization for SPIXR module.
 * @param           System configuration object
 * @returns         E_NO_ERROR if everything is successful.
 */
int SYS_SPIXR_Init(const sys_cfg_spixr_t* sys_cfg);

/**
 * @brief System level shutdown for SPIXR module
 */
void SYS_SPIXR_Shutdown(void);

/**
 * @brief    System level initialization for SCHACE module.
 * @param    System configuration object
 */
void SYS_SCACHE_Init(const sys_cfg_scache_t* sys_cfg);

/**
 * @brief      System level Shutdown for SCACHE module.
 */
void SYS_SCACHE_Shutdown(void);


/**
 * @brief System level initialization for SPI module.
 * @param           System configuration object
 * @returns         E_NO_ERROR if everything is successful.
 */
int SYS_SPI17Y_Init( mxc_spi17y_regs_t *spi, const sys_cfg_spi17y_t* sys_cfg);

/**
 * @brief System level shutdown for SPI module
 * @returns         E_NO_ERROR if everything is successful
 */
int SYS_SPI17Y_Shutdown(mxc_spi17y_regs_t *spi);

/**
 * @brief Set the Output pin (SQW) for the RTC
 * @param System configuration object
 */
void SYS_RTC_SqwavInit(const sys_cfg_rtc_t* sys_cfg);


/**
 * @brief System-level initialization for the USBHS module
 * @returns         E_NO_ERROR upon success, or appropriate failure code
 */
int SYS_USBHS_Init(const sys_cfg_usbhs_t* sys_cfg);

/**
 * @brief System-level shutdown for the USBHS module
 * @returns         E_NO_ERROR upon success, or appropriate failure code
 */
int SYS_USBHS_Shutdown(void);
/**
 * @brief      Init DMA system settings
 */
void SYS_DMA_Init(void);

/**
 * @brief      Shutdown DMA system specific settings
 */
void SYS_DMA_Shutdown(void);

/**
 * @brief      Init TMR system settings
 * @param      System configuration object
 */
int SYS_TMR_Init(mxc_tmr_regs_t *tmr, const sys_cfg_tmr_t* sys_cfg);

/**
 * @brief      Shutdown TMR system specific settings
 */
int SYS_TMR_Shutdown(mxc_tmr_regs_t *tmr);

/**
 * @brief      Init CRYPTO system settings
 * @param      System configuration object
 */
int SYS_TPU_Init(const sys_cfg_tpu_t* sys_cfg);

/**
 * @brief      Shutdown CRYPTO system specific settings
 */
int SYS_TPU_Shutdown(void);

/**
 * @brief      Init ADC system settings
 * @param      System configuration object
 */
int SYS_ADC_Init(const sys_cfg_adc_t* sys_cfg);

/**
 * @brief      Shutdown ADC system specific settings
 */
int SYS_ADC_Shutdown(void);

/**
 * @brief      Init flash system settings
 */
int SYS_FLC_Init(const sys_cfg_flc_t* sys_cfg);
/**
 * @brief      Get FLC registers by the address of flash being written
 *
 * @param      flc   The flc
 * @param[in]  addr  The address of flash being written
 *
 * @return     E_NO_ERROR upon success, or appropriate failure code
 */
int SYS_FLC_GetByAddress(mxc_flc_regs_t **flc, uint32_t addr);

/**
 * @brief      gets physical address from logical address
 *
 * @param[in]  addr    logical address of flash
 * @param      result  returns physical address to this variable
 *
 * @return     E_NO_ERROR upon success, or appropriate failure code
 */
int SYS_FLC_GetPhysicalAddress( uint32_t addr, uint32_t *result);

/**
 * @brief      Shutdown flash system specific settings
 */
int SYS_FLC_Shutdown(void);

/**
 * @brief      Init TRNG system settings
 * @param      System configuration object
 */
int SYS_TRNG_Init(const sys_cfg_trng_t* sys_cfg);

/**
 * @brief      Shutdown TRNG system specific settings
 */
int SYS_TRNG_Shutdown(void);

/**
 * @brief      Init Watchdog system specific settings
 * @param      wdt The WDT being initialized
 * @param      sys_cfg System configuration object
 */
int SYS_WDT_Init(mxc_wdt_regs_t *wdt, const sys_cfg_wdt_t* sys_cfg);

#ifdef __cplusplus
}
#endif

#endif /* _MXC_SYS_H_*/
