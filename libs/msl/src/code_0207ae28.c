#include "code_0207ae28.h"
#include "code_02076b9c.h"
#include "code_0207782c.h"
#include "code_02079730.h"
#include "fixed_divide_and_square_root.h"

// non-matching: frame, regs, order: 97 words differ (first +0x8)
void func_0207b2cc(struct Unk0207b2ccZ *a0) {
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
    s32 v15;
    struct Unk0207b2ccY b0;

    v1 = a0->mUnk_00 & 8;
    if (v2 != 0 && (v1 = 0x101710) != 0) {
        b0.mUnk_00 = v1;
    } else {
        v1 = 0x101910;
    }
    b0.mUnk_34 = 0;
    if (v1 == 0) {
        b0.mUnk_00 = v1;
    }
    b0.mUnk_38 = 2;
    b0.mUnk_28 = 0;
    b0.mUnk_24 = 0;
    b0.mUnk_20 = 0;
    b0.mUnk_1c = 0;
    b0.mUnk_14 = 0;
    b0.mUnk_10 = 0;
    b0.mUnk_0c = 0;
    b0.mUnk_04 = 3;
    v3 = a0->mUnk_00;
    if ((v3 & 4) != 0) {
        b0.mUnk_2c = 0;
        b0.mUnk_30 = 0;
        if ((a0->mUnk_00 & 1) != 0) {
            b0.mUnk_08 = 0x1000;
            b0.mUnk_18 = 0x1000;
        } else {
            b0.mUnk_08 = a0->mUnk_18;
            b0.mUnk_18 = a0->mUnk_1c;
        }
    } else if ((v3 & 1) != 0) {
        b0.mUnk_2c = -(a0->mUnk_24 << 4) * a0->mUnk_2c;
        b0.mUnk_30 = -(a0->mUnk_28 << 4) * a0->mUnk_2e;
        b0.mUnk_08 = 0x1000;
        b0.mUnk_18 = 0x1000;
    } else {
        v4 = a0->mUnk_18;
        v5 = a0->mUnk_24;
        b0.mUnk_2c = a0->mUnk_2c * -(s32) ((s64) v4 * v5 >> 8);
        v6 = a0->mUnk_1c;
        v7 = a0->mUnk_28;
        b0.mUnk_30 = a0->mUnk_2e * -(s32) ((s64) v6 * v7 >> 8);
        b0.mUnk_08 = a0->mUnk_18;
        b0.mUnk_18 = a0->mUnk_1c;
    }
    v8 = a0->mUnk_30;
    if (v8 != 0x1000) {
        v9 = b0.mUnk_08;
        v10 = b0.mUnk_2c;
        b0.mUnk_08 = (s32) ((s64) v8 * v9 >> 12);
        v11 = a0->mUnk_30;
        b0.mUnk_2c = (s32) ((s64) v11 * v10 >> 12);
    }
    v12 = a0->mUnk_34;
    if (v12 != 0x1000) {
        v13 = b0.mUnk_18;
        v14 = b0.mUnk_30;
        b0.mUnk_18 = (s32) ((s64) v12 * v13 >> 12);
        v15 = a0->mUnk_34;
        b0.mUnk_30 = (s32) ((s64) v15 * v14 >> 12);
    }
    func_0207782c(b0.mUnk_00, &b0.mUnk_04, 0xe);
}

void func_0207b1f0(s32 *a0) {
    s32 v2;
    s32 v1;

    v1 = *a0;
    v2 = 0;
    if ((v1 & 4) == 0) {
        v2 = 1;
    }
    if ((v1 & 0x20) != 0 && (v1 & 8) == 0) {
        if (v2 != 0) {
            func_0207782c(0x1c, a0 + 19, 3);
            v2 = 0;
        }
        func_0207782c(0x1b, a0 + 4, 3);
    }
    if ((*a0 & 2) == 0) {
        if (v2 != 0) {
            func_0207782c(0x19, a0 + 10, 0xc);
        } else {
            func_0207782c(0x1a, a0 + 10, 9);
        }
    } else if (v2 != 0) {
        func_0207782c(0x1c, a0 + 19, 3);
    }
    if ((*a0 & 1) != 0) {
        return;
    }
    func_0207782c(0x1b, a0 + 1, 3);
}

