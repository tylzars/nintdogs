#include "code_0207ac30.h"
#include "fixed_divide_and_square_root.h"

// non-matching: regs: 14 words differ (first +0x2c)
void func_0207acf4(struct Unk0207acf4 *a0, struct Unk0207acf4B *a1) {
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

    v1 = a1->mUnk_2c << 0xc;
    v2 = a1->mUnk_2e << 0xc;
    FX_DivAsync(v2, v1);
    v3 = a1->mUnk_22;
    v4 = a1->mUnk_18;
    v5 = a1->mUnk_20;
    v6 = a1->mUnk_1c;
    v7 = (s32) ((s64) v4 * v3 >> 12);
    v8 = (s32) ((s64) v4 * v5 >> 12);
    v9 = (s32) ((s64) v6 * v5 >> 12);
    v10 = (s32) ((s64) v6 * v3 >> 12);
    a0->mUnk_00 = v7;
    a0->mUnk_14 = v10;
    a0->mUnk_04 = -v9 * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    a0->mUnk_30 = a1->mUnk_2c * (a1->mUnk_18 - (v8 + v7)) << 3;
    a0->mUnk_34 = a1->mUnk_2e * (v9 - v10 - a1->mUnk_1c + 0x2000) << 3;
    a0->mUnk_10 = v8 * FX_GetDivResult() >> 0xc;
}

// non-matching: size: 4 bytes smaller (0xc0 vs 0xc4); 6 words differ (first +0x70)
void func_0207ac30(struct Unk0207ac30 *a0, struct Unk0207ac30B *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mUnk_2c << 0xc;
    v2 = a1->mUnk_2e << 0xc;
    FX_DivAsync(v2, v1);
    a0->mUnk_00 = a1->mUnk_22;
    a0->mUnk_14 = a1->mUnk_22;
    a0->mUnk_04 = -a1->mUnk_20 * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    a0->mUnk_30 = a1->mUnk_2c * (-(a1->mUnk_20 + a1->mUnk_22) + 0x1000) << 3;
    a0->mUnk_34 = a1->mUnk_2e * (a1->mUnk_20 - a1->mUnk_22 + 0x1000) << 3;
    a0->mUnk_10 = a1->mUnk_20 * FX_GetDivResult() >> 0xc;
}
