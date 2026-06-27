/* *****************************************************************************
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
 * $Date: 2017-08-10 11:01:15 -0500 (Thu, 10 Aug 2017) $
 * $Revision: 29282 $
 *
 **************************************************************************** */

#include <stdio.h>
#include "mxc_config.h"
#include "mxc_sys.h"
#include "mxc_assert.h"
#include "board.h"
#include "uart.h"
#include "gpio.h"
#include "mxc_pins.h"
#include "led.h"
#include "pb.h"
#include "spixc.h"
#include "i2c.h"
#include "mxc_sys.h"

/* **** Global Variables **** */
mxc_uart_regs_t * ConsoleUart = MXC_UART_GET_UART(CONSOLE_UART);
extern uint32_t SystemCoreClock;
extern uint8_t  ChipRevision;

const gpio_cfg_t pb_pin[] = {
    {PORT_2, PIN_28, GPIO_FUNC_IN, GPIO_PAD_PULL_UP},
    {PORT_2, PIN_30, GPIO_FUNC_IN, GPIO_PAD_PULL_UP},
};
const unsigned int num_pbs = (sizeof(pb_pin) / sizeof(gpio_cfg_t));

const gpio_cfg_t led_pin[] = {
    {PORT_2, PIN_25, GPIO_FUNC_OUT, GPIO_PAD_NONE},
    {PORT_2, PIN_26, GPIO_FUNC_OUT, GPIO_PAD_NONE},
};
const unsigned int num_leds = (sizeof(led_pin) / sizeof(gpio_cfg_t));

/* **** File Scope Variables **** */
const uart_cfg_t uart_cfg = {
    .parity = UART_PARITY_DISABLE,
    .size   = UART_DATA_SIZE_8_BITS,
    .stop   = UART_STOP_1,
    .flow   = UART_FLOW_CTRL_DIS,
    .pol    = UART_FLOW_POL_DIS,
    .baud   = CONSOLE_BAUD,
    .clksel = UART_CLKSEL_SYSTEM
};

// There is no special system configuration parameters for UART on MAX32650
const sys_cfg_uart_t uart_sys_cfg = NULL;    
// There is no special system configuration parameters for I2C on MAX32650
const sys_cfg_i2c_t i2c_sys_cfg =   NULL; 
// There is no special system configuration parameters for SPIXC on MAX32650   
const sys_cfg_spixc_t spixc_sys_cfg = NULL;

const spixc_cfg_t mx25_spixc_cfg = {
    0, //mode
    0, //ssel_pol
    1000000 //baud
};

/* **** Functions **** */

/* ************************************************************************** */
void mxc_assert(const char *expr, const char *file, int line)
{
    printf("MXC_ASSERT %s #%d: (%s)\n", file, line, expr);
    while (1);
}

/* ************************************************************************** */
int Board_Init(void)
{
    int err;
    // Commented out on purpose.  Uncomment for Rev 1,2,3 boards since pmic is installed.
    // if ((err = MAX77650_Init()) != E_NO_ERROR) {
    //     MXC_ASSERT_FAIL();
    //     return err;
    // }
    
    if ((err = Console_Init()) != E_NO_ERROR) {
        MXC_ASSERT_FAIL();
        return err;
    }
    
    if ((err = PB_Init()) != E_NO_ERROR) {
        MXC_ASSERT_FAIL();
        return err;
    }
    
    if ((err = LED_Init()) != E_NO_ERROR) {
        MXC_ASSERT_FAIL();
        return err;
    }
    
    return E_NO_ERROR;
}

/* ************************************************************************** */
int Console_Init(void)
{
    int err;
    
    if ((err = UART_Init(ConsoleUart, &uart_cfg, &uart_sys_cfg)) != E_NO_ERROR) {
        return err;
    }
    
    return E_NO_ERROR;
}

#if defined ( __GNUC__ )
/* ************************************************************************** */
void NMI_Handler(void)
{
    __NOP();
}
#endif /* __GNUC__ */


/* ************************************************************************** */
int MAX77650_Init(void)
{
    uint8_t data[2];
    int err;
    
    if ((err = I2C_Init(MXC_I2C0, I2C_FAST_MODE, &i2c_sys_cfg)) != E_NO_ERROR) {
        return err;
    }
    
    /* Command PMIC to set VRTC voltage to 1.8V. */
    data[0] = 0x29;
    data[1] = 0x28;
    if ((err = I2C_MasterWrite(MXC_I2C0, 0x90, data, 2, 0)) != 2) {
        return E_COMM_ERR;
    }
    
    /* Command PMIC to set VCORE voltage to 1.1V. */
    data[0] = 0x2B;
    data[1] = 0xD8;
    if ((err = I2C_MasterWrite(MXC_I2C0, 0x90, data, 2, 0)) != 2) {
        return E_COMM_ERR;
    }
    
    /* Command PMIC to set VDDIOH voltage to 3.3V. */
    data[0] = 0x2D;
    data[1] = 0x32;
    if ((err = I2C_MasterWrite(MXC_I2C0, 0x90, data, 2, 0)) != 2) {
        return E_COMM_ERR;
    }
    
    /* Command PMIC to set LDO voltage to 1.8V. */
    data[0] = 0x38;
    data[1] = 0x24;
    if ((err = I2C_MasterWrite(MXC_I2C0, 0x90, data, 2, 0)) != 2) {
        return E_COMM_ERR;
    }
    
    if ((err = I2C_Shutdown(MXC_I2C0)) != E_NO_ERROR) {
        return err;
    }
    
    return E_NO_ERROR;
    
}

/* ************************************************************************** */
int MX25_BoardInit(void)
{
    return SPIXC_Init(MX25_SPI, &mx25_spixc_cfg, &spixc_sys_cfg);
}

/* ************************************************************************** */
int MX25_Board_Read(uint8_t* read, unsigned len, unsigned deassert, spixc_width_t width)
{

    spixc_req_t req = {MX25_SSEL,deassert,0,NULL,read, width,len,0,0,NULL};
    
    return SPIXC_Trans(MX25_SPI, &req);
}

/* ************************************************************************** */
int MX25_Board_Write(const uint8_t* write, unsigned len, unsigned deassert, spixc_width_t width)
{

    spixc_req_t req = {MX25_SSEL,deassert,0,write,NULL, width,len,0,0,NULL};
    
    return SPIXC_Trans(MX25_SPI, &req);
}

/* ************************************************************************** */
int MX25_Clock(unsigned len, unsigned deassert)
{
    return SPIXC_Clocks(MX25_SPI, len, MX25_SSEL, deassert);
}
