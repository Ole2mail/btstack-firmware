/**
 * @file mxc_pins.c
 * @brief      This file contains constant pin configurations for the peripherals.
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
 * $Date: 2018-11-06 08:39:38 -0600 (Tue, 06 Nov 2018) $
 * $Revision: 38960 $
 *
 **************************************************************************** */

#include "gpio.h"
#include "mxc_config.h"

/***** Definitions *****/
/***** Global Variables *****/

const gpio_cfg_t gpio_cfg_tmr0 =    { PORT_1, PIN_0, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_tmr1 =    { PORT_1, PIN_1, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_tmr2 =    { PORT_1, PIN_6, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_tmr3 =    { PORT_1, PIN_7, GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_uart0 =        { PORT_0, (PIN_0 | PIN_1), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_uart0_flow =   { PORT_1, (PIN_8 | PIN_9), GPIO_FUNC_ALT2, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_i2c0 =   { PORT_0, (PIN_9 | PIN_10), GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_spi17y0 =      { PORT_0, (PIN_2 | PIN_3 | PIN_4 | PIN_7 | PIN_8), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y0_ss0 =  { PORT_0, (PIN_5), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y0_ss1 =  { PORT_0, (PIN_6), GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_spi17y1 =      { PORT_0, (PIN_11 | PIN_12 | PIN_13), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y1_ss0 =  { PORT_0, (PIN_14), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y1_ss1 =  { PORT_0, (PIN_15), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y1_ss2 =  { PORT_1, (PIN_6), GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y1_ss3 =  { PORT_1, (PIN_7), GPIO_FUNC_ALT2, GPIO_PAD_NONE };

