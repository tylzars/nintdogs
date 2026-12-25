#pragma once

#include "types.h"

struct NNSSndSeqPlayer;
struct JingleWork;
struct MusicWork;

struct JingleWork {
    /* 00 */ struct NNSSndSeqPlayer *mJingleHandle;
    /* 04 */ s32 mMusicDivisor;
    /* 08 */ s32 mRestoreFrameCount;
    /* 0c */ s32 mIsRestorePending;
    /* 10 */ s32 mUnk_10;
};

struct MusicWork {
    /* 000 */ struct NNSSndSeqPlayer *mMusicHandle;
    /* 004 */ struct NNSSndSeqPlayer *mItemMusicHandle;
    /* 008 */ struct NNSSndSeqPlayer *mRecordNoiseHandle;
    /* 00c */ s16 mMusicVolume;
    /* 00e */ u16 mMusicVolumePercent;
    /* 010 */ u16 mUnmutePercent;
    /* 012 */ s16 mLastSeqVariables;
    /* 014 */ s32 pad_14[1];
    /* 018 */ u16 mFadeFrames;
    /* 01a */ u16 mFadeFrameCount;
    /* 01c */ s32 mIsFading;
    /* 020 */ s16 mScreenOffSeqArcNo;
    /* 022 */ s16 mItemMusicVolume;
    /* 024 */ u16 mItemMusicPercent;
    /* 026 */ s16 mItemMusicSeqNo;
    /* 028 */ u16 mIsItemMusicPending;
    /* 02a */ u8 pad_2a[0x2];
    /* 02c */ s32 mIsItemMusicOn;
    /* 030 */ s16 mRecordStartPos;
    /* 032 */ s16 mSpeedOffset;
    /* 034 */ s16 mRecordSeqPos;
    /* 036 */ u16 mIsReactionLimited;
    /* 038 */ u16 mSilentFrames;
    /* 03a */ u8 pad_3a[0x2];
    /* 03c */ s32 mRecordPlayPos;
    /* 040 */ s32 mIsRecordPlaying;
    /* 044 */ s32 mIsEndNoiseOn;
    /* 048 */ s32 mIsEndNoiseRequested;
    /* 04c */ s32 mIsScratching;
    /* 050 */ s32 mIsScratchRequested;
    /* 054 */ s16 *mPitchCentTable;
    /* 058 */ s16 mPausedSeqPos;
    /* 05a */ u8 pad_5a[0x2];
    /* 05c */ s32 mTrackVolumes[16];
    /* 09c */ s32 mTrackVolumesPerFrame[16];
    /* 0dc */ s16 mTrackVolumeTargets[16];
    /* 0fc */ u16 mMovingTrackMask;
    /* 0fe */ u8 pad_fe[0x2];
    /* 100 */ s32 mIsTrackMixOn;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mIsLoweredForVoice;
    /* 10c */ s32 mIsLoweredForMessage;
};

s32 GetSndSeqArcIndex(struct NNSSndSeqPlayer **handle);
s32 GetSndSeqArcNo(struct NNSSndSeqPlayer **handle);
s32 GetSndSeqNo(struct NNSSndSeqPlayer **handle);
