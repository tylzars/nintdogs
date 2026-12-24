#include "code_02067028.h"

// non-matching: sched: 8 words differ (first +0x4)
void func_02067028(struct Unk02067028 *a0, struct Unk02067028B *a1, struct Unk02067028 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_00;
    v3 = a1->mUnk_0c;
    v4 = a0->mUnk_08;
    v5 = a1->mUnk_00;
    v6 = a1->mUnk_18;
    a2->mUnk_00 = (s32) ((((s64) v1 * v3 + (s64) v2 * v5) + (s64) v4 * v6) >> 12);
    a2->mUnk_00 = a2->mUnk_00 + a1->mUnk_24;
    v7 = a1->mUnk_10;
    v8 = a1->mUnk_04;
    v9 = a1->mUnk_1c;
    a2->mUnk_04 = (s32) ((((s64) v1 * v7 + (s64) v2 * v8) + (s64) v4 * v9) >> 12);
    a2->mUnk_04 = a2->mUnk_04 + a1->mUnk_28;
    v10 = a1->mUnk_14;
    v11 = a1->mUnk_08;
    v12 = a1->mUnk_20;
    a2->mUnk_08 = (s32) ((((s64) v1 * v10 + (s64) v2 * v11) + (s64) v4 * v12) >> 12);
    a2->mUnk_08 = a2->mUnk_08 + a1->mUnk_2c;
}
