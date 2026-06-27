/* ****************************************************************************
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
 * $Date: $
 * $Revision: $
 *
 *************************************************************************** */

/* **** Includes **** */
#include "lp.h"
#include "pwrseq_regs.h"
#include "mxc_errors.h"
#include "gcr_regs.h"
#include "mxc_config.h"
#include "mxc_sys.h"
#include "tmr_utils.h"

/* **** Variable Declaration **** */
void LP_ClearWakeStatus(void)
{
    /* Write 1 to clear */
    MXC_PWRSEQ->lpwkst0 = 0xFFFFFFFF;
    MXC_PWRSEQ->lpwkst1 = 0xFFFFFFFF;
    MXC_PWRSEQ->lpwkst2 = 0xFFFFFFFF;
    MXC_PWRSEQ->lpwkst3 = 0xFFFFFFFF;
    MXC_PWRSEQ->lppwst  = 0xFFFFFFFF;
}

/* ************************************************************************** */
void LP_EnableROM(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_ROMSD;
}

/* ************************************************************************** */
void LP_DisableROM(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_ROMSD;
}

/* ************************************************************************** */
void LP_EnableUSBFIFO(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_USBFIFOSD;
}

/* ************************************************************************** */
void LP_DisableUSBFIFO(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_USBFIFOSD;
}

/* ************************************************************************** */
void LP_EnableCryptoRAM(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_CRYPTOSD;
}

/* ************************************************************************** */
void LP_DisableCryptoRAM(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_CRYPTOSD;
}

/* ************************************************************************** */
void LP_EnableSCache(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_SCACHESD;
}

/* ************************************************************************** */
void LP_DisableSCache(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_SCACHESD;
}

/* ************************************************************************** */
void LP_EnableICacheXIP(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_ICACHEXIPSD;
}

/* ************************************************************************** */
void LP_DisableICacheXIP(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_ICACHEXIPSD;
}

/* ************************************************************************** */
void LP_EnableICache(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_ICACHESD;
}

/* ************************************************************************** */
void LP_DisableICache(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_ICACHESD;
}

/* ************************************************************************** */
void LP_EnableSRAM6(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_SRAM6SD;
}

/* ************************************************************************** */
void LP_DisableSRAM6(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_SRAM6SD;
}

/* ************************************************************************** */
void LP_EnableSRAM5(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_SRAM5SD;
}

/* ************************************************************************** */
void LP_DisableSRAM5(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_SRAM5SD;
}

/* ************************************************************************** */
void LP_EnableSRAM4(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_SRAM4SD;
}

/* ************************************************************************** */
void LP_DisableSRAM4(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_SRAM4SD;
}

/* ************************************************************************** */
void LP_EnableSRAM3(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_SRAM3SD;
}

/* ************************************************************************** */
void LP_DisableSRAM3(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_SRAM3SD;
}

/* ************************************************************************** */
void LP_EnableSRAM2(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_SRAM2SD;
}

/* ************************************************************************** */
void LP_DisableSRAM2(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_SRAM2SD;
}

/* ************************************************************************** */
void LP_EnableSRAM1(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_SRAM1SD;
}

/* ************************************************************************** */
void LP_DisableSRAM1(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_SRAM1SD;
}

/* ************************************************************************** */
void LP_EnableSRAM0(void)
{
    MXC_PWRSEQ->lpmemsd &= ~MXC_F_PWRSEQ_LPMEMSD_SRAM0SD;
}

/* ************************************************************************** */
void LP_DisableSRAM0(void)
{
    MXC_PWRSEQ->lpmemsd |= MXC_F_PWRSEQ_LPMEMSD_SRAM0SD;
}

/* ************************************************************************** */
void LP_EnableROMLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_ROMLS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_ROMLS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableROMLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_ROMLS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_ROMLS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableUSBFIFOLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_USBLS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_USBLS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableUSBFIFOLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_USBLS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_USBLS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableCryptoRAMLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_CRYPTOLS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_CRYPTOLS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

