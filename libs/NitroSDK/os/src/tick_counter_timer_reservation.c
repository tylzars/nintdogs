#include "tick_counter_timer_reservation.h"
#include "registers.h"
#include "card_enable_and_result.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "interrupt_handler_setter.h"

u16 OSi_TimerReserved;
u16 OSi_UseTick;
u32 OSi_NeedResetTimer;
volatile u64 gTickCount;

void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(u32));
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);
void OSi_EnterTimerCallback(s32 timerNo, void (*callback)(u32), s32 arg);
u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);

void OS_InitTick(void) {
    if (OSi_UseTick) {
        return;
    }
    OSi_UseTick = TRUE;
    OSi_SetTimerReserved(0);
    gTickCount = 0;
    reg_OS_TM0CNT_H = 0;
    reg_OS_TM0CNT_L = 0;
    reg_OS_TM0CNT_H = 0xc1;
    OS_SetIrqFunction(8, (void (*)(u32)) OSi_CountUpTick);
    OS_EnableIrqMask(8);
    OSi_NeedResetTimer = FALSE;
}

void OSi_CountUpTick(void) {
    gTickCount++;
    if (OSi_NeedResetTimer) {
        reg_OS_TM0CNT_H = 0;
        reg_OS_TM0CNT_L = 0;
        reg_OS_TM0CNT_H = 0xc1;
        OSi_NeedResetTimer = FALSE;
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
        reading.mOverflowCount++;
    }
    OS_RestoreInterrupts(enabled);
    return (reading.mOverflowCount << 16) | reading.mCounter;
}

void OSi_SetTimerReserved(u32 timerNum) {
    OSi_TimerReserved |= 1 << timerNum;
}
