#pragma once

#include "sound_archive_setup.h"
#include "sound_fader_init.h"

typedef struct NNSSndPlayerHeap NNSSndPlayerHeap;

// A sequence player: its handle, player, heap, links, fader and status; most functions take a pointer to its handle.
typedef struct NNSSndSeqPlayer {
    /* 00 */ struct NNSSndSeqPlayer **mHandle;
    /* 04 */ struct NNSSndPlayer *mPlayer;
    /* 08 */ struct NNSSndPlayerHeap *mHeap;
    /* 0c */ u8 mPlayerLink[8];
    /* 14 */ u8 mPrioLink[8];
    /* 1c */ NNSSndFader mFader;
    /* 2c */ u8 mStatus;
    /* 2d */ u8 mStartFlag;
    /* 2e */ u8 mPauseFlag;
    /* 2f */ u8 mPrepareFlag;
    /* 30 */ u32 mCommandTag;
    /* 34 */ u16 mSeqType;
    /* 36 */ u8 mPad2[2];
    /* 38 */ u16 mSeqNo;
    /* 3a */ u16 mSeqArcIndex;
    /* 3c */ u8 mPlayerNo;
    /* 3d */ u8 mPrio;
    /* 3e */ s16 mVolume;
    /* 40 */ u8 mInitVolume;
    /* 41 */ u8 mExtVolume;
    /* 42 */ u8 mPad3[2];
} NNSSndSeqPlayer;

struct NNSSndPlayerHeap {
    /* 00 */ u8 mLink[8];
    /* 08 */ NNSSndHeap *mHandle;
    /* 0c */ NNSSndSeqPlayer *mPlayer;
    /* 10 */ u32 mPlayerNo;
    /* 14 */ u8 mHeapStorage[1];
};
