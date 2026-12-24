#include "code_0207c208.h"
#include "fixed_divide_and_square_root.h"

s32 func_0207c5ac(void) {
    return 0;
}

// non-matching: regs, sched: 9 words differ (first +0x10)
s32 *func_0207c55c(s32 *a0) {
    s32 v1;
    struct Unk0213cd9c *v2;
    s32 v3;

    v1 = 0;
    v2 = vramRegions_;
    v3 = 1;
    do {
        v1++;
        a0[v1 * 2] = v2->mUnk_00;
        a0[v3] = v2->mUnk_04;
        v2++;
        v3 += 2;
    } while (v1 < 5);
    return a0;
}

s32 func_0207c554(void) {
    return 0;
}

s32 func_0207c54c(void) {
    return -1;
}

s32 func_0207c544(void) {
    return 0;
}

s32 func_0207c53c(void) {
    return -1;
}

// non-matching: size, frame: 20 bytes larger (0x174 vs 0x160); 53 words differ (first +0x4)
void func_0207c3dc(struct Unk0207c3dcZ *a0, struct Unk0207c3dcY *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;
    s64 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    s64 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s64 v21;
    s64 v22;
    s64 v23;
    s64 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s64 v31;
    s32 v32;
    s32 v33;
    s64 v34;

    v1 = a1->mUnk_2c << 0xc;
    v2 = a1->mUnk_2e << 0xc;
    FX_DivAsync(v2, v1);
    v3 = a1->mUnk_22;
    v4 = a1->mUnk_18;
    v5 = a1->mUnk_20;
    v6 = a1->mUnk_1c;
    v7 = (s64) v4 * v3;
    a0->mUnk_00 = (s32) (v7 >> 12);
    v8 = (s64) v6 * v3;
    v9 = (s32) (v8 >> 12);
    v10 = (s64) v4 * v5;
    v11 = (s32) (v10 >> 12);
    a0->mUnk_14 = v9;
    v12 = FX_GetDivResult();
    v13 = (s64) v6 * v5;
    a0->mUnk_04 = (s32) (v13 >> 12) * v12 >> 0xc;
    FX_DivAsync(v1, v2);
    v14 = a1->mUnk_1c;
    v15 = a1->mUnk_20;
    v16 = a1->mUnk_24;
    v17 = a1->mUnk_28;
    v18 = a1->mUnk_22;
    v19 = a1->mUnk_2c;
    v20 = v14 >> 0x1f;
    v21 = (s64) v16 * v15;
    v22 = (s64) v17 * v15;
    v23 = (((s64) (s32) (v22 >> 32) << 32 | (u32) (s32) v22) + (s64) v16 * v18);
    v24 = (s64) v17 * v18;
    v25 = (s32) ((v21 - v24) >> 32);
    v26 = (u32) ((s32) v21 - (s32) v24) >> 0xc | (v25 << 0x14);
    v27 = (s32) (v23 >> 12);
    v28 = a1->mUnk_18;
    v29 = (s32) (v23 >> 44);
    v30 = v25 >> 0xc;
    v31 = (u64) v26 * v14;
    v32 = v9 + ((u32) (s32) v31 >> 0xc | (v30 * v14 + (v26 * v20 + (s32) (v31 >> 32)) << 0x14));
    v33 = v28 >> 0x1f;
    v34 = (u64) v27 * v28;
    a0->mUnk_30 = v19 * (v11 - ((u32) (s32) v34 >> 0xc | (v29 * v28 + (v27 * v33 + (s32) (v34 >> 32)) << 0x14))) << 4;
    a0->mUnk_34 = -a1->mUnk_2e * (v32 - 0x1000) << 4;
    a0->mUnk_10 = -v11 * FX_GetDivResult() >> 0xc;
}

// non-matching: regs, sched: 6 words differ (first +0x5c)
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
    a0->mUnk_30 = a1->mUnk_2c * (v3 - (s32) (((s64) v4 * v3 + (s64) v6 * v5) >> 12)) << 4;
    a0->mUnk_34 = -a1->mUnk_2e * (a1->mUnk_22 + (s32) (((s64) v6 * v3 - (s64) v4 * v5) >> 12) - 0x1000) << 4;
    a0->mUnk_10 = -a1->mUnk_20 * FX_GetDivResult() >> 0xc;
}

// non-matching: size, frame: 8 bytes larger (0x90 vs 0x88); 14 words differ (first +0x0)
void func_0207c268(struct Unk0207c268 *a0, struct Unk0207c268B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    a0->mUnk_00 = a1->mUnk_18;
    a0->mUnk_14 = a1->mUnk_1c;
    a0->mUnk_04 = 0;
    v1 = a1->mUnk_24;
    v2 = a1->mUnk_18;
    v3 = a1->mUnk_1c;
    v4 = -a1->mUnk_28;
    a0->mUnk_30 = a1->mUnk_2c * -(s32) ((s64) v1 * v2 >> 12) << 4;
    a0->mUnk_34 = -a1->mUnk_2e * (a1->mUnk_1c + (s32) ((s64) v4 * v3 >> 12) - 0x1000) << 4;
    a0->mUnk_10 = 0;
}

// non-matching: size: 8 bytes smaller (0x58 vs 0x60); 3 words differ (first +0x3c)
void func_0207c208(struct Unk0207c208 *a0, struct Unk0207c208B *a1) {
    s32 v1;

    a0->mUnk_00 = 0x1000;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_04 = 0;
    v1 = a1->mUnk_28;
    a0->mUnk_30 = a1->mUnk_2c * -a1->mUnk_24 << 4;
    a0->mUnk_34 = -a1->mUnk_2e * -v1 << 4;
    a0->mUnk_10 = 0;
}
