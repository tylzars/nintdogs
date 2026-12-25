#include "sound_timer_channel_commands.h"
#include "sound_alarm_and_shared_work_init.h"
#include "sound_command_requests.h"

void PushCommand_impl(u32 id, u32 firstArg, u32 secondArg, u32 thirdArg, u32 fourthArg);
u32 SNDi_IncAlarmId(u32 alarmNo);

// Sets which channels the tracks in trackBitMask may use.
void SND_SetTrackAllocatableChannel(int playerNo, u32 trackBitMask, u32 chBitMask) {
    PushCommand_impl(9, playerNo, trackBitMask, chBitMask, 0);
}

// Starts the channels, captures and alarms in the three bit masks together.
void SND_StartTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags) {
    PushCommand_impl(0xc, chBitMask, capBitMask, alarmBitMask, flags);
}

// Counts up the id of each alarm in alarmBitMask, then stops the channels, captures and alarms in the three bit masks.
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags) {
    int alarmNo;
    u32 mask;

    mask = alarmBitMask;
    for (alarmNo = 0; alarmNo < 8 && mask != 0; alarmNo++, mask >>= 1) {
        if (mask & 1) {
            SNDi_IncAlarmId(alarmNo);
        }
    }
    PushCommand_impl(0xd, chBitMask, capBitMask, alarmBitMask, flags);
}
