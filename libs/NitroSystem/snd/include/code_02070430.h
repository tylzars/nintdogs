#pragma once

#include "wave_data_and_bank_access.h"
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
void NNS_SndPlayerStopSeq(struct NNSSndSeqPlayer **handle, s32 fadeSteps);
void StopSeqPlayersBySeqNoAndArc(s32 seqArcNo, s32 index, s32 fadeSteps);
void NNS_SndPlayerPause(struct NNSSndSeqPlayer **handle, s32 pause);
void NNS_SndHandleInit(struct NNSSndSeqPlayer **handle);
void NNS_SndHandleReleaseSeq(NNSSndSeqPlayer **handle);
NNSSndSeqPlayer *NNS_SndPlayerSetVolume(NNSSndSeqPlayer **handle, int volume);
void NNS_SndPlayerSetInitialVolume(NNSSndSeqPlayer **handle, int volume);
void NNS_SndPlayerMoveVolume(NNSSndSeqPlayer **handle, int target, int steps);
void NNS_SndPlayerSetChannelPriority(NNSSndSeqPlayer **handle, int priority);
void NNS_SndPlayerSetTrackMuteEx(struct NNSSndSeqPlayer **handle, s32 tracks, s32 mute);
void NNS_SndPlayerSetTrackVolume(NNSSndSeqPlayer **handle, u32 tracks, int volume);
void NNS_SndPlayerSetTrackPitch(struct NNSSndSeqPlayer **handle, s32 tracks, s32 pitch);
void NNS_SndPlayerSetTrackPan(struct NNSSndSeqPlayer **handle, s32 tracks, s32 pan);
void SetSndTrackParam1a(struct NNSSndSeqPlayer **handle, s32 trackBitMask, s32 value);
void NNS_SndPlayerSetTrackModSpeed(struct NNSSndSeqPlayer **handle, s32 tracks, s32 speed);
void NNS_SndPlayerSetTempoRatio(struct NNSSndSeqPlayer **handle, s32 ratio);
void NNS_SndPlayerSetSeqNo(NNSSndSeqPlayer **handle, int number);
void NNS_SndPlayerSetSeqArcNo(NNSSndSeqPlayer **handle, int archive, int index);
s32 GetSndSeqNo(struct NNSSndSeqPlayer **handle);
s32 GetSndSeqArcNo(struct NNSSndSeqPlayer **handle);
s32 GetSndSeqArcIndex(struct NNSSndSeqPlayer **handle);
BOOL NNS_SndPlayerReadVariable(NNSSndSeqPlayer **handle, int variable, s16 *value);
BOOL NNS_SndPlayerWriteVariable(NNSSndSeqPlayer **handle, int variable, s16 value);
BOOL NNS_SndPlayerWriteGlobalVariable(s32 variable, s32 value);
void NNSi_SndPlayerInit(void);
void NNSi_SndPlayerMain(void);
NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndSeqPlayer **handle, int index, int priority);
void NNSi_SndPlayerFreeSeqPlayer(NNSSndSeqPlayer *seq);
void NNSi_SndPlayerStartSeq(NNSSndSeqPlayer *seq, const void *base, u32 offset, SNDBankData *bank);
void NNSi_SndPlayerStopSeq(NNSSndSeqPlayer *seq, int fadeSteps);
void NNSi_SndPlayerPause(struct NNSSndSeqPlayer *seq, s32 pause);
NNSSndHeap *NNSi_SndPlayerAllocHeap(int index, NNSSndSeqPlayer *seq);
void InitPlayer(NNSSndSeqPlayer *seq);
void InsertPlayerList(NNSSndPlayer *player, NNSSndSeqPlayer *seq);
void InsertPrioList(NNSSndSeqPlayer *seq);
void ForceStopSeq(NNSSndSeqPlayer *seq);
NNSSndSeqPlayer *AllocSeqPlayer(int priority);
void ShutdownPlayer(NNSSndSeqPlayer *seq);
void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SetPlayerPriority(NNSSndSeqPlayer *seq, int priority);
