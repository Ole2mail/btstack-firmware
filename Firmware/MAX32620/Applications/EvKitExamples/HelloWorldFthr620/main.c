/**
 * @file    
 * @brief   Hello World!
 * @details This example uses the UART to print to a terminal and flashes an LED.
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
 * $Date: 2017-05-02 13:57:41 -0500 (Tue, 02 May 2017) $
 * $Revision: 27735 $
 *
 **************************************************************************** */

/* **** Includes **** */
#include <stdio.h>
#include <stdint.h>
#include "mxc_config.h"
#include "led.h"
#include "tmr_utils.h"
#include "i2cm.h"

/* **** Definitions **** */
#define I2C_MASTER          MXC_I2CM2
#define I2C_SPEED           I2CM_SPEED_400KHZ
#define PMIC_SLAVE_ADDR     0x48
#define PMIC_LED0			0x40
#define PMIC_LED1			0x41
#define PMIC_LED2			0x42
#define PMIC_LED_ON			0x40
#define PMIC_LED_OFF			0x00

/* **** Globals **** */

/* **** Functions **** */

/* ************************************************************************** */
int main(void)
{
	int i;
	uint8_t bright[2];
    int count = 0;

    printf("Hello World!\n");
    sys_cfg_i2cm_t i2cm_sys_cfg;
    ioman_cfg_t io_cfg = IOMAN_I2CM2(1, 0);
    i2cm_sys_cfg.clk_scale = CLKMAN_SCALE_DIV_1;
    i2cm_sys_cfg.io_cfg = io_cfg;
    I2CM_Init(I2C_MASTER, &i2cm_sys_cfg, I2C_SPEED);
    while(1) {
    	LED_Off(2);
        LED_On(0);
        bright[0] = PMIC_LED0;
        bright[1] = PMIC_LED_ON;
        I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
        for(i=0; i<16; i++) {
        	bright[0] = PMIC_LED2;
        	bright[1] = PMIC_LED_ON + 15 - i;
            I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
        	bright[0] = PMIC_LED0;
        	bright[1] = PMIC_LED_ON + i;
            I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
            TMR_Delay(MXC_TMR0, MSEC(25));
        }
        bright[0] = PMIC_LED2;
        bright[1] = PMIC_LED_OFF;
        I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
        TMR_Delay(MXC_TMR0, MSEC(100));

        LED_Off(0);
        LED_On(1);
        bright[0] = PMIC_LED1;
        bright[1] = PMIC_LED_ON;
        I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
        for(i=0; i<16; i++) {
        	bright[0] = PMIC_LED0;
        	bright[1] = PMIC_LED_ON + 15 - i;
            I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
        	bright[0] = PMIC_LED1;
        	bright[1] = PMIC_LED_ON + i;
            I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
            TMR_Delay(MXC_TMR0, MSEC(25));
        }
        bright[0] = PMIC_LED0;
        bright[1] = PMIC_LED_OFF;
        I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
        TMR_Delay(MXC_TMR0, MSEC(100));

        LED_Off(1);
        LED_On(2);
        bright[0] = PMIC_LED2;
        bright[1] = PMIC_LED_ON;
        I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
        for(i=0; i<16; i++) {
        	bright[0] = PMIC_LED1;
        	bright[1] = PMIC_LED_ON + 15 - i;
            I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
        	bright[0] = PMIC_LED2;
        	bright[1] = PMIC_LED_ON + i;
            I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
            TMR_Delay(MXC_TMR0, MSEC(25));
        }
        bright[0] = PMIC_LED1;
        bright[1] = PMIC_LED_OFF;
        I2CM_Write(I2C_MASTER, PMIC_SLAVE_ADDR, NULL, 0, bright, 2);
        TMR_Delay(MXC_TMR0, MSEC(100));
        printf("count = %d\n", count++);
    }
}
