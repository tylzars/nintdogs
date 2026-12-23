#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WMi_CheckStateEx(s32 paramNum, ...);
s32 WMi_CheckIdle(void);
s32 WMi_CheckInitialized(void);

#ifdef __cplusplus
}
#endif