void LP_DisableCryptoRAMLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_CRYPTOLS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_CRYPTOLS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableSCacheLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_SCACHELS);
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_SCACHELS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableSCacheLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SCACHELS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SCACHELS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableICacheXIPLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_ICACHEXIPLS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_ICACHEXIPLS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableICacheXIPLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_ICACHEXIPLS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_ICACHEXIPLS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableICacheLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_ICACHELS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_ICACHELS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableICacheLightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_ICACHELS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_ICACHELS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableSysRAM6LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_SYSRAM6LS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_SYSRAM6LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableSysRAM6LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM6LS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM6LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableSysRAM5LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_SYSRAM5LS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_SYSRAM5LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableSysRAM5LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM5LS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM5LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableSysRAM4LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_SYSRAM4LS;

    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_SYSRAM4LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableSysRAM4LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM4LS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM4LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableSysRAM3LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_SYSRAM3LS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_SYSRAM3LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableSysRAM3LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM3LS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM3LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableSysRAM2LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_SYSRAM2LS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_SYSRAM2LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableSysRAM2LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM2LS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM2LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableSysRAM1LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_SYSRAM1LS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_SYSRAM1LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableSysRAM1LightSleep(void)
{
    if(ChipRevision > 0xA1){

    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM1LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableSysRAM0LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn |= MXC_F_GCR_MEMCKCN_SYSRAM0LS;
    }else{ 
        MXC_GCR->memckcn |= (MXC_F_GCR_MEMCKCN_SYSRAM0LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_DisableSysRAM0LightSleep(void)
{
    if(ChipRevision > 0xA1){
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM0LS);
    }else{ 
        MXC_GCR->memckcn &= ~(MXC_F_GCR_MEMCKCN_SYSRAM0LS >> 3);
        /* Writes to the register have a flaw in HW logic.  All writes to this register must be offset by 3 bits. */
    }
}

/* ************************************************************************** */
void LP_EnableUSBWakeup(lp_usb_event_t wu_evt)
{
    MXC_GCR->pm |= MXC_F_GCR_PM_USBWKEN;
    MXC_PWRSEQ->lppwen |= wu_evt;
}

/* ************************************************************************** */
void LP_DisableUSBWakeup(lp_usb_event_t wu_evt)
{
    MXC_PWRSEQ->lppwen &= ~wu_evt;
    if ((MXC_PWRSEQ->lppwen & (MXC_F_PWRSEQ_LPPWEN_USBLSWKEN | MXC_F_PWRSEQ_LPPWEN_USBVBUSWKEN)) == 0) {
        MXC_GCR->pm &= ~MXC_F_GCR_PM_USBWKEN;
    }
}

/* ************************************************************************** */
void LP_EnableRTCAlarmWakeup(void)
{
    MXC_GCR->pm |= MXC_F_GCR_PM_RTCWKEN;
}

/* ************************************************************************** */
void LP_DisableRTCAlarmWakeup(void)
{
    MXC_GCR->pm &= ~MXC_F_GCR_PM_RTCWKEN;
}

/* ************************************************************************** */
void LP_EnableGPIOWakeup(gpio_cfg_t *wu_pins)
{
    MXC_GCR->pm |= MXC_F_GCR_PM_GPIOWKEN;
    switch (wu_pins->port) {
        case 0:
            MXC_PWRSEQ->lpwken0 |= wu_pins->mask;
            break;
        case 1:
            MXC_PWRSEQ->lpwken1 |= wu_pins->mask;
            break;
        case 2:
            MXC_PWRSEQ->lpwken2 |= wu_pins->mask;
            break;
        case 3:
            MXC_PWRSEQ->lpwken3 |= wu_pins->mask;
            break;
    }
}

/* ************************************************************************** */
void LP_DisableGPIOWakeup(gpio_cfg_t *wu_pins)
{
    switch (wu_pins->port) {
        case 0:
            MXC_PWRSEQ->lpwken0 &= ~wu_pins->mask;
            break;
        case 1:
            MXC_PWRSEQ->lpwken1 &= ~wu_pins->mask;
            break;
        case 2:
            MXC_PWRSEQ->lpwken2 &= ~wu_pins->mask;
            break;
        case 3:
            MXC_PWRSEQ->lpwken3 &= ~wu_pins->mask;
            break;
    }
    
    if ((MXC_PWRSEQ->lpwken0 == 0) &&
            (MXC_PWRSEQ->lpwken0 == 0) &&
            (MXC_PWRSEQ->lpwken0 == 0) &&
            (MXC_PWRSEQ->lpwken0 == 0)) {
        MXC_GCR->pm &= ~MXC_F_GCR_PM_GPIOWKEN;
    }
}

/* ************************************************************************** */
void LP_EnterSleepMode(void)
{
    LP_ClearWakeStatus();
    
    /* Clear SLEEPDEEP bit */
    SCB->SCR &= ~SCB_SCR_SLEEPDEEP_Msk;
    
    /* Go into Sleep mode and wait for an interrupt to wake the processor */
    __WFI();
}

/* ************************************************************************** */
void LP_EnterBackgroundMode(void)
{
    int restoreSysClock = 0;
    int restoreHBClock = 0;
    int restoreSCacheClock = 0;
    int restoreSPIXClock = 0;
    uint32_t lpcn =0;
    LP_ClearWakeStatus();
    
    //make sure power monitors are in reset mode.
    lpcn = MXC_PWRSEQ->lpcn & ~(MXC_F_PWRSEQ_LPCN_VDDIOHMD | MXC_F_PWRSEQ_LPCN_PORVDDIOMD 
          | MXC_F_PWRSEQ_LPCN_PORVDDIOHMD | MXC_F_PWRSEQ_LPCN_VDDBMD | MXC_F_PWRSEQ_LPCN_VDDCMD | MXC_F_PWRSEQ_LPCN_VRTCMD 
          | MXC_F_PWRSEQ_LPCN_VDDAMD | MXC_F_PWRSEQ_LPCN_VDDIOMD);

    /* Set background mode enable. */
    lpcn |= MXC_F_PWRSEQ_LPCN_BCKGRND;
    MXC_PWRSEQ->lpcn = lpcn;
    
    /* Set SLEEPDEEP bit */
    SCB->SCR |= SCB_SCR_SLEEPDEEP_Msk;
    
    /* Cannot enter BACKGROUND mode with a system clock faster than 2x of crypto clock. */
    /* Divide down if necessary. */
    if ((MXC_GCR->clkcn & MXC_F_GCR_CLKCN_CLKSEL) == MXC_S_GCR_CLKCN_CLKSEL_HIRC96) {
        if ((MXC_GCR->clkcn & MXC_F_GCR_CLKCN_PSC) == MXC_S_GCR_CLKCN_PSC_DIV1) {
            restoreSysClock = 1;
            MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_PSC, MXC_S_GCR_CLKCN_PSC_DIV2);
        }
    }
    /* These clocks need to be on during BACKGROUND mode. */
    if (!SYS_IsClockEnabled(SYS_PERIPH_CLOCK_HBC)) {
        restoreHBClock = 1;
        SYS_ClockEnable(SYS_PERIPH_CLOCK_HBC);
    }
    if (!SYS_IsClockEnabled(SYS_PERIPH_CLOCK_SCACHE)) {
        restoreSCacheClock = 1;
        SYS_ClockEnable(SYS_PERIPH_CLOCK_SCACHE);
    }
    if (!SYS_IsClockEnabled(SYS_PERIPH_CLOCK_SPIXIPD)) {
        restoreSPIXClock = 1;
        SYS_ClockEnable(SYS_PERIPH_CLOCK_SPIXIPD);
    }
    
    /* Go into Sleep mode and wait for an interrupt to wake the processor */
    __WFI();
    
    /* Restore to the original clock settings. */
    if (restoreSysClock) {
        MXC_SETFIELD(MXC_GCR->clkcn, MXC_F_GCR_CLKCN_PSC, MXC_S_GCR_CLKCN_PSC_DIV1);
    }
    if (restoreHBClock) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_HBC);
    }
    if (restoreSCacheClock) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SCACHE);
    }
    if (restoreSPIXClock) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SPIXIPD);
    }
    
}

