#pragma once

#include "registers.h"
#include "code_020701bc.h"

#ifdef __cplusplus
extern "C" {
#endif

void PMi_PrependList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
BOOL PM_GetLCDPower(void);
BOOL PM_SetLCDPower(u32 sw);
BOOL PMi_SetLCDPower(u32 sw, u32 led, u32 skip, u32 isSync);

#ifdef __cplusplus
}
#endif
