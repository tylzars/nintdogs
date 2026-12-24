#include "code_02067d44.h"
#include "code_020073e4.h"

void func_02067d44(s32 a0, struct Unk0206ab00 *a1, struct Unk0206ab00 *a2, struct Unk0206ab00 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a3->mUnk_00.mUnk_00.mUnk_00.mUnk_00 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_00 + (s32) ((s64) a0 * v1 >> 12);
    v2 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    a3->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_04 + (s32) ((s64) a0 * v2 >> 12);
    v3 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    a3->mUnk_00.mUnk_00.mUnk_00.mUnk_08 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_08 + (s32) ((s64) a0 * v3 >> 12);
}
