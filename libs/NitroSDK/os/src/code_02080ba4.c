#include "code_02080ba4.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080b4c.h"
#include "code_0207ec80.h"

u16 OSi_UseVAlarm;
u32 OSi_VFrameCount;
u32 OSi_PreviousVCount;
u32 OSi_VAlarmQueue[2];

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);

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
