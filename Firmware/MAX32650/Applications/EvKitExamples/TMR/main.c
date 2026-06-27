/**
 * @file
 * @brief   32-bit Timer Example showing how to use PWM mode, Continuous mode
 *          and One-Shot mode for the Timer peripherals.
 * @details The example application sets up three timers configured as shown in
 *          the table below.
 *          | Timer   | Timer Mode   | Example Behavior                                                     |
 *          | +-----+ | +----------+ | +------------------------------------------------------------------- |
 *          | Timer 1 |   PWM        | Outputs a PWM signal (2Hz, 30% duty cycle) on P3.7.                  |
 *          | Timer 4 | One-Shot     | Starts the One-Shot timer and turns on LED1 when one-shot completes. |
 *          | Timer 0 | Continuous   | Outputs a continuous 1s timer on LED0 toggling on/off every 500ms.   |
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
 * $Date: 2016-10-06 11:30:20 -0500 (Thu, 06 Oct 2016) $
 * $Revision: 24600 $
 *
 **************************************************************************** */

/* **** Includes **** */
#include <stdio.h>
#include <stdint.h>
#include "mxc_config.h"
#include "mxc_sys.h"
#include "nvic_table.h"
#include "gpio.h"
#include "board.h"
#include "tmr.h"
#include "tmr_utils.h"
#include "led.h"

/* **** Definitions **** */

// Parameters for PWM output
#define PORT_PWM   PORT_3  ///< PWM Port Number
#define PIN_PWM    PIN_7   ///< PWM Pin Number
#define FREQ       200 ///< PWM Frequency in Hz, valid values are 1 to 100000 Hz
#define DUTY_CYCLE 75  ///< PWM Duty Cycle (%)

/**
 * Define for the PWM Timer Number
 * @details Changing the PWM Timer Number requires the @ref PORT_PWM and @ref PIN_PWM to
 *          be changed to the output pin for the Timer chosen.
 */
#define PWM_TIMER  MXC_TMR1

// Parameters for Continuous timer
#define CONT_LED_IDX       0    ///< Continuous Timer LED Number for output
#define INTERVAL_TIME_CONT 1  ///< Continuous Timer Interval in seconds
#define CONT_TIMER MXC_TMR0   ///< Continuous Timer Number, valid values are MXC_TMR0 to MXC_TMR5
#define CONT_TIMER_IRQn TMR0_IRQn ///< IRQ for the continuous mode timer

// Parameter for One shot timer
#define OST_LED_IDX        1    ///< One-Shot Timer LED Number for output
#define INTERVAL_TIME_OST  3  ///< One-Shot Timer interval in seconds (LED is turned on at start of one-shot timer interval and off when interval is complete)
#define OST_TIMER  MXC_TMR4  ///< One-Shot Timer Number, valid timers are MXC_TMR0 through MXC_TMR5

// Check Frequency bounds
#if (FREQ == 0)
    #error "Frequency cannot be 0."
#elif (FREQ > 100000)
    #error "Frequency cannot be over 10000."
#endif

// Check duty cycle bounds
#if (DUTY_CYCLE < 0) || (DUTY_CYCLE > 100)
    #error "Duty Cycle must be between 0 and 100."
#endif

/* **** Globals **** */
gpio_cfg_t gpio_cont; ///< for ContinuousTimer()
volatile int led_status = 0;  ///< to toggle continuous timer


/* **** Functions **** */

/**
 * @brief      This function configures a timer for PWM Output mode.
 * @details    Steps for configuring a timer for PWM mode:
 *             -#  Disable the timer
 *             -#  Set the prescale value
 *             -#  Configure the timer for PWM mode
 *             -#  Set the polarity and the pwm parameters
 *             -#  Enable the timer
 */
