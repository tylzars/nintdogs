#include "code_02070e1c.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_020c4f10.h"
#include "code_020c51d4.h"
#include "code_020703a4.h"

void func_02070e4c(NNSSndSeqPlayer **a0, int a1) {
    struct Unk02070e4cB *v1;

    v1 = *((struct Unk02070e4cB **) a0);
    if (!v1) {
        return;
    }
    SND_SetPlayerChannelPriority(v1->mUnk_3c, ((s32) a1));
}

void func_02070e1c(struct Unk02154350 *a0, s32 a1, s32 a2) {
    struct Unk02070798 *v1;

    v1 = a0->mUnk_00;
    if (!v1) {
        return;
    }
    SND_SetTrackMuteEx(v1->mUnk_3c, a1, a2);
}
