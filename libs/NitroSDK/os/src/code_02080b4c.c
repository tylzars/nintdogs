#include "code_02080b4c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_0207ec80.h"

u16 OSi_UseAlarm;
u32 OSi_AlarmQueue[2];

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);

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
