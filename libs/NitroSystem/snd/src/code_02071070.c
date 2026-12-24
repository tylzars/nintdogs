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
void SND_StartTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void PM_AppendPostSleepCallback(PMSleepCallbackInfo *a0);
void PM_PrependPreSleepCallback(PMSleepCallbackInfo *a0);
extern NNSSndStrmChannel sStrmChannel[16];
void SND_SetChannelVolume(u32 chBitMask, int volume, int shift);
u16 SND_CalcChannelVolume(s32 dB);
BOOL SND_FlushCommand(u32 flags);
s32 SND_GetCurrentCommandTag(void);
void PM_DeletePreSleepCallback(PMSleepCallbackInfo *a0);
void PM_DeletePostSleepCallback(PMSleepCallbackInfo *a0);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void SND_WaitForCommandProc(u32 tag);
extern NNSFndList sStrmList;
void NNS_SndFreeAlarm(s32 alarm);
void NNS_FndRemoveListObject(NNSFndList *list, void *object);

NNSFndList sStrmList;
NNSSndStrmChannel sStrmChannel[16];

// Unlocks the channels of the stream.
void NNS_SndStrmFreeChannel(NNSSndStrm *stream) {
    if (stream->mChBitMask == 0) {
        return;
    }
    NNS_SndUnlockChannel(stream->mChBitMask);
    stream->mChBitMask = 0;
    stream->mNumChannels = 0;
}

// Starts the timers of the stream and, on the first start, adds its sleep callbacks.
void NNS_SndStrmStart(NNSSndStrm *stream) {
    SND_StartTimer(stream->mChBitMask, 0, 1 << stream->mAlarmNo, 0);
    if (stream->mStartFlag) {
        return;
    }
    PM_PrependPreSleepCallback(&stream->mPreSleepInfo);
    PM_AppendPostSleepCallback(&stream->mPostSleepInfo);
    stream->mStartFlag = 1;
}

// Stops the stream when it is set up.
void NNS_SndStrmStop(NNSSndStrm *stream) {
    if (stream->mActiveFlag) {
        ForceStopStrm(stream);
    }
}

// Sets NNSSndStrm.mVolume and the volume of every channel of the stream, added to the volume of the channel.
void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume) {
    u32 channel;
    s32 channelIndex;
    s32 level;

    stream->mVolume = volume;
    for (channelIndex = 0; channelIndex < stream->mNumChannels; channelIndex++) {
        channel = stream->mChannelNo[channelIndex];
        level = SND_CalcChannelVolume(stream->mVolume + sStrmChannel[channel].mVolume);
        SND_SetChannelVolume(1 << channel, level & 0xff, level >> 8);
    }
}

// Stops the timers and the sleep callbacks of a started stream, waits for the sound commands, and shuts it down.
void ForceStopStrm(NNSSndStrm *stream) {
    u32 tag;

    if (stream->mStartFlag) {
        SND_StopTimer(stream->mChBitMask, 0, 1 << stream->mAlarmNo, 0);
        PM_DeletePreSleepCallback(&stream->mPreSleepInfo);
        PM_DeletePostSleepCallback(&stream->mPostSleepInfo);
        stream->mStartFlag = 0;
        tag = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(tag);
    }
    ShutdownStrm(stream);
}

// Frees the alarm of the stream, removes it from the stream list and marks it not set up.
void ShutdownStrm(NNSSndStrm *stream) {
    NNS_SndFreeAlarm(stream->mAlarmNo);
    NNS_FndRemoveListObject(&sStrmList, stream);
    stream->mActiveFlag = 0;
}

void NNS_FndAppendListObject(NNSFndList *list, void *object);

void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);

void ForceStopSeq(NNSSndSeqPlayer *seq);
void *NNS_FndGetNextListObject(NNSFndList *list, void *object);
