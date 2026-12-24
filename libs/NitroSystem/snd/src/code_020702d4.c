#include "code_020702d4.h"
#include "code_020703a4.h"
#include "code_02071050.h"
#include "sound_player_control.h"
#include "code_02070f98.h"
#include "code_02070efc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02070798.h"
#include "code_020707e0.h"
#include "code_02070c3c.h"
#include "code_02070e7c.h"
#include "code_02070e1c.h"
#include "code_020c4f10.h"
#include "code_020c51d4.h"
#include "code_02070ddc.h"
#include "code_020c514c.h"
#include "finished_command_and_player_status.h"
#include "code_02070cec.h"
#include "code_020c50ac.h"
#include "code_020c50d4.h"
#include "code_020c50fc.h"
#include "code_020c5204.h"
#include "code_02070ca8.h"
#include "code_02070bb4.h"
#include "code_02070b98.h"
#include "code_02070ae0.h"
#include "types.h"
#include "code_02070984.h"
#include "code_020737fc.h"
#include "code_02073674.h"
#include "code_020c5ce8.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_020c531c.h"
#include "sound_fader.h"
#include "code_020708c8.h"
#include "code_02070840.h"
#include "code_020706f4.h"
#include "code_020c4fd4.h"
#include "code_020c5274.h"
#include "code_020723ec.h"
#include "sound_sequence_players.h"
#include "code_02072340.h"
#include "sound_fader_init.h"
#include "sound_main_init_and_channel_locks.h"
#include "code_020701bc.h"
#include "code_02071254.h"

void NNS_SndUnlockChannel(u32 channels);
void PM_AppendPostSleepCallback(PMSleepCallbackInfo *a0);
void PM_PrependPreSleepCallback(PMSleepCallbackInfo *a0);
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
