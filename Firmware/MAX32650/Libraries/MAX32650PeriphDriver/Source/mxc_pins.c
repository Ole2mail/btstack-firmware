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
 * $Date$
 * $Revision$
 *
 **************************************************************************** */

/* **** Includes **** */ 
#include "gpio.h"
#include "mxc_config.h"

/**
 * @ingroup MXC_pins
 * @{
 */

/* **** Global Variables **** */

const gpio_cfg_t gpio_cfg_tmr0        =  { PORT_3, PIN_4, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_tmr1        =  { PORT_3, PIN_5, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_tmr2        =  { PORT_3, PIN_6, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_tmr3        =  { PORT_3, PIN_7, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_tmr4        =  { PORT_3, PIN_8, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_tmr5        =  { PORT_3, PIN_9, GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_uart0       =  { PORT_2, (PIN_9 | PIN_10 | PIN_11 | PIN_12), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_uart1       =  { PORT_2, (PIN_13 | PIN_14 | PIN_15 | PIN_16), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_uart2       =  { PORT_1, (PIN_7 | PIN_8 | PIN_9 | PIN_10), GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_i2c0        =  { PORT_2, (PIN_7 | PIN_8), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_i2c1        =  { PORT_2, (PIN_17 | PIN_18), GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_spi17y0_0   =  { PORT_0, (PIN_22), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y0_1   =  { PORT_3, (PIN_1 | PIN_2 | PIN_3), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y1     =    { PORT_1, (PIN_26 | PIN_28 | PIN_29), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y1_ss0 =  { PORT_1, (PIN_23), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y1_ss1 =  { PORT_1, (PIN_25), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y1_ss2 =  { PORT_1, (PIN_24), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y1_ss3 =  { PORT_1, (PIN_27), GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_spi17y2     =  { PORT_2, (PIN_2 | PIN_3 | PIN_4), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y2_ss0 =  { PORT_2, (PIN_5), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y2_ss1 =  { PORT_2, (PIN_1), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y2_ss2 =  { PORT_2, (PIN_0), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y2_ss3 =  { PORT_2, (PIN_6), GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_spi17y3     =    { PORT_0, (PIN_15 | PIN_16 | PIN_17 | PIN_20 | PIN_21), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y3_ss0 =  { PORT_0, (PIN_19), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y3_ss1 =  { PORT_0, (PIN_13), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y3_ss2 =  { PORT_0, (PIN_14), GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_spi17y3_ss3 =  { PORT_0, (PIN_18), GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_pt0_0       =  { PORT_2, PIN_29, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt1_0       =  { PORT_2, PIN_30, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt2_0       =  { PORT_2, PIN_31, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt3_0       =  { PORT_0, PIN_0,  GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt4_0       =  { PORT_2, PIN_19, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt5_0       =  { PORT_2, PIN_20, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt6_0       =  { PORT_2, PIN_23, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt7_0       =  { PORT_2, PIN_21, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt8_0       =  { PORT_2, PIN_22, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt9_0       =  { PORT_1, PIN_17, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt10_0      =  { PORT_2, PIN_24, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt11_0      =  { PORT_2, PIN_25, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt12_0      =  { PORT_2, PIN_26, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt13_0      =  { PORT_2, PIN_27, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt14_0      =  { PORT_2, PIN_28, GPIO_FUNC_ALT1, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt15_0      =  { PORT_0, PIN_23, GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_pt0_1       =  { PORT_1, PIN_6,  GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt1_1       =  { PORT_1, PIN_7,  GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt2_1       =  { PORT_1, PIN_8,  GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt3_1       =  { PORT_1, PIN_9,  GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt4_1       =  { PORT_1, PIN_10, GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt5_1       =  { PORT_1, PIN_14, GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt6_1       =  { PORT_1, PIN_18, GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt7_1       =  { PORT_1, PIN_19, GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt8_1       =  { PORT_1, PIN_21, GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt9_1       =  { PORT_2, PIN_0,  GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt10_1      =  { PORT_2, PIN_1,  GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt11_1      =  { PORT_2, PIN_5,  GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt12_1      =  { PORT_2, PIN_9,  GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt13_1      =  { PORT_2, PIN_11, GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt14_1      =  { PORT_2, PIN_10, GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_pt15_1      =  { PORT_2, PIN_12, GPIO_FUNC_ALT2, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_hyp         =  {PORT_1, (PIN_11 | PIN_12 | PIN_13 | PIN_14 | PIN_15 | PIN_16 | PIN_18 | PIN_19 | PIN_20 | PIN_21), GPIO_FUNC_ALT1, GPIO_PAD_NONE};
const gpio_cfg_t gpio_cfg_hyp_cs0     =  {PORT_1, PIN_11, GPIO_FUNC_ALT1, GPIO_PAD_NONE};
const gpio_cfg_t gpio_cfg_hyp_cs1     =  {PORT_3,  PIN_0, GPIO_FUNC_ALT2, GPIO_PAD_NONE};

const gpio_cfg_t gpio_cfg_spid        =  { PORT_0, (PIN_1 | PIN_2 | PIN_3 | PIN_4 | PIN_5 | PIN_6), GPIO_FUNC_ALT1, GPIO_PAD_PULL_UP };
const gpio_cfg_t gpio_cfg_rtcsqw      =  { PORT_0, PIN_31, GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_spixc       =  { PORT_0, (PIN_7 | PIN_8 | PIN_9 | PIN_10 | PIN_11 | PIN_12), GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_sdhc        =  { PORT_1, (PIN_0 | PIN_1 |PIN_2 |PIN_3 |PIN_4 |PIN_5 |PIN_6), GPIO_FUNC_ALT1, GPIO_PAD_NONE };

const gpio_cfg_t gpio_cfg_owm         =  { PORT_1, (PIN_30 | PIN_31), GPIO_FUNC_ALT1, GPIO_PAD_NONE};

const gpio_cfg_t gpio_cfg_clcd_0      =  { PORT_0, (PIN_13 | PIN_14 | PIN_15 | PIN_16 | PIN_17 | PIN_18 | PIN_19 | PIN_20 | PIN_22 | PIN_23 | PIN_24 | PIN_25 | PIN_30), GPIO_FUNC_ALT2, GPIO_PAD_NONE };
const gpio_cfg_t gpio_cfg_clcd_1      =  { PORT_1, (PIN_3 | PIN_20 | PIN_23 | PIN_24 | PIN_25 | PIN_26 | PIN_27 | PIN_28 | PIN_29 | PIN_30 | PIN_31), GPIO_FUNC_ALT2, GPIO_PAD_NONE};
const gpio_cfg_t gpio_cfg_clcd_2      =  { PORT_2, (PIN_2 | PIN_3 | PIN_6 | PIN_13 | PIN_14 | PIN_15 | PIN_16 | PIN_17 | PIN_18), GPIO_FUNC_ALT2, GPIO_PAD_NONE};

const gpio_cfg_t gpio_cfg_i2s         =  { PORT_2, (PIN_2 | PIN_3 | PIN_4 | PIN_5), GPIO_FUNC_ALT1, GPIO_PAD_NONE};

/**@} end of ingroup MXC_pins*/