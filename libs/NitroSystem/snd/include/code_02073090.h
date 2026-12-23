#pragma once

#include "types.h"
#include "code_020703a4.h"
#include "code_02071050.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02072b1c.h"

#define HEAP_FLAG_ALLOC_HOOK 0x400
#define HEAP_FLAG_FREE_HOOK 0x800
#define HEAP_FLAG_LOCK_ANY_PROC_MODE 0x2000
#define HEAP_FLAG_HALT_ON_ZERO_RESULT 0x4000

typedef struct DecoderState {
    /* 00 */ s16 mSample;
    /* 02 */ u8 mStepIndex;
    /* 03 */ u8 mUnk_03;
} DecoderState;

// A stream player: its stream, file, fader and the active, play, start and fade out flags.
typedef struct NNSSndStrmPlayer {
    /* 00 */ NNSSndStrm mStream;
    /* 5c */ FSFile mFile;
    /* a0 */ u32 mUnk_a0;
    /* a4 */ u8 mHeader[0x18];
    /* bc */ u8 mSampleFormat;
    /* bd */ u8 mLoopFlag;
    /* be */ u8 mChannelCount;
    /* bf */ u8 mUnk_bf;
    /* c0 */ u16 mSampleRate;
    /* c2 */ u16 mChannelTimer;
    /* c4 */ u32 mLoopStart;
    /* c8 */ u8 mUnk_c8[4];
    /* cc */ u32 mDataOffset;
    /* d0 */ u32 mBlockCount;
    /* d4 */ u32 mBlockSize;
    /* d8 */ u32 mBlockSamples;
    /* dc */ u32 mLastBlockSize;
    /* e0 */ u32 mLastBlockSamples;
    /* e4 */ NNSSndFader mFader;
    /* f4 */ DecoderState mDecoderState[4];
    /* 104 */ u8 mUnk_104[8];
    /* 10c */ s32 mActiveFlag : 1;
    /* 10c */ s32 mPlayFlag : 1;
    /* 10c */ s32 mStartFlag : 1;
    /* 10c */ s32 mFadeOutFlag : 1;
    /* 10c */ s32 mSkipPending : 1;
    /* 10c */ s32 mEndFlag : 1;
    /* 10c */ s32 mMonoFlag : 1;
    /* 10c */ s32 mUnk_10c_7 : 25;
    /* 110 */ s32 mFinishCounter;
    /* 114 */ s32 mPrepareFlag;
    /* 118 */ s32 mCommandCount;
    /* 11c */ s32 mAllocChannelCount;
    /* 120 */ u8 mChannelCapacity;
    /* 121 */ u8 mUnk_121;
    /* 122 */ u8 mPlayerChannelNo[6];
    /* 128 */ void *mBuffer;
    /* 12c */ u32 mBufferSize;
    /* 130 */ void (*mDataCallback)(s32 a, s32 b, void *c[], s32 d, s32 e, s32 f);
    /* 134 */ s32 mDataCallbackArg;
    /* 138 */ BOOL (*mNextStrmCallback)(s32 a, u32 *b, u32 *c, void *d);
    /* 13c */ void *mNextStrmArg;
    /* 140 */ s32 mStrmNo;
    /* 144 */ s32 mPlayerNo;
    /* 148 */ struct NNSSndStrmPlayer **mHandle;
    /* 14c */ s32 mPrio;
    /* 150 */ s32 mInitVolume;
    /* 154 */ s32 mVolume;
    /* 158 */ u32 mPlayPosition;
    /* 15c */ BOOL (*mOpenFunc)(struct NNSSndStrmPlayer *a, u32 b);
    /* 160 */ u32 (*mCloseFunc)(struct NNSSndStrmPlayer *a);
    /* 164 */ u32 (*mReadFunc)(struct NNSSndStrmPlayer *a, void *b, u32 c, u32 d);
    /* 168 */ void (*mStopFunc)(struct NNSSndStrmPlayer *a);
} NNSSndStrmPlayer;

// A command in a stream thread's mCommandList or in sFreeCommandList: its link and the stream player it belongs to.
typedef struct LoadCommand {
    /* 00 */ u8 mLink[8];
    /* 08 */ struct NNSSndStrmPlayer *mPlayer;
    /* 0c */ s32 mStatus;
    /* 10 */ s32 mChannelCount;
    /* 14 */ void *mBuffers[6];
    /* 2c */ s32 mLength;
} LoadCommand;

// Entry of a sequence archive: where the sequence data starts and its playback settings.
typedef struct NNSSndSeqArcSeqInfo {
    /* 00 */ u32 mOffset;
    /* 04 */ NNSSndSeqParam mParam;
} NNSSndSeqArcSeqInfo;

#ifdef __cplusplus
extern "C" {
#endif

BOOL StartSeqArc(NNSSndSeqPlayer **handle, s32 playerNo, s32 bankNo, s32 playerPrio, NNSSndSeqArcSeqInfo *sound,
                 NNSSndSeqArc *seqArc, u32 seqArcNo, u32 index);
BOOL StartSeq(NNSSndSeqPlayer **handle, s32 playerNo, s32 bankNo, s32 playerPrio, NNSSndArcSeqInfo *info, s32 seqNo);
BOOL NNS_SndArcPlayerStartSeqArcEx(NNSSndSeqPlayer **handle, s32 playerNo, s32 bankNo, s32 playerPrio, s32 seqArcNo,
                                   s32 index);
BOOL NNS_SndArcPlayerStartSeqArc(NNSSndSeqPlayer **handle, u32 seqArcNo, u32 index);
BOOL NNS_SndArcPlayerStartSeq(NNSSndSeqPlayer **handle, s32 seqNo);
BOOL NNS_SndArcPlayerSetup(NNSSndHeap *heap);
void FreeCommandBuffer(LoadCommand *command);
void FreeChannel(NNSSndStrmPlayer *player);

#ifdef __cplusplus
}
#endif
