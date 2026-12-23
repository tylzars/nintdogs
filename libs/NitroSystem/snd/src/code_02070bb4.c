#include "code_02070bb4.h"
#include "code_020c514c.h"

s16 func_020c5d1c(s32 a0, s32 a1);

// Reads the sequence variable number variable of the sequence of handle into value; 0 for a handle without a sequence
// player, -1 until the sequence has started.
BOOL NNS_SndPlayerReadVariable(NNSSndSeqPlayer **handle, int variable, s16 *value) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq == 0) {
        return 0;
    }
    if (seq->mStartFlag == 0) {
        *value = -1;
        return 1;
    }
    *value = func_020c5d1c(seq->mPlayerNo, variable);
    return 1;
}

// Writes value to the sequence variable number variable of the sequence of handle.
BOOL NNS_SndPlayerWriteVariable(NNSSndSeqPlayer **handle, int variable, s16 value) {
    if (*handle == 0) {
        return 0;
    }
    SND_SetPlayerLocalVariable((*handle)->mPlayerNo, variable, value);
    return 1;
}
