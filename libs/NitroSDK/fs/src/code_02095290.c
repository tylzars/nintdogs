#include "code_02095290.h"
#include "code_02006724.h"
#include "fixed_divide_and_square_root.h"
#include "code_0203de80.h"
#include "code_02093e00.h"
#include "code_02094890.h"

struct Unk0209582c {
    s32 mUnk_00;
};

s32 data_02154670[3];

static inline s32 func_02095290_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

struct Unk020958c8 {
    struct Unk02154664B *mUnk_00;
};

static inline struct Unk02094bb8 *func_020958c8_inline(struct Unk02154664B **a0) {
    return !a0 ? 0 : func_02094890(data_021545d8, *a0);
}

s32 func_020958c8(struct Unk02094bb8 *a0, s32 a1, s32 a2) {
    s32 v1;
    u32 v2;
    s32 v5;
    s32 v11;
    struct Unk02094bb8 *v10;

    for (v1 = 0, v2 = a1, v5 = 0; v2 != 0; a0++, v1++, v2 >>= 1) {
        a0->mUnk_84 = 0;
        if ((v2 & 1) != 0) {
            ((struct Unk020958c8 *) data_02154664)[v1].mUnk_00->mUnk_04 = a2;
            v10 = func_020958c8_inline(&data_02154664[v1]);
            a0->mUnk_80 = v10->mUnk_80;
            a0->mUnk_84 = v10->mUnk_84;
            for (v11 = 0; v11 < v10->mUnk_80; v11++) {
                a0->mUnk_00[v11] = v10->mUnk_00[v11];
            }
            if (v5 < v10->mUnk_80) {
                v5 = v10->mUnk_80;
            }
        }
    }
    return -(v5 == 0);
}

void func_0209582c(s32 a0, s32 a1) {
    u32 v2;
    s32 v3;
    struct Unk021545d8 *v1;

    v1 = &data_0215467c[a0]->mUnk_94[0];
    v2 = 0;
    v3 = 1;
    if ((a1 ^ ((struct Unk0209582c *) data_02154670)[a0].mUnk_00) == 0) {
        return;
    }
    for (; v2 < 0x14; v2++) {
        if ((v3 & (a1 ^ ((struct Unk0209582c *) data_02154670)[a0].mUnk_00)) != 0) {
            if ((a1 & v3) != 0) {
                if (v1->mUnk_04 == 1) {
                    v1->mUnk_00 = 1;
                }
            } else {
                v1->mUnk_00 = 0;
            }
        }
        v3 <<= 1;
        v1++;
    }
    data_02154670[a0] = a1;
}

void func_02095800(s32 a0, s32 a1, s32 a2) {
    if (a2 == 1) {
        data_02154670[a0] = data_02154670[a0] | a1;
    } else {
        data_02154670[a0] = data_02154670[a0] ^ a1;
    }
}

void func_020957b8(s32 a0, s32 a1) {
    if (a1 != 0) {
        data_0213d17c = data_0213d17c | (1 << a0);
        return;
    }
    data_0213d17c = data_0213d17c & (0xffff ^ (1 << a0));
}

s32 func_0209572c(s32 a0) {
    s32 v1;
    struct Unk02094bb8 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_0213d170;
    v2 = &data_021546a4[a0];
    v3 = -1;
    if (v1 == 0) {
        return v3;
    }
    v4 = 1 << a0;
    if ((v1 & v4) != 0) {
        v5 = v2->mUnk_80;
        v3 = v5 != 0 ? v2->mUnk_00[0].mUnk_00 : v2->mUnk_84;
        v2->mUnk_80 = 0;
        v2->mUnk_84 = -1;
    }
    data_0213d170 = data_0213d170 ^ v4;
    return v3;
}

s32 func_020956d0(u32 a0, s32 a1) {
    s32 v1;
    struct Unk02154664B *v2;
    struct Unk021545d8 *v3;

    v1 = 0;
    if (a0 > 2) {
        a0 = 0;
    }
    v2 = data_0215467c[a0];
    v3 = &v2->mUnk_94[a1];
    if (v2->mUnk_08.mUnk_84 != -5) {
        v1 = v3->mUnk_10 > 0x6c00;
    }
    return v1;
}

static inline void func_02095290_inline2(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v15;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v16;
    s32 v17;
    s32 v18;

    for (v8 = 0; v8 < a0; v8++) {
        v16 = data_027c07e0[v8];
        if (v8 < v16) {
            v17 = data_027c05e0[v8];
            v18 = data_027c05e0[v16];
            data_027c05e0[v8] = v18;
            data_027c05e0[v16] = v17;
        }
    }
    for (v5 = 1; v5 < a0; v5 = v6) {
        v6 = v5 << 1;
        v15 = 0;
        v7 = a0 / v6;
        for (v8 = 0; v8 < v5; v8++) {
            v9 = v15 * (0x10000 / a0);
            v10 = data_02124e64[(v9 >> 4) * 2 + 1];
            v11 = data_02124e64[(v9 >> 4) * 2];
            for (v1 = v8; v1 < a0; v1 += v6) {
                v2 = v1 + v5;
                v3 = data_027c05e0[v1];
                v4 = data_027c05e0[v2];
                v12 = data_027c03e0[v2];
                v13 = (s32) (((s64) v11 * v12 + 0x800) >> 12) + (s32) (((s64) v10 * v4 + 0x800) >> 12);
                data_027c05e0[v2] = v3 - v13;
                data_027c05e0[v1] += v13;
                v14 = (s32) (((s64) v10 * v12 + 0x800) >> 12) - (s32) (((s64) v11 * v4 + 0x800) >> 12);
                v3 = data_027c03e0[v1];
                data_027c03e0[v2] = v3 - v14;
                data_027c03e0[v1] += v14;
            }
            v15 += v7;
        }
    }
}

void func_02095290(s16 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v12;
    vu32 b0;

    for (i = 0; i < 32; i++) {
        data_027c05e0[i] = (a0[i] >> 8) << 12;
    }
    b0 = 0;
    MIi_CpuClear32(b0, data_027c03e0, 0x80);
    func_02095290_inline2(32);
    for (i = 0; i < 15; i++) {
        data_027c05e0[i] /= 32;
        data_027c03e0[i] /= 32;
    }
    v2 = 0;
    v3 = 1;
    data_027c00dc[0] = v2;
    for (i = 1; i < 15; i++) {
        data_027c00dc[i] = (FX_Sqrt(func_02095290_inline(data_027c05e0[i], data_027c05e0[i]) +
                                    func_02095290_inline(data_027c03e0[i], data_027c03e0[i]))
                            << 3) >>
                           12;
        if (i > 1 && data_027c00dc[i] > 5) {
            v1 = data_027c00dc[i];
            if ((i - v3 < 0 && v2 < v1) || (i % v3 > (i / v3) * 2 && v3 - i % v3 > (i / v3) * 2 && v2 * 3 / 2 < v1) ||
                v2 * 16 < v1) {
                v2 = v1;
                v3 = i;
            }
        }
    }
    for (i = 0, v12 = 0; i < 14; i++) {
        v1 = 0;
        v1 += data_027c00dc[v12++];
        data_027c005c.mUnk_00[i] = v1;
    }
    for (i = 14; i < 16; i++) {
        data_027c005c.mUnk_00[i] = data_027c005c.mUnk_00[13];
    }
}
