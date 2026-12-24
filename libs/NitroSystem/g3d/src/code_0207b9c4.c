#include "code_0207b9c4.h"
#include "fixed_divide_and_square_root.h"

// non-matching: regs: 4 words differ (first +0xa4)
void func_0207baa8(struct Unk0207baa8 *a0, struct Unk0207baa8B *a1) {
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
    s32 v13;

    v1 = a1->mUnk_2c << 0xc;
    v2 = a1->mUnk_2e << 0xc;
    FX_DivAsync(v2, v1);
    v3 = a1->mUnk_22;
    v4 = a1->mUnk_18;
    v5 = a1->mUnk_20;
    v6 = a1->mUnk_1c;
    v7 = (s32) ((s64) v4 * v3 >> 12);
    v8 = (s32) ((s64) v4 * v5 >> 12);
    v9 = (s32) ((s64) v6 * v3 >> 12);
    v10 = (s32) ((s64) v6 * v5 >> 12);
    a0->mUnk_00 = v7;
    a0->mUnk_14 = v9;
    a0->mUnk_04 = v10 * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v11 = a1->mUnk_2c;
    v12 = -a1->mUnk_2e << 0xb;
    v13 = -v11 << 0xb;
    a0->mUnk_30 = (s32) (((s64) v7 * v13 - (s64) v8 * v12) >> 8) + (v11 << 0xf);
    a0->mUnk_34 = (s32) (((s64) v9 * v12 + (s64) v10 * v13) >> 8) + (a1->mUnk_2e << 0xf);
    a0->mUnk_10 = -v8 * FX_GetDivResult() >> 0xc;
}

// non-matching: regs, sched: 7 words differ (first +0x9c)
void func_0207b9c4(struct Unk0207b9c4 *a0, struct Unk0207b9c4B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = a1->mUnk_2c << 0xc;
    v2 = a1->mUnk_2e << 0xc;
    FX_DivAsync(v2, v1);
    a0->mUnk_00 = a1->mUnk_22;
    a0->mUnk_14 = a1->mUnk_22;
    a0->mUnk_04 = a1->mUnk_20 * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v3 = a1->mUnk_2c;
    v4 = -v3 << 0xb;
    v5 = -a1->mUnk_2e << 0xb;
    v6 = a1->mUnk_22;
    v7 = a1->mUnk_20;
    a0->mUnk_30 = (s32) (((s64) v6 * v4 - (s64) v7 * v5) >> 8) + (v3 << 0xf);
    v8 = a1->mUnk_22;
    v9 = a1->mUnk_20;
    a0->mUnk_34 = (s32) (((s64) v8 * v5 + (s64) v9 * v4) >> 8) + (a1->mUnk_2e << 0xf);
    a0->mUnk_10 = -a1->mUnk_20 * FX_GetDivResult() >> 0xc;
}
