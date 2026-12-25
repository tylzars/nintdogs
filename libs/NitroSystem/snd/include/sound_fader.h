#pragma once

#include "sound_archive_open_and_lookup.h"
#include "sound_fader_init.h"

// A sequence archive: mBaseOffset, mCount and the mInfo records.
typedef struct NNSSndSeqArc {
    /* 00 */ u8 mUnk_00[0x18];
    /* 18 */ u32 mBaseOffset;
    /* 1c */ u32 mCount; // number of records
    /* 20 */ u32 mInfo[3];
} NNSSndSeqArc;

// Entry of a sequence archive: where the sequence data starts and its playback settings.
typedef struct NNSSndSeqArcSeqInfo {
    /* 00 */ u32 mOffset;
    /* 04 */ NNSSndSeqParam mParam;
} NNSSndSeqArcSeqInfo;

void NNSi_SndFaderUpdate(NNSSndFader *fade);
u32 NNSi_SndFaderIsFinished(NNSSndFader *fade);
NNSSndSeqArcSeqInfo *NNSi_SndSeqArcGetSeqInfo(NNSSndSeqArc *archive, s32 entry);
