/**
 * @file    gpio.h
 * @brief   General-Purpose Input/Output (GPIO) function prototypes and data types.
 */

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
 * $Date: 2018-12-17 15:52:33 -0600 (Mon, 17 Dec 2018) $
 * $Revision: 40025 $
 *
 *************************************************************************** */

/* Define to prevent redundant inclusion */
#ifndef _GPIO_H_
#define _GPIO_H_

/* **** Includes **** */
#include "gpio_regs.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @defgroup gpio General-Purpose Input/Output (GPIO)
 * @ingroup periphlibs
 * @{
 */

/* **** Definitions **** */
/**
 * @defgroup gpio_port_pin Port and Pin Definitions
 * @ingroup gpio
 * @{
 * @defgroup gpio_port Port Definitions
 * @ingroup gpio_port_pin
 * @{
 */
#define PORT_0      ((uint32_t)(0UL))             /**< Port 0  Define*/
#define PORT_1      ((uint32_t)(1UL))             /**< Port 1  Define*/
/**@} end of gpio_port group*/
/**
 * @defgroup gpio_pin Pin Definitions
 * @ingroup gpio_port_pin
 * @{
 */
#define PIN_0       ((uint32_t)(1UL << 0))       /**< Pin 0 Define */
#define PIN_1       ((uint32_t)(1UL << 1))       /**< Pin 1 Define */
#define PIN_2       ((uint32_t)(1UL << 2))       /**< Pin 2 Define */
#define PIN_3       ((uint32_t)(1UL << 3))       /**< Pin 3 Define */
#define PIN_4       ((uint32_t)(1UL << 4))       /**< Pin 4 Define */
#define PIN_5       ((uint32_t)(1UL << 5))       /**< Pin 5 Define */
#define PIN_6       ((uint32_t)(1UL << 6))       /**< Pin 6 Define */
#define PIN_7       ((uint32_t)(1UL << 7))       /**< Pin 7 Define */
#define PIN_8       ((uint32_t)(1UL << 8))       /**< Pin 8 Define */
#define PIN_9       ((uint32_t)(1UL << 9))       /**< Pin 9 Define */
#define PIN_10      ((uint32_t)(1UL << 10))       /**< Pin 10 Define */
#define PIN_11      ((uint32_t)(1UL << 11))       /**< Pin 11 Define */
#define PIN_12      ((uint32_t)(1UL << 12))       /**< Pin 12 Define */
#define PIN_13      ((uint32_t)(1UL << 13))       /**< Pin 13 Define */
#define PIN_14      ((uint32_t)(1UL << 14))       /**< Pin 14 Define */
#define PIN_15      ((uint32_t)(1UL << 15))       /**< Pin 15 Define */
#define PIN_16      ((uint32_t)(1UL << 16))       /**< Pin 16 Define */
/**@} end of gpio_pin group */
/**@} end of gpio_port_pin group */

/**
 * Enumeration type for the GPIO Function Type
 */
typedef enum {
    GPIO_FUNC_IN,       /**< GPIO Input */
    GPIO_FUNC_OUT,      /**< GPIO Output */
    GPIO_FUNC_ALT1,     /**< Alternate Function Selection */
    GPIO_FUNC_ALT2,     /**< Alternate Function Selection */
    GPIO_FUNC_ALT3,     /**< Alternate Function Selection */
    GPIO_FUNC_ALT4,     /**< Alternate Function Selection */
} gpio_func_t;

/**
 * Enumeration type for the type of GPIO pad on a given pin.
 */
typedef enum {
    GPIO_PAD_NONE,          /**< No pull-up or pull-down */
    GPIO_PAD_PULL_UP,       /**< Set pad to weak pull-up */
    GPIO_PAD_PULL_DOWN,     /**< Set pad to weak pull-down */
} gpio_pad_t;

/**
 * Structure type for configuring a GPIO port.
 */
typedef struct {
    uint32_t port;          /**< Index of GPIO port */
    uint32_t mask;          /**< Pin mask (multiple pins may be set) */
    gpio_func_t func;       /**< Function type */
    gpio_pad_t pad;         /**< Pad type */
} gpio_cfg_t;

/**
 * Enumeration type for the interrupt modes.
 */
typedef enum {
  GPIO_INT_LEVEL = 0,   /**< Interrupt is level sensitive */
  GPIO_INT_EDGE = 1     /**< Interrupt is edge sensitive */
} gpio_int_mode_t;

/**
 * Enumeration type for the interrupt polarity.
 */
typedef enum {
  GPIO_INT_FALLING = 0,                 /**< Interrupt triggers on falling edge */
  GPIO_INT_HIGH = GPIO_INT_FALLING,     /**< Interrupt triggers when level is high */
  GPIO_INT_RISING,                      /**< Interrupt triggers on rising edge */
  GPIO_INT_LOW = GPIO_INT_RISING,       /**< Interrupt triggers when level is low */
  GPIO_INT_BOTH                         /**< Interrupt triggers on either edge */
} gpio_int_pol_t;

/* **** Function Prototypes **** */

/**
 * @brief      Initialize GPIO.
 * @param      sys_cfg   Pointer to system configuration structure.
 * @return     #E_NO_ERROR if everything is successful.
 */
int GPIO_Init();

/**
 * @brief      Configure GPIO pin(s).
 * @param      cfg   Pointer to configuration structure describing the pin.
 * @return     #E_NO_ERROR if everything is successful.
 */
int GPIO_Config(const gpio_cfg_t *cfg);

/**
 * @brief      Gets the pin(s) input state.
 * @param      cfg   Pointer to configuration structure describing the pin.
 * @return     The requested pin state.
 */
uint32_t GPIO_InGet(const gpio_cfg_t *cfg);

/**
 * @brief      Sets the pin(s) to a high level output.
 * @param      cfg   Pointer to configuration structure describing the pin.
 *
 */
void GPIO_OutSet(const gpio_cfg_t *cfg);

/**
 * @brief      Clears the pin(s) to a low level output.
 * @param      cfg   Pointer to configuration structure describing the pin.
 *
 */
void GPIO_OutClr(const gpio_cfg_t *cfg);

/**
 * @brief      Gets the pin(s) output state.
 * @param      cfg   Pointer to configuration structure describing the pin.
 *
 * @return     The state of the requested pin.
 *
 */
uint32_t GPIO_OutGet(const gpio_cfg_t *cfg);

/**
 * @brief      Write the pin(s) to a desired output level.
 * @param      cfg   Pointer to configuration structure describing the pin.
 * @param      val   Desired output level of the pin(s). This will be masked
 *                   with the configuration mask.
 */
void GPIO_OutPut(const gpio_cfg_t *cfg, uint32_t val);

/**
 * @brief      Toggles the the pin(s) output level.
 * @param      cfg   Pointer to configuration structure describing the pin.
 *
 */
void GPIO_OutToggle(const gpio_cfg_t *cfg);

/**
 * @brief      Configure GPIO interrupt(s)
 * @param      cfg   Pointer to configuration structure describing the pin.
 * @param      mode  Requested interrupt mode.
 * @param      pol   Requested interrupt polarity.
 * @return     #E_NO_ERROR if everything is successful.
 */
int GPIO_IntConfig(const gpio_cfg_t *cfg, gpio_int_mode_t mode, gpio_int_pol_t pol);

/**
 * @brief      Enables the specified GPIO interrupt
 * @param      cfg   Pointer to configuration structure describing the pin.
 *
 */
void GPIO_IntEnable(const gpio_cfg_t *cfg);

/**
 * @brief      Disables the specified GPIO interrupt.
 * @param      cfg   Pointer to configuration structure describing the pin.
 */
void GPIO_IntDisable(const gpio_cfg_t *cfg);

/**
 * @brief      Gets the interrupt(s) status on a GPIO pin.
 * @param      cfg   Pointer to configuration structure describing the pin
 *                   for which the status is being requested.
 * @return     The requested interrupt status.
 */
uint32_t GPIO_IntStatus(const gpio_cfg_t *cfg);

/**
 * @brief      Clears the interrupt(s) status on a GPIO pin.
 * @param      cfg   Pointer to configuration structure describing the pin
 *                   to clear the interrupt state of.
 */
void GPIO_IntClr(const gpio_cfg_t *cfg);

/**
 * @brief      Type alias for a GPIO callback function with prototype:
 * @code
    void callback_fn(void *cbdata);
 * @endcode
 * @param      cbdata  A void pointer to the data type as registered when
 *                     GPIO_RegisterCallback() was called.
 */
typedef void (*gpio_callback_fn)(void *cbdata);

/**
 * @brief      Registers a callback for the interrupt on a given port and pin.
 * @param      cfg       Pointer to configuration structure describing the pin
 * @param      callback  A pointer to a function of type #callback_fn.
 * @param      cbdata    The parameter to be passed to the callback function, #callback_fn, when an interrupt occurs.
 *
 */
void GPIO_RegisterCallback(const gpio_cfg_t *cfg, gpio_callback_fn callback, void *cbdata);

/**
 * @brief      GPIO IRQ Handler. @note If a callback is registered for a given
 *             interrupt, the callback function will be called.
 *
 * @param      port number of the port that generated the interrupt service routine.
 *
 */
void GPIO_Handler(unsigned int port);

/**@} end of group gpio */

#ifdef __cplusplus
}
#endif

#endif /* _GPIO_H_ */
