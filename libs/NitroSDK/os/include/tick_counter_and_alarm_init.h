#pragma once

#include "registers.h"

typedef struct TickReading {
    /* 00 */ u16 mCounter;
    /* 04 */ u64 mOverflowCount;
} TickReading;

#ifdef __cplusplus
extern "C" {
#endif

void OSi_SetTimerReserved(u32 timerNum);
u64 OS_GetTick(void);
void OSi_CountUpTick(void);
void OS_InitTick(void);
void OS_InitAlarm(void);
void OS_InitVAlarm(void);

#ifdef __cplusplus
}
#endif
