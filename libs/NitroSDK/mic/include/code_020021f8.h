#pragma once

#include "types.h"
#include "code_020701bc.h"
#include "code_020702d4.h"

extern PMSleepCallbackInfo *data_0214cd08;
extern PMSleepCallbackInfo *data_0214cd10;

void PM_DeletePostSleepCallback(PMSleepCallbackInfo *info);
void PM_DeletePreSleepCallback(PMSleepCallbackInfo *info);
void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info);
void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info);
