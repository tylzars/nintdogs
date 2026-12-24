#include "code_0207c208.h"
#include "fixed_divide_and_square_root.h"

s32 (*data_0213cd78)() = AllocPlttVram_;

s32 (*data_0213cd74)() = FreeTexVram_;

s32 (*data_0213cd70)() = AllocTexVram_;

s32 (*data_0213cd7c)() = FreePlttVram_;

s32 NNS_GfdFreeFrmTexVram(void) {
    return 0;
}

s32 *func_0207c55c(s32 *a0) {
    s32 v1;

    for (v1 = 0; v1 < 5; v1++) {
        a0[v1 * 2] = vramRegions_[v1].mHead;
        a0[v1 * 2 + 1] = vramRegions_[v1].mTail;
    }
    return a0;
}

s32 AllocPlttVram_(void) {
    return 0;
}

s32 FreePlttVram_(void) {
    return -1;
}

s32 AllocTexVram_(void) {
    return 0;
}

s32 FreeTexVram_(void) {
    return -1;
}

static inline s32 func_0207c3dc_inline(struct Unk0207c3dcY *a0) {
    return a0->mUnk_1c;
}

void func_0207c3dc(struct Unk0207c3dcZ *a0, struct Unk0207c3dcY *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s64 v10;
    s64 v11;
    s32 v12;

    v1 = a1->mUnk_2c << 0xc;
    v2 = a1->mUnk_2e << 0xc;
    FX_DivAsync(v2, v1);
    v3 = a1->mUnk_22;
    v4 = a1->mUnk_18;
    v5 = a1->mUnk_20;
    v8 = (s32) ((s64) v4 * v5 >> 12);
    v6 = a1->mUnk_1c;
    a0->mUnk_00 = (s32) ((s64) v4 * v3 >> 12);
    v7 = (s32) ((s64) v6 * v3 >> 12);
    a0->mUnk_14 = v7;
    a0->mUnk_04 = (s32) ((s64) v6 * v5 >> 12) * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v10 = ((s64) a1->mUnk_24 * a1->mUnk_20 - (s64) a1->mUnk_28 * a1->mUnk_22) >> 12;
    v9 = (s64) a1->mUnk_24 * a1->mUnk_22;
    v11 = ((s64) a1->mUnk_28 * a1->mUnk_20 + v9) >> 12;
    v12 = v7 + (s32) (func_0207c3dc_inline(a1) * v10 >> 12);
    a0->mUnk_30 = a1->mUnk_2c * (v8 - (s32) (v11 * a1->mUnk_18 >> 12)) << 4;
    a0->mUnk_34 = -a1->mUnk_2e * (v12 - 0x1000) << 4;
    a0->mUnk_10 = -v8 * FX_GetDivResult() >> 0xc;
}

void func_0207c2f0(struct Unk0207c2f0 *a0, struct Unk0207c2f0B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a1->mUnk_2c << 0xc;
    v2 = a1->mUnk_2e << 0xc;
    FX_DivAsync(v2, v1);
    a0->mUnk_00 = a1->mUnk_22;
    a0->mUnk_14 = a1->mUnk_22;
    a0->mUnk_04 = a1->mUnk_20 * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v3 = a1->mUnk_20;
    v4 = a1->mUnk_28;
    v5 = a1->mUnk_22;
    v6 = a1->mUnk_24;
    a0->mUnk_30 = a1->mUnk_2c * (v3 - (s32) (((s64) v6 * v5 + (s64) v4 * v3) >> 12)) << 4;
    a0->mUnk_34 = -a1->mUnk_2e * (a1->mUnk_22 + (s32) (((s64) v6 * v3 - (s64) v4 * v5) >> 12) - 0x1000) << 4;
    a0->mUnk_10 = -a1->mUnk_20 * FX_GetDivResult() >> 0xc;
}

void func_0207c268(struct Unk0207c268 *a0, struct Unk0207c268B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;

    a0->mUnk_00 = a1->mUnk_18;
    a0->mUnk_14 = a1->mUnk_1c;
    a0->mUnk_04 = 0;
    v1 = a1->mUnk_24;
    v2 = a1->mUnk_18;
    v3 = a1->mUnk_1c;
    v4 = -a1->mUnk_28;
    v5 = (s64) v4 * v3 >> 12;
    a0->mUnk_30 = a1->mUnk_2c * -(s32) ((s64) v1 * v2 >> 12) << 4;
    a0->mUnk_34 = -a1->mUnk_2e * (a1->mUnk_1c + (s32) v5 - 0x1000) << 4;
    a0->mUnk_10 = 0;
}

void func_0207c208(struct Unk0207c208 *a0, struct Unk0207c208B *a1) {
    s32 v1;

    a0->mUnk_00 = 0x1000;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_04 = 0;
    v1 = a1->mUnk_28;
    a0->mUnk_30 = a1->mUnk_2c * -a1->mUnk_24 << 4;
    v1 = -v1;
    a0->mUnk_34 = -a1->mUnk_2e * v1 << 4;
    a0->mUnk_10 = 0;
}