void func_0207b09c(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    u32 v8;

    v1 = *(u8 *) ((u8 *) a2 + 3);
    if ((a3 & 4) != 0) {
        *(s32 *) ((u8 *) a0) |= 1;
        if ((v1 & 2) != 0) {
            v2 = *(u8 *) ((u8 *) a2 + 1);
            v3 = *(s32 *) ((u8 *) &NNS_G3dRS) + 0xc4;
            v4 = v2 >> 5;
            *(s32 *) ((u8 *) v3 + (v4 << 2)) |= 1 << (v2 & 0x1f);
        }
    } else {
        *(s32 *) ((u8 *) a0 + 4) = *(s32 *) ((u8 *) a1);
        *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) a1 + 4);
        *(s32 *) ((u8 *) a0 + 0xc) = *(s32 *) ((u8 *) a1 + 8);
        if ((v1 & 2) != 0) {
            v5 = *(u8 *) ((u8 *) a2 + 1);
            v6 = *(s32 *) ((u8 *) &NNS_G3dRS) + 0xc4;
            v7 = v5 >> 5;
            *(s32 *) ((u8 *) v6 + (v7 << 2)) &= ~(1 << (v5 & 0x1f));
            *(s32 *) ((u8 *) data_02151ecc + v5 * 0x18) = *(s32 *) ((u8 *) a1 + 0xc);
            *(s32 *) ((u8 *) data_02151ed0 + v5 * 0x18) = *(s32 *) ((u8 *) a1 + 0x10);
            *(s32 *) ((u8 *) data_02151ed4 + v5 * 0x18) = *(s32 *) ((u8 *) a1 + 0x14);
        }
    }
    if ((v1 & 1) != 0) {
        v8 = *(u8 *) ((u8 *) a2 + 2);
        *(s32 *) ((u8 *) a0) |= 0x20;
        if (((1 << (v8 & 0x1f)) & *(s32 *) ((u8 *) *(s32 *) ((u8 *) &NNS_G3dRS) + (v8 >> 5 << 2) + 0xc4)) != 0) {
            *(s32 *) ((u8 *) a0) |= 8;
        } else {
            *(struct Unk0207b09cZ *) ((u8 *) a0 + 0x10) = *(struct Unk0207b09cZ *) ((u8 *) data_02151ecc + v8 * 0x18);
        }
    }
    *(s32 *) ((u8 *) a0) |= 0x10;
}

// non-matching: regs: 14 words differ (first +0x2c)
void func_0207af84(struct Unk0207af84 *a0, struct Unk0207af84B *a1) {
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
    s32 v15;
    s32 v16;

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
    v11 = a1->mUnk_18;
    v12 = a1->mUnk_2c;
    v13 = a1->mUnk_24;
    a0->mUnk_30 = (v12 * (v11 - (v8 + v7)) << 3) - v12 * (s32) ((s64) v11 * v13 >> 8);
    v14 = a1->mUnk_1c;
    v15 = a1->mUnk_2e;
    v16 = a1->mUnk_28;
    a0->mUnk_34 = v15 * (s32) ((s64) v14 * v16 >> 8) + (v15 * (v9 - v10 - v14 + 0x2000) << 3);
    a0->mUnk_10 = v8 * FX_GetDivResult() >> 0xc;
}

// non-matching: size: 4 bytes smaller (0xd8 vs 0xdc); 6 words differ (first +0x74)
void func_0207aea8(struct Unk0207aea8 *a0, struct Unk0207aea8B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mUnk_2c << 0xc;
    v2 = a1->mUnk_2e << 0xc;
    FX_DivAsync(v2, v1);
    a0->mUnk_00 = a1->mUnk_22;
    a0->mUnk_14 = a1->mUnk_22;
    a0->mUnk_04 = -a1->mUnk_20 * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v3 = a1->mUnk_2c;
    a0->mUnk_30 = (v3 * (-(a1->mUnk_20 + a1->mUnk_22) + 0x1000) << 3) - (a1->mUnk_24 * v3 << 4);
    v4 = a1->mUnk_2e;
    a0->mUnk_34 = (v4 * (a1->mUnk_20 - a1->mUnk_22 + 0x1000) << 3) + (a1->mUnk_28 * v4 << 4);
    a0->mUnk_10 = a1->mUnk_20 * FX_GetDivResult() >> 0xc;
}

// non-matching: size: 4 bytes smaller (0x7c vs 0x80); 11 words differ (first +0x44)
void func_0207ae28(struct Unk0207ae28 *a0, struct Unk0207ae28B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    a0->mUnk_00 = a1->mUnk_18;
    a0->mUnk_14 = a1->mUnk_1c;
    a0->mUnk_04 = 0;
    v1 = a1->mUnk_18;
    v2 = a1->mUnk_24;
    a0->mUnk_30 = a1->mUnk_2c * -(s32) ((s64) v1 * v2 >> 8);
    v3 = a1->mUnk_1c;
    v4 = a1->mUnk_28;
    v5 = a1->mUnk_2e;
    a0->mUnk_34 = v5 * (s32) ((s64) v3 * v4 >> 8) + (v5 * (-(v3 << 1) + 0x2000) << 3);
    a0->mUnk_10 = 0;
}
