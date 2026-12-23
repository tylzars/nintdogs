#include "code_020707e0.h"

void SetPlayerPriority(NNSSndSeqPlayer *seq, int priority);
void ForceStopSeq(NNSSndSeqPlayer *seq);
void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);

// Stops a playing sequence player at once for a fade of 0; otherwise starts the fade out and lowers its priority.
void NNSi_SndPlayerStopSeq(NNSSndSeqPlayer *seq, int fadeSteps) {
    if (seq == 0) {
        return;
    }
    if (seq->mStatus == SEQ_PLAYER_FREE) {
        return;
    }
    if (fadeSteps == 0) {
        ForceStopSeq(seq);
        return;
    }
    NNSi_SndFaderSet(&seq->mFader, 0, fadeSteps);
    SetPlayerPriority(seq, 0);
    seq->mStatus = SEQ_PLAYER_FADING_OUT;
}
