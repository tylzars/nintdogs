#include "code_02070798.h"
#include "code_020703a4.h"
#include "code_020c5204.h"

void func_02070798(struct NNSSndSeqPlayer *a0, s32 a1) {
    if (!a0) {
        return;
    }
    if (a1 == a0->mPauseFlag) {
        return;
    }
    SND_PauseSeq(a0->mPlayerNo, a1);
    a0->mPauseFlag = a1;
}
