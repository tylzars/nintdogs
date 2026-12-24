#include "code_02070efc.h"
#include "code_0200c0d8.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_020707e0.h"
#include "code_02070c3c.h"

void func_02070f88(struct Unk02070c84B **a0, s32 a1) {
    NNSi_SndPlayerStopSeq((NNSSndSeqPlayer *) (*a0), a1);
}

void func_02070f18(s32 a0, s32 a1, s32 a2) {
    s32 v2;
    struct Unk02070c84B *v1;

    v1 = &sSeqPlayer;
    v2 = 0;
    do {
        if (v1->mUnk_2c != 0 && v1->mUnk_34 == 2 && v1->mUnk_38 == a0 && v1->mUnk_3a == a1) {
            NNSi_SndPlayerStopSeq((NNSSndSeqPlayer *) v1, a2);
        }
        v2++;
        v1++;
    } while (v2 < 0x10);
}

void func_02070f08(struct Unk02154350 *a0, s32 a1) {
    func_02070798(a0->mUnk_00, a1);
}

void func_02070efc(s32 *a0) {
    *a0 = 0;
}
