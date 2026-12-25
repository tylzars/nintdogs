#pragma once

#include "types.h"

typedef void (*PMCallback)(u32 result, void *arg);

u32 PM_ForceToPowerOffAsync(PMCallback callback, void *arg);
u32 PM_ForceToPowerOff(void);
u32 PM_SetAmp(u32 status);
