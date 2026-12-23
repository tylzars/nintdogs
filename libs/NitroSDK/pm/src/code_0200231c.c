#include "code_0200231c.h"
#include "console_type_detection.h"
#include "code_02002754.h"
#include "code_020027fc.h"

extern u32 PMi_LCDCount;
u32 PMi_SetLEDAsync(u32 status, PMCallback callback, void *arg);
u32 PMi_SetLED(u32 status);

BOOL PMi_SetLCDPower(u32 sw, u32 led, u32 skip, u32 isSync) {
    switch (sw) {
        case 1:
            if (skip == 0) {
                if (SYSTEM_WORK_PTR->mVblankCount - PMi_LCDCount <= 7) {
                    return FALSE;
                }
            }
            if (led != 0) {
                if (isSync != 0) {
                    PMi_SetLED(led);
                } else {
                    PMi_SetLEDAsync(led, 0, 0);
                }
            }
            reg_GX_POWCNT |= 1;
            break;
        case 0:
            reg_GX_POWCNT &= ~1;
            PMi_LCDCount = SYSTEM_WORK_PTR->mVblankCount;
            if (led != 0) {
                if (isSync != 0) {
                    PMi_SetLED(led);
                } else {
                    PMi_SetLEDAsync(led, 0, 0);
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
    return PMi_SetLCDPower(sw, 0, 0, 1);
}

// Returns bit 0 of reg_GX_POWCNT: 1 while the screens are powered.
BOOL PM_GetLCDPower(void) {
    return (reg_GX_POWCNT & 1) != 0 ? TRUE : FALSE;
}

// Puts info first in *listp.
void PMi_PrependList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info) {
    if (listp != 0) {
        info->mNext = *listp;
        *listp = info;
    }
}
