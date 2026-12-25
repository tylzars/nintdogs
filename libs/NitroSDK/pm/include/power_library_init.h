#pragma once

#include "power_register_write_async.h"
#include "power_management_commands.h"
#include "power_callback_lists.h"

#define MICROPHONE_BUFFER_ALIGNMENT_MASK 0x1f
#define MICROPHONE_MIN_SAMPLING_RATE 0x400
#define POWER_SWITCH_OFF 0
#define POWER_SWITCH_ON 1

extern PMSleepCallbackInfo *PMi_PreSleepCallbackList;
extern PMSleepCallbackInfo *PMi_PostSleepCallbackList;
extern u32 PMi_LCDCount;
extern PMiWork PMi_Work;
extern volatile s32 PMi_SleepEndFlag;
extern volatile s32 PMi_SyncFlag;
extern PMData16 PMi_RegisterBuffer[4];

void InitPower(void);
