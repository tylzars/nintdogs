#include "sound_channel_alarm_and_capture_locks.h"
#include "sound_fader_target_value.h"
#include "sound_command_queue.h"
#include "sound_timer_channel_commands.h"
#include "sleep_callback_add_delete.h"
#include "sound_command_requests.h"
#include "sequence_player_control.h"

void NNS_SndUnlockChannel(u32 channels);
void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info);
void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info);
BOOL SND_FlushCommand(u32 flags);
s32 SND_GetCurrentCommandTag(void);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void SND_WaitForCommandProc(u32 tag);
void NNS_SndFreeAlarm(s32 alarm);
void NNS_FndRemoveListObject(NNSFndList *list, void *object);

void NNS_FndAppendListObject(NNSFndList *list, void *object);

void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);

void ForceStopSeq(NNSSndSeqPlayer *seq);
void *NNS_FndGetNextListObject(NNSFndList *list, void *object);

void SND_LockChannel(u32 chBitMask, u32 flags);
extern u32 sChannelLock;
void SND_UnlockChannel(u32 chBitMask, u32 flags);

// Locks the channels in channels unless one of them is already locked.
BOOL NNS_SndLockChannel(u32 channels) {
    if (channels == 0) {
        return TRUE;
    }
    if (channels & sChannelLock) {
        return FALSE;
    }
    SND_LockChannel(channels, 0);
    sChannelLock |= channels;
    return TRUE;
}

// Unlocks the channels in channels.
void NNS_SndUnlockChannel(u32 channels) {
    if (channels == 0) {
        return;
    }
    SND_UnlockChannel(channels, 0);
    sChannelLock &= ~channels;
}

extern u32 sCaptureLock;

BOOL NNS_SndLockCapture(u32 captures) {
    if (captures & sCaptureLock) {
        return FALSE;
    }
    sCaptureLock |= captures;
    return TRUE;
}

u32 sChannelLock;
u32 sCaptureLock;
u32 sAlarmLock;

void NNS_SndUnlockCapture(u32 captures) {
    sCaptureLock &= ~captures;
}

s32 NNS_SndAllocAlarm(void) {
    s32 i;
    u32 alarmBit;

    alarmBit = 1;
    for (i = 0; i < 8; i++) {
        if (!(sAlarmLock & alarmBit)) {
            sAlarmLock |= alarmBit;
            return i;
        }
        alarmBit <<= 1;
    }
    return -1;
}

void NNS_SndFreeAlarm(s32 alarm) {
    sAlarmLock &= ~(1 << alarm);
}

void NNSi_SndInitResourceMgr(void) {
    sChannelLock = 0;
    sCaptureLock = 0;
    sAlarmLock = 0;
}