void PWM_Output()
{
    // Declare variables
    gpio_cfg_t gpio_pwm;    // to configure GPIO
    tmr_cfg_t tmr;          // to congigure timer
    tmr_pwm_cfg_t tmr_pwm;  // for configure PWM
    unsigned int period_ticks = PeripheralClock / FREQ;
    unsigned int duty_ticks = period_ticks * DUTY_CYCLE / 100;

    // Congfigure GPIO port and pin for PWM
    gpio_pwm.func = GPIO_FUNC_ALT1;
    gpio_pwm.port = PORT_PWM;
    gpio_pwm.mask = PIN_PWM;
    gpio_pwm.pad = GPIO_PAD_PULL_DOWN;

    if (GPIO_Config(&gpio_pwm) != E_NO_ERROR) {
        printf("Failed GPIO_Config for pwm.\n");
    }

    /**
     * Steps for configuring a timer for PWM mode:
     * 1. Disable the timer
     * 2. Set the prescale value
     * 3. Configure the timer for PWM mode
     * 4. Set polarity, pwm parameters
     * 5. Enable Timer
     */

    TMR_Disable(PWM_TIMER);

    TMR_Init(PWM_TIMER, TMR_PRES_1, 0);

    tmr.mode = TMR_MODE_PWM;
    tmr.cmp_cnt = period_ticks;
    tmr.pol = 0;
    TMR_Config(PWM_TIMER, &tmr);

    tmr_pwm.pol = 1;
    tmr_pwm.per_cnt = period_ticks;
    tmr_pwm.duty_cnt = duty_ticks;

    if (TMR_PWMConfig(PWM_TIMER, &tmr_pwm) != E_NO_ERROR) {
        printf("Failed TMR_PWMConfig.\n");
    }

    TMR_Enable(PWM_TIMER);

    printf("PWM started.\n");
}

/**
 * @brief      Timer IRQ Handler for Continuous Mode interrupts
 * @details     Toggles GPIO when continuous timer repeats resulting in an interrupt.
 */
void ContinuousTimer_Handler()
{
    /// Clear the timer's interrupt
    TMR_IntClear(CONT_TIMER);
    /// Toggle the continuous timer LED
    LED_Toggle(CONT_LED_IDX);
}

/**
 * @brief      This function sets up the a timer for continuous mode operation.
 * @details    Steps for configuring a timer for PWM mode:
 *              -# Disable the timer
 *              -# Set the prescale value
 *              -# Configure the timer for continuous mode
 *              -# Set polarity and additional timer parameters
 *              -# Enable the timer
 */
void ContinuousTimer()
{
    // Declare variables
    tmr_cfg_t tmr;
    /// Calculate the number of ticks per period \f$ Period = \frac{PCLK, Prescaler} \times Interval \f$
    uint32_t period_ticks = (PeripheralClock/TMR_PRES_4)*INTERVAL_TIME_CONT;

    /// Initial state for the continuous mode LED is off
    LED_Off(CONT_LED_IDX);

    /**
     * Steps for configuring a timer for PWM mode:
     * 1. Disable the timer
     * 2. Set the prescale value
     * 3  Configure the timer for continuous mode
     * 4. Set polarity, timer parameters
     * 5. Enable Timer
     */
    /// Disable the continuous timer
    TMR_Disable(CONT_TIMER);

    /// Initialize the timer CONT_TIMER setting the Timer clock to APB divide
    /// by 4 and the Timer's have no system specific configuration.
    TMR_Init(CONT_TIMER, TMR_PRES_4, (sys_cfg_tmr_t *)0);

    /// Set the timer mode to continuous
    tmr.mode = TMR_MODE_CONTINUOUS;
    /// Set the counter's compare value for the period calculated
    tmr.cmp_cnt = period_ticks; //SystemCoreClock*(1/interval_time);
    /// Polarity is ignored because not using the Timer pins
    tmr.pol = 0;

    /// Set the configuration for this timer instance.
    TMR_Config(CONT_TIMER, &tmr);

    /// Start the timer
    TMR_Enable(CONT_TIMER);

    printf("Continuous timer started.\n");
}

/**
 * @brief       This function sets up the a timer for One-Shot mode operation.
 * @details     Steps for configuring a timer for One-Shot mode:
 *                  -# Disable the timer
 *                  -# Set the prescale value
 *                  -# Configure the timer for oneshot mode
 *                  -# Set polarity and additional timer parameters
 *                  -# Enable the timer
 */
