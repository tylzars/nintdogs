#include "code_02070798.h"
#include "code_020c5204.h"

void func_02070798(struct Unk02070798 *a0, s32 a1) {
    if (!a0) {
        return;
    }
    if (a1 == a0->mUnk_2e) {
        return;
    }
    SND_PauseSeq(a0->mUnk_3c, a1);
    a0->mUnk_2e = a1;
}
