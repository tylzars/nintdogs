#include "code_020676f4.h"
#include "code_02026bfc.h"

// non-matching: regs, sched: 12 words differ (first +0x24)
void func_020676f4(struct Unk0206a6fc *a0, struct Unk0206a6fc *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (a0 != a1) {
        MI_Copy36B(a0, a1);
    }
    v1 = a0->mUnk_00.mUnk_0c;
    v2 = a0->mUnk_00.mUnk_00;
    v3 = a0->mUnk_00.mUnk_18;
    a1->mUnk_24.mUnk_00 = a0->mUnk_24.mUnk_00 + (s32) ((((s64) a3 * v1 + (s64) a2 * v2) + (s64) a4 * v3) >> 12);
    v4 = a0->mUnk_00.mUnk_10;
    v5 = a0->mUnk_00.mUnk_04;
    v6 = a0->mUnk_00.mUnk_1c;
    a1->mUnk_24.mUnk_04 = a0->mUnk_24.mUnk_04 + (s32) ((((s64) a3 * v4 + (s64) a2 * v5) + (s64) a4 * v6) >> 12);
    v7 = a0->mUnk_00.mUnk_14;
    v8 = a0->mUnk_00.mUnk_08;
    v9 = a0->mUnk_00.mUnk_20;
    a1->mUnk_24.mUnk_08 = a0->mUnk_24.mUnk_08 + (s32) ((((s64) a3 * v7 + (s64) a2 * v8) + (s64) a4 * v9) >> 12);
}
