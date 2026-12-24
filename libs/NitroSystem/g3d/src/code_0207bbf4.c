#include "code_0207bbf4.h"
#include "code_0207782c.h"
#include "fixed_divide_and_square_root.h"

void func_0207c01c(struct Unk0207c01c *a0) {
    a0->mUnk_00 = 0x1000;
    a0->mUnk_04 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
}

// non-matching: size, frame: 20 bytes smaller (0x17c vs 0x190); 41 words differ (first +0xc)
void func_0207be8c(struct Unk0207be8cZ *a0) {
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
    s32 v14;
    struct Unk0207be8cY b0;
    struct Unk0207be8cX b8;

    v1 = a0->mUnk_00 & 8;
    if (v2 != 0 && (v1 = 0x101610) != 0) {
        b0.mUnk_00 = v1;
    } else {
        v1 = 0x101810;
        if (v1 == 0) {
            b0.mUnk_00 = v1;
        }
    }
    b0.mUnk_04 = 3;
    b8.mUnk_40 = 2;
    b8.mUnk_3c = 0x1000;
    b8.mUnk_38 = 0;
    b8.mUnk_2c = 0;
    b8.mUnk_28 = 0;
    b8.mUnk_24 = 0;
    b8.mUnk_20 = 0;
    b8.mUnk_1c = 0;
    b8.mUnk_18 = 0;
    b8.mUnk_0c = 0;
    b8.mUnk_08 = 0;
    if ((a0->mUnk_00 & 1) != 0) {
        a0->mUnk_1c = 0x1000;
        a0->mUnk_18 = a0->mUnk_1c;
    }
    if ((a0->mUnk_00 & 2) != 0) {
        a0->mUnk_22 = 0x1000;
        a0->mUnk_20 = 0;
    }
    if ((a0->mUnk_00 & 4) != 0) {
        a0->mUnk_28 = 0;
        a0->mUnk_24 = a0->mUnk_28;
    }
    data_0213cd50[a0->mUnk_00 & 7](&b8, a0);
    v3 = a0->mUnk_30;
    if (v3 != 0x1000) {
        v4 = b8.mUnk_00;
        v5 = b8.mUnk_04;
        b8.mUnk_00 = (s32) ((s64) v3 * v4 >> 12);
        v6 = a0->mUnk_30;
        v7 = b8.mUnk_30;
        b8.mUnk_04 = (s32) ((s64) v6 * v5 >> 12);
        v8 = a0->mUnk_30;
        b8.mUnk_30 = (s32) ((s64) v8 * v7 >> 12);
    }
    v9 = a0->mUnk_34;
    if (v9 != 0x1000) {
        v10 = b8.mUnk_10;
        v11 = b8.mUnk_14;
        b8.mUnk_10 = (s32) ((s64) v9 * v10 >> 12);
        v12 = a0->mUnk_34;
        v13 = b8.mUnk_34;
        b8.mUnk_14 = (s32) ((s64) v12 * v11 >> 12);
        v14 = a0->mUnk_34;
        b8.mUnk_34 = (s32) ((s64) v14 * v13 >> 12);
    }
    func_0207782c(b0.mUnk_00, &b0.mUnk_04, 0x12);
}

// non-matching: regs, sched: 23 words differ (first +0x90)
void func_0207bd74(struct Unk0207bd74 *a0, struct Unk0207bd74B *a1) {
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
    s32 v14;
    s64 v15;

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
    v12 = a1->mUnk_2e;
    v13 = a1->mUnk_28 * v12 + (-v12 << 0xb);
    v14 = (-v11 << 0xb) - a1->mUnk_24 * v11;
    v15 = ((s64) v9 * v13 + (s64) v10 * v14);
    a0->mUnk_30 = (s32) (((s64) v7 * v14 - (s64) v8 * v13) >> 8) + (v11 << 0xf);
    a0->mUnk_34 = (s32) (v15 >> 8) + (a1->mUnk_2e << 0xf);
    a0->mUnk_10 = -v8 * FX_GetDivResult() >> 0xc;
}

// non-matching: regs, sched: 7 words differ (first +0xb0)
void func_0207bc7c(struct Unk0207bc7c *a0, struct Unk0207bc7cB *a1) {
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
    a0->mUnk_00 = a1->mUnk_22;
    a0->mUnk_14 = a1->mUnk_22;
    a0->mUnk_04 = a1->mUnk_20 * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v3 = a1->mUnk_2c;
    v4 = a1->mUnk_2e;
    v5 = a1->mUnk_28 * v4 + (-v4 << 0xb);
    v6 = (-v3 << 0xb) - a1->mUnk_24 * v3;
    v7 = a1->mUnk_20;
    v8 = a1->mUnk_22;
    a0->mUnk_30 = (s32) (((s64) v8 * v6 - (s64) v7 * v5) >> 8) + (v3 << 0xf);
    v9 = a1->mUnk_22;
    v10 = a1->mUnk_20;
    a0->mUnk_34 = (s32) (((s64) v9 * v5 + (s64) v10 * v6) >> 8) + (a1->mUnk_2e << 0xf);
    a0->mUnk_10 = -a1->mUnk_20 * FX_GetDivResult() >> 0xc;
}

// non-matching: size, frame: 8 bytes larger (0x90 vs 0x88); 13 words differ (first +0x0)
void func_0207bbf4(struct Unk0207bbf4 *a0, struct Unk0207bbf4B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mUnk_00 = a1->mUnk_18;
    a0->mUnk_14 = a1->mUnk_1c;
    a0->mUnk_04 = 0;
    v1 = a1->mUnk_2c;
    v2 = a1->mUnk_2e;
    v3 = a1->mUnk_18;
    v4 = (-v1 << 0xb) - a1->mUnk_24 * v1;
    a0->mUnk_30 = (s32) ((s64) v3 * v4 >> 8) + (v1 << 0xf);
    v5 = a1->mUnk_1c;
    v6 = a1->mUnk_28 * v2 + (-v2 << 0xb);
    a0->mUnk_34 = (s32) ((s64) v5 * v6 >> 8) + (a1->mUnk_2e << 0xf);
    a0->mUnk_10 = 0;
}
