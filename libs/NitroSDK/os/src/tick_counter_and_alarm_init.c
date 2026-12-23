#include "tick_counter_and_alarm_init.h"
#include "code_0207ec80.h"

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
extern u32 OSi_VAlarmQueue[2];
extern u32 OSi_PreviousVCount;
extern u32 OSi_VFrameCount;
extern u16 OSi_UseVAlarm;
extern u32 OSi_AlarmQueue[2];
extern u16 OSi_UseAlarm;
extern volatile u64 gTickCount;
void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(u32));
extern u16 OSi_UseTick;
extern u32 OSi_NeedResetTimer;
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);
void OSi_EnterTimerCallback(s32 timerNo, void (*callback)(u32), s32 arg);
u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
extern u16 OSi_TimerReserved;

void OS_InitVAlarm(void) {
    if (OSi_UseVAlarm != 0) {
        return;
    }
    OSi_UseVAlarm = 1;
    OSi_VAlarmQueue[0] = 0;
    OSi_VAlarmQueue[1] = 0;
    OS_DisableIrqMask(4);
    OSi_VFrameCount = 0;
    OSi_PreviousVCount = 0;
}

void OS_InitAlarm(void) {
    if (OSi_UseAlarm != 0) {
        return;
    }
    OSi_UseAlarm = 1;
    OSi_SetTimerReserved(1);
    OSi_AlarmQueue[0] = 0;
    OSi_AlarmQueue[1] = 0;
    OS_DisableIrqMask(16);
}

void OS_InitTick(void) {
    if (OSi_UseTick != 0) {
        return;
    }
    OSi_UseTick = 1;
    OSi_SetTimerReserved(0);
    gTickCount = 0;
    reg_OS_TM0CNT_H = 0;
    reg_OS_TM0CNT_L = 0;
    reg_OS_TM0CNT_H = 0xc1;
    OS_SetIrqFunction(8, (void (*)(u32))OSi_CountUpTick);
    OS_EnableIrqMask(8);
    OSi_NeedResetTimer = 0;
}

void OSi_CountUpTick(void) {
    gTickCount += 1;
    if (OSi_NeedResetTimer != 0) {
        reg_OS_TM0CNT_H = 0;
        reg_OS_TM0CNT_L = 0;
        reg_OS_TM0CNT_H = 0xc1;
        OSi_NeedResetTimer = 0;
    }
    OSi_EnterTimerCallback(0, (void (*)(u32)) OSi_CountUpTick, 0);
}

u64 OS_GetTick(void) {
    volatile TickReading reading;
    u32 enabled;

    enabled = OS_DisableInterrupts();
    reading.mCounter = reg_OS_TM0CNT_L;
    reading.mOverflowCount = gTickCount & 0xffffffffffffULL;
    if ((reg_OS_IF & 8) != 0 && (reading.mCounter & 0x8000) == 0) {
        reading.mOverflowCount += 1;
    }
    OS_RestoreInterrupts(enabled);
    return (reading.mOverflowCount << 16) | reading.mCounter;
}

void OSi_SetTimerReserved(u32 timerNum) {
    OSi_TimerReserved |= 1 << timerNum;
}
