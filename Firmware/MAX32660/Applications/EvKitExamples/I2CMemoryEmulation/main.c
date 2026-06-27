/*******************************************************************************
 * Copyright (C) 2018 Maxim Integrated Products, Inc., All Rights Reserved.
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
 * $Date: 2018-12-12 10:03:31 -0600 (Wed, 12 Dec 2018) $
 * $Revision: 39788 $
 *
 ******************************************************************************/

/**
 * @file    	main.c
 * @brief   	I2C (Memory) Example 
 * @details 	This example uses the I2C Slave to replicate a standard I2C memory device
 *              
 */

/***** Includes *****/
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "mxc_config.h"
#include "i2c_memory.h"
#include "i2c.h"
#include "icc.h"

/***** Definitions *****/
#define MEM_SIZE 256
#define I2C_ADDR 0x55

// Use this to output the processor time used by i2c_memory
// to P0_10.
// This will introduce delays, which require a delay
// between each stop or restart from the master
// 10uS is sufficient
#undef SHOW_IRQ_TIME

/***** Globals *****/
volatile uint8_t memory_region[MEM_SIZE];
volatile uint32_t cb_addr, cb_len, cb_code;

#ifdef SHOW_IRQ_TIME
gpio_cfg_t irq_run_pin;
#endif

/***** Functions *****/
void I2C1_IRQHandler(void) {
#ifdef SHOW_IRQ_TIME
	GPIO_OutSet(&irq_run_pin);
#endif

	I2C_Memory_Handler(MXC_I2C1);

#ifdef SHOW_IRQ_TIME	
	GPIO_OutClr(&irq_run_pin);
#endif
}

int callback(i2c_memory_retval code, int len, int addr) {
	cb_len = len;
	cb_addr = addr;
	cb_code = code;
	return E_NO_ERROR;
}

int main() {
	ICC_Enable();
	printf("I2C Memory Example\n");

	memset((void*)memory_region, 0, MEM_SIZE);

#ifdef SHOW_IRQ_TIME
	irq_run_pin.port = PORT_0;
	irq_run_pin.mask = PIN_10;
	irq_run_pin.func = GPIO_FUNC_OUT;
	irq_run_pin.pad = GPIO_PAD_NONE;
	GPIO_Config(&irq_run_pin);
#endif
	uint32_t err;
	if((err = I2C_Memory_Setup(MXC_I2C1, memory_region, MEM_SIZE, I2C_HS_MODE, I2C_ADDR, callback)) != E_NO_ERROR) {
		printf("Memory setup failed: %d\n", err);
	}
	NVIC_EnableIRQ(I2C1_IRQn);

	cb_code = 0xFFFFFFFF;
	while(1) {
		switch(cb_code) {
			case READ:
				cb_code = 0xFFFFFFFF;
				printf("Master read %d bytes at address 0x%04x\n", cb_len, cb_addr);
				break;
	
			case WRITE:
				cb_code = 0xFFFFFFFF;
				printf("Master wrote %d bytes at address 0x%04x\n", cb_len, cb_addr);			
				break;

			case ERR:
				cb_code = 0xFFFFFFFF;
				printf("Error Occurred!\ni2c->int_flags: 0x%08x\ni2c->status: 0x%08x", cb_len, cb_addr);
				break;
			default:
				break;
		}
	}
}