#include "alarm_library_init.h"
#include "tick_counter_timer_reservation.h"
#include "interrupt_callbacks_and_enable_mask.h"

u16 OSi_UseAlarm;
u32 OSi_AlarmQueue[2];

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);

void OS_InitAlarm(void) {
    if (OSi_UseAlarm) {
        return;
    }
    OSi_UseAlarm = TRUE;
    OSi_SetTimerReserved(1);
    OSi_AlarmQueue[0] = 0;
    OSi_AlarmQueue[1] = 0;
    OS_DisableIrqMask(16);
}
