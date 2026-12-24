#include "code_020706f4.h"
#include "code_020737fc.h"
#include "sound_fader_init.h"

void func_020706f4(NNSSndSeqPlayer *a0) {
    a0->mPauseFlag = 0;
    a0->mStartFlag = 0;
    a0->mSeqType = 0;
    a0->mVolume = 0;
    a0->mInitVolume = 0x7f;
    a0->mExtVolume = 0x7f;
    NNSi_SndFaderInit(&a0->mFader);
    NNSi_SndFaderSet(&a0->mFader, 0x7f00, 1);
}
