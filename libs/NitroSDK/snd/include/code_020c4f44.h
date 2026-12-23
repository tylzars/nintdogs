#pragma once

#include "types.h"

typedef void (*SNDAlarmHandler)(void *);

#ifdef __cplusplus
extern "C" {
#endif

void SND_SetupAlarm(int alarmNo, u32 tick, u32 period, SNDAlarmHandler handler, void *arg);

#ifdef __cplusplus
}
#endif
