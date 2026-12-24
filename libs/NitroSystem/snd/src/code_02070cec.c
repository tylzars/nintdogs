#include "code_02070cec.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02070798.h"
#include "code_020703a4.h"
#include "code_02070c3c.h"
#include "code_020c50ac.h"
#include "code_020c50d4.h"
#include "code_020c50fc.h"
#include "code_020c5204.h"

void func_02070dac(struct NNSSndSeqPlayer **a0, s32 a1, s32 a2) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetTrackPitch(v1->mPlayerNo, a1, a2);
}

void func_02070d7c(struct NNSSndSeqPlayer **a0, s32 a1, s32 a2) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetTrackPan(v1->mPlayerNo, a1, a2);
}

void func_02070d4c(struct NNSSndSeqPlayer **a0, s32 a1, s32 a2) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    func_020c50d4(v1->mPlayerNo, a1, a2);
}

void func_02070d1c(struct NNSSndSeqPlayer **a0, s32 a1, s32 a2) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetTrackModSpeed(v1->mPlayerNo, a1, a2);
}

void func_02070cec(struct NNSSndSeqPlayer **a0, s32 a1) {
    struct NNSSndSeqPlayer *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetPlayerTempoRatio(v1->mPlayerNo, a1);
}