void OneShotTimer()
{
    tmr_cfg_t tmr; // for timer configuration

    // Variables to calculate one shot parameters
    unsigned clk_shift = 0;
    uint64_t max_us;
    uint32_t ticks;
    /// Convert the interval time for one-shot mode to microseconds.
    unsigned long us = SEC(INTERVAL_TIME_OST);

    /// Initial the LED to off.
    LED_Off(OST_LED_IDX);

    /// Find the proper clock shift for timer
    do {
        /// divide the max one shot count until the calculation is greater than the number of microseconds for the period.
        max_us = (uint64_t)((0xFFFFFFFFUL / ((uint64_t)PeripheralClock >> clk_shift++)) * 1000000UL);
    } while(us > max_us);
    clk_shift--;

    /**
     * Steps for configuring a timer for PWM mode:
     * 1. Disable the timer
     * 2. Set the prescale value
     * 3  Configure the timer for oneshot mode
     * 4. Set polarity, timer parameters
     * 5. Enable Timer
     */
    /// Disable the one-shot timer
    TMR_Disable(OST_TIMER);

    /// Initialize the desired timer and set the timer clock to the calculated prescale value
    TMR_Init(OST_TIMER, (tmr_pres_t)clk_shift, (sys_cfg_tmr_t*)0);

    /// Use API to calculate the number of ticks needed based on the @c us calculated.
    TMR_GetTicks(OST_TIMER, us, TMR_UNIT_MICROSEC, &ticks);

    /// Set timer to one shot and compare count to calculated ticks.
    tmr.mode = TMR_MODE_ONESHOT;
    tmr.cmp_cnt = ticks;
    tmr.pol = 0;

    TMR_Config(OST_TIMER, &tmr);

    /// Start the timer
    TMR_Enable(OST_TIMER);

    printf("One shot timer started.\n");

    /// Synchronously wait for the one-shot timer to expire
    while (TMR_TO_Check(OST_TIMER) != E_TIME_OUT) {}

    /// Turn the LED on to indicate one-shot timeout occured.
    LED_On(OST_LED_IDX);

    /// The TMR_Delay function performs the same functionality.
    TMR_Delay(OST_TIMER, SEC(INTERVAL_TIME_OST), 0);
    /// Turn LED off completing the one-shot functionality
    LED_Off(OST_LED_IDX);
}

/**
 * @brief      Timer example main
 * @details    Prints instructions to stdout (UART0, 115,200, 8N1), sets
 *             interrupt handlers for the continuous mode timer. Calls each
 *             timer mode function sequentially.
 * @return     Does not return
 */
int main(void)
{
    /// Exact timer operations can be found in tmr_utils.c

    printf("\n\n\n");
    printf("***** Timer Example *****\n\n");
    printf("1. A continuous mode timer is used to create an interrupt every %d sec.\n", INTERVAL_TIME_CONT);
    printf("   LED0 (Port 2.25) will toggle each time the interrupt occurs.\n");
    printf("2. A one shot mode timer is used to toggle LED1 (Port 2.26) after %d sec.\n", INTERVAL_TIME_OST);
    printf("3. Timer 1 is used to output a PWM signal on Port 3.7.\n");
    printf("   The PWM frequencey is %d Hz and the duty cycle is %d%%.\n\n", FREQ, DUTY_CYCLE);

    /// Start the PWM mode timer
    PWM_Output();

    /// Set the Continuous mode timer IRQ handler
    NVIC_SetVector(CONT_TIMER_IRQn, ContinuousTimer_Handler);
    /// Enable the IRQ for the continuous mode timer
    NVIC_EnableIRQ(CONT_TIMER_IRQn);

    /// Start the Continuous mode timer
    ContinuousTimer();

    /// Call the one-shot timer synchronous function
    OneShotTimer();

    printf("One-Shot timer functionality complete, reset to re-run example\n");
    while (1) {}
}
