#include "code_02070cec.h"
#include "code_0200c0d8.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_020c50ac.h"
#include "code_020c50d4.h"
#include "code_020c50fc.h"
#include "code_020c5204.h"

void func_02070dac(struct Unk02070dacB **a0, s32 a1, s32 a2) {
    struct Unk02070dacB *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetTrackPitch(v1->mUnk_3c, a1, a2);
}

void func_02070d7c(struct Unk02070c84B **a0, s32 a1, s32 a2) {
    struct Unk02070c84B *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetTrackPan(v1->mUnk_3c, a1, a2);
}

void func_02070d4c(struct Unk02154350 *a0, s32 a1, s32 a2) {
    struct Unk02070798 *v1;

    v1 = a0->mUnk_00;
    if (!v1) {
        return;
    }
    func_020c50d4(v1->mUnk_3c, a1, a2);
}

void func_02070d1c(struct Unk02154350 *a0, s32 a1, s32 a2) {
    struct Unk02070798 *v1;

    v1 = a0->mUnk_00;
    if (!v1) {
        return;
    }
    SND_SetTrackModSpeed(v1->mUnk_3c, a1, a2);
}

void func_02070cec(struct Unk02070c84B **a0, s32 a1) {
    struct Unk02070c84B *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    SND_SetPlayerTempoRatio(v1->mUnk_3c, a1);
}
