#include "lcd_power_control.h"
#include "console_type_detection.h"
#include "led_and_backlight_requests.h"
#include "registers.h"
#include "power_library_init.h"

u32 PMi_SetLEDAsync(u32 status, PMCallback callback, void *arg);
u32 PMi_SetLED(u32 status);

BOOL PMi_SetLCDPower(u32 sw, u32 led, BOOL skip, BOOL isSync) {
    switch (sw) {
        case 1:
            if (!skip) {
                if (SYSTEM_WORK_PTR->mVblankCount - PMi_LCDCount <= 7) {
                    return FALSE;
                }
            }
            if (led != 0) {
                if (isSync) {
                    PMi_SetLED(led);
                } else {
                    PMi_SetLEDAsync(led, NULL, NULL);
                }
            }
            reg_GX_POWCNT |= 1;
            break;
        case 0:
            reg_GX_POWCNT &= ~1;
            PMi_LCDCount = SYSTEM_WORK_PTR->mVblankCount;
            if (led != 0) {
                if (isSync) {
                    PMi_SetLED(led);
                } else {
                    PMi_SetLEDAsync(led, NULL, NULL);
                }
            }
            break;
    }
    return TRUE;
}

BOOL PM_SetLCDPower(u32 sw) {
    if (sw != POWER_SWITCH_ARG_ON) {
        sw = POWER_SWITCH_ARG_OFF;
    }
    return PMi_SetLCDPower(sw, 0, FALSE, TRUE);
}

// Returns bit 0 of reg_GX_POWCNT: 1 while the screens are powered.
BOOL PM_GetLCDPower(void) {
    return (reg_GX_POWCNT & 1) != 0 ? TRUE : FALSE;
}

// Puts info first in *listp.
void PMi_PrependList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info) {
    if (listp != NULL) {
        info->mNext = *listp;
        *listp = info;
    }
}
