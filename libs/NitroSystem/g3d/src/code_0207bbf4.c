#include "code_0207bbf4.h"
#include "code_0207782c.h"
#include "fixed_divide_and_square_root.h"
#include "code_0207c040.h"
#include "code_0207c080.h"
#include "code_0207c208.h"

s32 (*data_0213cd50[8])() = {
    (s32(*)()) func_0207c3dc,
    (s32(*)()) func_0207c2f0,
    (s32(*)()) func_0207c268,
    (s32(*)()) func_0207c208,
    (s32(*)()) func_0207c130,
    (s32(*)()) func_0207c080,
    (s32(*)()) FillTexMtxAfterResetScale,
    (s32(*)()) func_0207c01c,
};

void func_0207c01c(struct Unk0207c01c *a0) {
    a0->mUnk_00 = 0x1000;
    a0->mUnk_04 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
}

void func_0207be8c(struct Unk0207be8cZ *a0) {
    struct Unk0207be8cY b0;

    if (a0->mUnk_00 & 8) {
        b0.mUnk_00 = 0x101610;
    } else {
        b0.mUnk_00 = 0x101810;
    }
    b0.mUnk_04 = 3;
    b0.mUnk_48 = 2;
    b0.mUnk_08[3][3] = 0x1000;
    b0.mUnk_08[0][2] = b0.mUnk_08[0][3] = b0.mUnk_08[1][2] = b0.mUnk_08[1][3] = b0.mUnk_08[2][0] = b0.mUnk_08[2][1] =
        b0.mUnk_08[2][2] = b0.mUnk_08[2][3] = b0.mUnk_08[3][2] = 0;
    if (a0->mUnk_00 & 1) {
        a0->mUnk_1c = 0x1000;
        a0->mUnk_18 = a0->mUnk_1c;
    }
    if (a0->mUnk_00 & 2) {
        a0->mUnk_22 = 0x1000;
        a0->mUnk_20 = 0;
    }
    if (a0->mUnk_00 & 4) {
        a0->mUnk_28 = 0;
        a0->mUnk_24 = a0->mUnk_28;
    }
    data_0213cd50[a0->mUnk_00 & 7](&b0.mUnk_08, a0);
    if (a0->mUnk_30 != 0x1000) {
        b0.mUnk_08[0][0] = (s32) ((s64) a0->mUnk_30 * b0.mUnk_08[0][0] >> 12);
        b0.mUnk_08[0][1] = (s32) ((s64) a0->mUnk_30 * b0.mUnk_08[0][1] >> 12);
        b0.mUnk_08[3][0] = (s32) ((s64) a0->mUnk_30 * b0.mUnk_08[3][0] >> 12);
    }
    if (a0->mUnk_34 != 0x1000) {
        b0.mUnk_08[1][0] = (s32) ((s64) a0->mUnk_34 * b0.mUnk_08[1][0] >> 12);
        b0.mUnk_08[1][1] = (s32) ((s64) a0->mUnk_34 * b0.mUnk_08[1][1] >> 12);
        b0.mUnk_08[3][1] = (s32) ((s64) a0->mUnk_34 * b0.mUnk_08[3][1] >> 12);
    }
    func_0207782c(b0.mUnk_00, (u32 *) &b0 + 1, 0x12);
}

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
    a0->mUnk_30 = (s32) (((s64) v7 * v14 - (s64) v8 * v13) >> 8) + (v11 << 0xf);
    a0->mUnk_34 = (s32) (((s64) v10 * v14 + (s64) v9 * v13) >> 8) + (a1->mUnk_2e << 0xf);
    a0->mUnk_10 = -v8 * FX_GetDivResult() >> 0xc;
}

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
    a0->mUnk_34 = (s32) (((s64) v10 * v6 + (s64) v9 * v5) >> 8) + (a1->mUnk_2e << 0xf);
    a0->mUnk_10 = -a1->mUnk_20 * FX_GetDivResult() >> 0xc;
}

void func_0207bbf4(struct Unk0207bbf4 *a0, struct Unk0207bbf4B *a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;

    a0->mUnk_00 = a1->mUnk_18;
    a0->mUnk_14 = a1->mUnk_1c;
    a0->mUnk_04 = 0;
    v2 = a1->mUnk_2e;
    v3 = a1->mUnk_18;
    v4 = (-a1->mUnk_2c << 0xb) - a1->mUnk_24 * a1->mUnk_2c;
    v6 = a1->mUnk_28 * v2 + (-v2 << 0xb);
    a0->mUnk_30 = (s32) ((s64) v3 * v4 >> 8) + (a1->mUnk_2c << 0xf);
    a0->mUnk_34 = (s32) ((s64) a1->mUnk_1c * v6 >> 8) + (a1->mUnk_2e << 0xf);
    a0->mUnk_10 = 0;
}
