#pragma once

#include "code_020c5e0c.h"
#include "sound_sequence_players.h"

typedef struct NNSSndPlayer {
    /* 00 */ NNSFndList mPlayerList;
    /* 0c */ NNSFndList mHeapList;
    /* 18 */ u32 mPlayableSeqCount;
    /* 1c */ s32 mAllocChBitFlag;
    /* 20 */ u8 mVolume;
    /* 21 */ u8 mUnk_21[3];
} NNSSndPlayer;

extern struct NNSSndSeqPlayer sSeqPlayer[];

void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount);
void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels);
BOOL NNS_SndPlayerCreateHeap(int index, NNSSndHeap *heap, u32 size);
void func_02070f88(struct NNSSndSeqPlayer **handle, s32 fadeSteps);
void func_02070f18(s32 seqArcNo, s32 index, s32 fadeSteps);
void func_02070f08(struct NNSSndSeqPlayer **handle, s32 pause);
void func_02070efc(struct NNSSndSeqPlayer **handle);
void NNS_SndHandleReleaseSeq(NNSSndSeqPlayer **handle);
NNSSndSeqPlayer *NNS_SndPlayerSetVolume(NNSSndSeqPlayer **handle, int volume);
void NNS_SndPlayerSetInitialVolume(NNSSndSeqPlayer **handle, int volume);
void NNS_SndPlayerMoveVolume(NNSSndSeqPlayer **handle, int target, int steps);
void func_02070e4c(NNSSndSeqPlayer **handle, int priority);
void func_02070e1c(struct NNSSndSeqPlayer **handle, s32 tracks, s32 mute);
void NNS_SndPlayerSetTrackVolume(NNSSndSeqPlayer **handle, u32 tracks, int volume);
void func_02070dac(struct NNSSndSeqPlayer **handle, s32 tracks, s32 pitch);
void func_02070d7c(struct NNSSndSeqPlayer **handle, s32 tracks, s32 pan);
void SetSndTrackParam1a(struct NNSSndSeqPlayer **handle, s32 trackBitMask, s32 value);
void func_02070d1c(struct NNSSndSeqPlayer **handle, s32 tracks, s32 speed);
void func_02070cec(struct NNSSndSeqPlayer **handle, s32 ratio);
void NNS_SndPlayerSetSeqNo(NNSSndSeqPlayer **handle, int number);
void NNS_SndPlayerSetSeqArcNo(NNSSndSeqPlayer **handle, int archive, int index);
s32 GetSndSeqNo(struct NNSSndSeqPlayer **handle);
s32 GetSndSeqArcNo(struct NNSSndSeqPlayer **handle);
s32 GetSndSeqArcIndex(struct NNSSndSeqPlayer **handle);
BOOL NNS_SndPlayerReadVariable(NNSSndSeqPlayer **handle, int variable, s16 *value);
BOOL NNS_SndPlayerWriteVariable(NNSSndSeqPlayer **handle, int variable, s16 value);
s32 func_02070b98(s32 variable, s32 value);
void NNSi_SndPlayerInit(void);
void func_02070984(void);
NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndSeqPlayer **handle, int index, int priority);
void func_020708bc(NNSSndSeqPlayer *seq);
void func_02070840(NNSSndSeqPlayer *seq, const void *base, u32 offset, SNDBankData *bank);
void NNSi_SndPlayerStopSeq(NNSSndSeqPlayer *seq, int fadeSteps);
void func_02070798(struct NNSSndSeqPlayer *seq, s32 pause);
NNSSndHeap *NNSi_SndPlayerAllocHeap(int index, NNSSndSeqPlayer *seq);
void func_020706f4(NNSSndSeqPlayer *seq);
void InsertPlayerList(NNSSndPlayer *player, NNSSndSeqPlayer *seq);
void InsertPrioList(NNSSndSeqPlayer *seq);
void ForceStopSeq(NNSSndSeqPlayer *seq);
NNSSndSeqPlayer *AllocSeqPlayer(int priority);
void ShutdownPlayer(NNSSndSeqPlayer *seq);
void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SetPlayerPriority(NNSSndSeqPlayer *seq, int priority);