/* ************************************************************************** */
void LP_EnterDeepSleepMode(void)
{
    int restoreHIRC = 0;
    int restoreHBClock = 0;
    int restoreSCacheClock = 0;
    int restoreSPIXClock = 0;
    uint32_t lpcn =0;

    LP_ClearWakeStatus();
    
    //make sure power monitors are in reset mode.
    lpcn = MXC_PWRSEQ->lpcn & ~(MXC_F_PWRSEQ_LPCN_VDDIOHMD | MXC_F_PWRSEQ_LPCN_PORVDDIOMD 
          | MXC_F_PWRSEQ_LPCN_PORVDDIOHMD | MXC_F_PWRSEQ_LPCN_VDDBMD | MXC_F_PWRSEQ_LPCN_VDDCMD | MXC_F_PWRSEQ_LPCN_VRTCMD 
          | MXC_F_PWRSEQ_LPCN_VDDAMD | MXC_F_PWRSEQ_LPCN_VDDIOMD);

    /* Clear background mode enable, enable power failure monitor, Bandgap is always on. */
    lpcn &= ~(MXC_F_PWRSEQ_LPCN_BCKGRND | MXC_F_PWRSEQ_LPCN_BGOFF |
                          MXC_F_PWRSEQ_LPCN_PORVDDCMD);
    MXC_PWRSEQ->lpcn = lpcn;
    /* Enable fast wakeup */
    lpcn |= 0x400;
    lpcn |= 1 << 26;
    MXC_PWRSEQ->lpcn = lpcn;
    
    /* Set SLEEPDEEP bit */
    SCB->SCR |= SCB_SCR_SLEEPDEEP_Msk;
    
    /* Enable the clocks that must be turned on during DEEPSLEEP */
    if ((MXC_GCR->clkcn & MXC_F_GCR_CLKCN_HIRC_EN) == 0) {
        restoreHIRC = 1;
        MXC_GCR->clkcn |= MXC_F_GCR_CLKCN_HIRC_EN;
    }
    if (!SYS_IsClockEnabled(SYS_PERIPH_CLOCK_HBC)) {
        restoreHBClock = 1;
        SYS_ClockEnable(SYS_PERIPH_CLOCK_HBC);
    }
    if (!SYS_IsClockEnabled(SYS_PERIPH_CLOCK_SCACHE)) {
        restoreSCacheClock = 1;
        SYS_ClockEnable(SYS_PERIPH_CLOCK_SCACHE);
    }
    if (!SYS_IsClockEnabled(SYS_PERIPH_CLOCK_SPIXIPD)) {
        restoreSPIXClock = 1;
        SYS_ClockEnable(SYS_PERIPH_CLOCK_SPIXIPD);
    }
    
    /* Go into Deepsleep mode and wait for an interrupt to wake the processor */
    __WFI();

    /* Disable the clocks that were disabled prior to calling this function. */
    if (restoreHIRC) {
        MXC_GCR->clkcn &= ~MXC_F_GCR_CLKCN_HIRC_EN;
    }
    if (restoreHBClock) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_HBC);
    }
    if (restoreSCacheClock) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SCACHE);
    }
    if (restoreSPIXClock) {
        SYS_ClockDisable(SYS_PERIPH_CLOCK_SPIXIPD);
    }
    
}

/* ************************************************************************** */
void LP_EnterBackupMode(void)
{
    LP_ClearWakeStatus();
    
    MXC_GCR->pm &= ~MXC_F_GCR_PM_MODE;
    MXC_GCR->pm |= MXC_S_GCR_PM_MODE_BACKUP;
    while (1);
}
