#include "code_02070efc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_020707e0.h"
#include "code_02070c3c.h"

void func_02070f88(struct NNSSndSeqPlayer **a0, s32 a1) {
    NNSi_SndPlayerStopSeq(*a0, a1);
}

void func_02070f18(s32 a0, s32 a1, s32 a2) {
    s32 v2;
    struct NNSSndSeqPlayer *v1;

    v1 = sSeqPlayer;
    v2 = 0;
    do {
        if (v1->mStatus != 0 && v1->mSeqType == 2 && v1->mSeqNo == a0 && v1->mSeqArcIndex == a1) {
            NNSi_SndPlayerStopSeq(v1, a2);
        }
        v2++;
        v1++;
    } while (v2 < 0x10);
}

void func_02070f08(struct NNSSndSeqPlayer **a0, s32 a1) {
    func_02070798(*a0, a1);
}

void func_02070efc(struct NNSSndSeqPlayer **a0) {
    *a0 = 0;
}
