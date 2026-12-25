#include "sound_alarm_and_shared_work_init.h"
#include "sound_command_requests.h"

u8 SNDi_SetAlarmHandler(int alarmNo, SNDAlarmHandler handler, void *arg);
void PushCommand_impl(u32 id, u32 firstArg, u32 secondArg, u32 thirdArg, u32 fourthArg);

// Stores handler and arg for the alarm and sends its timing; the alarm id byte that SNDi_SetAlarmHandler returns goes
// with it.
void SND_SetupAlarm(int alarmNo, u32 tick, u32 period, SNDAlarmHandler handler, void *arg) {
    u32 id;

    id = SNDi_SetAlarmHandler(alarmNo, handler, arg);
    PushCommand_impl(0x12, alarmNo, tick, period, id);
}
