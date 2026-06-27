/**
 * @file
 * @brief   SPI master and slave demo using SPI1 & SPI2
 * @details Connect 2.2 to 1.26, 2.3 to 1.28, 2.4 to 1.29, and 2.5 to 1.23.
 *          The example uses the on board master and slave to demonstrate SPI. Data
 *          is sent from master to slave and slave to master.
 */

/* *****************************************************************************
 * Copyright (C) 2017 Maxim Integrated Products, Inc., All Rights Reserved.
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
 * $Date: 2017-06-08 14:23:58 -0600 (Wed, 08 June 2017) $
 * $Revision: 26326 $
 *
 **************************************************************************** */

/* **** Includes **** */
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "mxc_config.h"
#include "mxc_delay.h"
#include "led.h"
#include "mxc_pins.h"
#include "tmr_utils.h"
#include "spi.h"


/* **** Definitions **** */
#define TEST_MASTER        MXC_SPI1
#define TEST_SLAVE         MXC_SPI2


#define TEST_LEN           60
#define TEST_LEN_BYTE      120

#define CLOCK_RATE         10000000
/* **** Globals **** */
uint16_t master_rx_data[TEST_LEN];
uint16_t master_tx_data[TEST_LEN];
uint16_t slave_rx_data[TEST_LEN];
uint16_t slave_tx_data[TEST_LEN];
volatile int spis_flag;
volatile int spim_flag;

/* **** Functions **** */

/* ************************************************************************** */
void spis_cb(void* req, int error)
{
    spis_flag = error;
}

/* ************************************************************************** */
void spim_cb(void* req, int error)
{
    spim_flag = error;
}

/* ************************************************************************** */
void SPI1_IRQHandler(void)
{
    SPI_Handler(TEST_MASTER);  // Master
}

/* ************************************************************************** */
void SPI2_IRQHandler(void)
{
    SPI_Handler(TEST_SLAVE);  // Slave
}

/* ************************************************************************** */
void SysTick_Handler(void)
{
    mxc_delay_handler();
}

/* ************************************************************************** */
int main(void)
{

    spi_req_t master_req; // Initialize SPI Request struct for Master
    spi_req_t slave_req;  // Initialize SPI Request struct for Slave
    sys_cfg_spi_t spi17y_master_cfg;
    sys_cfg_spi_t spi17y_slave_cfg;
    int j;

    // master can use any of the slave selects we have choosen to use ss0
    spi17y_master_cfg.ss0 = Enable;
    spi17y_master_cfg.ss1 = Disable;
    spi17y_master_cfg.ss2 = Disable;
    spi17y_master_cfg.ss3 = Disable;

    // slave only has slave select 0
    spi17y_slave_cfg.ss0 = Enable;
    spi17y_slave_cfg.ss1 = Disable;
    spi17y_slave_cfg.ss2 = Disable;
    spi17y_slave_cfg.ss3 = Disable;


    // Setup the interrupt
    NVIC_EnableIRQ(SPI1_IRQn);
    NVIC_EnableIRQ(SPI2_IRQn);


    printf("\n***** SPI-Slave Example *****\n\n");

    // Initialize the tx_data
    for(j = 0; j < TEST_LEN; j++) {
        master_tx_data[j] = j;
        slave_tx_data[j] = TEST_LEN-j;
    }

    // Configure the peripheral
    if(SPI_Init(TEST_MASTER , 0, CLOCK_RATE, spi17y_master_cfg) != E_NO_ERROR) {
        printf("Error configuring SPI\n");
        while(1) {}
    }

    if(SPI_Init(TEST_SLAVE , 0, CLOCK_RATE,spi17y_slave_cfg ) != E_NO_ERROR) {
        printf("Error configuring SPI\n");
        while(1) {}
    }


    // Initialize RX buffer to store data
    memset(master_rx_data, 0x0, TEST_LEN_BYTE);
    memset(slave_rx_data,  0x0, TEST_LEN_BYTE);


    // Initialize spi_reqest struct for Master
    master_req.ssel = 0;
    master_req.ssel_pol = SPI_POL_HIGH;
    master_req.deass = 1;
    master_req.tx_data = master_tx_data;
    master_req.rx_data = master_rx_data;
    master_req.len = TEST_LEN;
    master_req.width = SPI_WIDTH_1;
    master_req.bits = 11;
    master_req.rx_num = 0;
    master_req.tx_num = 0;
    master_req.callback = spim_cb;

    // Initialize spi_request struct for slave
    slave_req.ssel = 0;
    slave_req.ssel_pol = SPI_POL_HIGH;
    slave_req.tx_data = slave_tx_data;
    slave_req.rx_data = slave_rx_data;
    slave_req.len = TEST_LEN;
    slave_req.width = SPI_WIDTH_1;
    slave_req.bits = 11;
    slave_req.tx_num = 0;
    slave_req.rx_num = 0;
    slave_req.callback = spis_cb;


    spim_flag =1;
    spis_flag =1;

    // Initiate the Slave Async first before Master Snync to make sure
    // data can be received and no data lost when master initiates communication


    SPI_SlaveTransAsync(TEST_SLAVE, &slave_req);
    SPI_MasterTrans(TEST_MASTER, &master_req);


    // Time-out transfer if it takes > 1 second
    mxc_delay_start(MXC_DELAY_SEC(1));
    while(spis_flag == 1) {
        if (mxc_delay_check() != E_BUSY) {
            printf("TIMEOUT! Please check the pin connections detailed in main.c and then reset the board.\n");
            while(1);
        }
    }
    mxc_delay_stop();

    // Print the data
    for(j = 0; j < TEST_LEN; j++) {
        printf("master data %x  | slave data %x \n", master_tx_data[j], slave_rx_data[j]);
    }

    // Check the data sent from Master to Slave
    if (memcmp(slave_rx_data, master_tx_data, TEST_LEN_BYTE) == E_NO_ERROR) {
        printf("Data is verified.\n\n");
    } else {
        printf("Data mismatch between slave_rx and master_tx\n\n");
    }

    // Print the data
    for(j = 0; j < TEST_LEN; j++) {
        printf("master data %x  | slave data %x \n", slave_tx_data[j], master_rx_data[j]);
    }

    // Check the data sent from Slave to Master
    if (memcmp(master_rx_data, slave_tx_data, TEST_LEN_BYTE) == E_NO_ERROR) {
        printf("Data is verified.\n\n");
    } else {
        printf("Data mismatch between master_rx and slave_tx_data.\n\n");
    }

    // Clear the FIFO inside SPI for further communication
    SPI_Clear_fifo(TEST_MASTER);
    SPI_Clear_fifo(TEST_SLAVE);

    SPI_Disable(TEST_SLAVE);
    SPI_Disable(TEST_MASTER);

    // Shutdown SPI Peripheral
    SPI_Shutdown(TEST_SLAVE);  // Slave
    SPI_Shutdown(TEST_MASTER);  // Master

    while (1) {}

}
