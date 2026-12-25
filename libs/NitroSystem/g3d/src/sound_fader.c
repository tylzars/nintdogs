#include "sound_fader.h"

void NNSi_SndFaderUpdate(NNSSndFader *fade) {
    if (fade->mCounter < fade->mFrame) {
        fade->mCounter++;
    }
}

// Returns whether NNSSndFader.mCounter has reached NNSSndFader.mFrame.
u32 NNSi_SndFaderIsFinished(NNSSndFader *fade) {
    return fade->mCounter >= fade->mFrame;
}

// Returns record number entry (12 bytes) of the sequence archive, or 0 when entry is out of range or the record's first
// word is -1.
NNSSndSeqArcSeqInfo *NNSi_SndSeqArcGetSeqInfo(NNSSndSeqArc *archive, s32 entry) {
    NNSSndSeqArcSeqInfo *record;

    if (entry < 0) {
        return NULL;
    }
    if (entry >= archive->mCount) {
        return NULL;
    }
    record = PTR_AT(NNSSndSeqArcSeqInfo, archive->mInfo, entry * sizeof(*record));
    if (record->mOffset == -1) {
        return NULL;
    }
    return record;
}
