#include "code_02070ca8.h"

// Marks the sequence of handle as a plain sequence number: NNSSndSeqPlayer.mSeqType 1 and NNSSndSeqPlayer.mSeqNo.
void NNS_SndPlayerSetSeqNo(NNSSndSeqPlayer **handle, int number) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq != 0) {
        seq->mSeqType = 1;
        (*handle)->mSeqNo = number;
    }
}

// Marks the sequence of handle as a sequence archive entry: NNSSndSeqPlayer.mSeqType 2, NNSSndSeqPlayer.mSeqNo and
// NNSSndSeqPlayer.mSeqArcIndex.
void NNS_SndPlayerSetSeqArcNo(NNSSndSeqPlayer **handle, int archive, int index) {
    if (*handle == 0) {
        return;
    }
    (*handle)->mSeqType = SOUND_SEQ_TYPE_ARCHIVE;
    (*handle)->mSeqNo = archive;
    (*handle)->mSeqArcIndex = index;
}
