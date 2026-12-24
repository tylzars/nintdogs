#include "code_02095290.h"
#include "code_02006724.h"
#include "fixed_divide_and_square_root.h"
#include "code_0203de80.h"
#include "code_02093e00.h"
#include "code_02094890.h"

static inline s32 func_02095290_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

// non-matching: size, frame: 24 bytes larger (0x108 vs 0xf0); 44 words differ (first +0x4)
s32 func_020958c8(struct Unk020958c8X *a0, s32 a1, s32 a2) {
    s32 v1;
    u32 v2;
    struct Unk020958c8X *v3;
    s32 v4;
    s32 v5;
    struct Unk02154664B **v6;
    s32 v7;
    struct Unk02154664B **v8;
    s32 v9;
    struct Unk020958c8U *v10;
    s32 v11;
    struct Unk020958c8V *v12;
    struct Unk020958c8Y *v13;
    s32 v14;
    s32 v15;

    v1 = 0;
    v2 = a1;
    v3 = a0;
    v4 = a2;
    v5 = 0;
    if (v2 != 0) {
        v6 = data_02154664;
        v7 = 0;
        v8 = v6;
        v9 = 0;
        do {
            v3->mUnk_84 = v9;
            if ((v2 & 1) != 0) {
                v8[v1]->mUnk_04 = v4;
                v10 = (struct Unk020958c8U *) (!v6 ? 0 : func_02094890(data_021545d8, v8[v1]));
                v11 = 0;
                v3->mUnk_80 = v10->mUnk_80;
                v3->mUnk_84 = v10->mUnk_84;
                if (v10->mUnk_80 > 0) {
                    do {
                        v12 = &v10->mUnk_00[v11];
                        v13 = &v3->mUnk_00[v11];
                        v11++;
                        v13->mUnk_00 = v12->mUnk_00;
                    } while (v11 < v10->mUnk_80);
                }
                v14 = v10->mUnk_80;
                if (v5 < v14) {
                    v5 = v14;
                }
            }
            v3++;
            v6++;
            v1++;
            v2 = v2 >> 1;
        } while (v2 != 0);
    }
    v15 = v5 == 0;
    return -v15;
}

// non-matching: size, frame: 24 bytes smaller (0x84 vs 0x9c); 29 words differ (first +0x0)
void func_0209582c(s32 a0, s32 a1) {
    struct Unk02094e54B *v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &data_0215467c[a0]->mUnk_94[0];
    v2 = 0;
    v3 = 1;
    if ((a1 ^ data_02154670[a0]) == 0) {
        return;
    }
    v4 = 0;
    v5 = 1;
    do {
        if ((v3 & (a1 ^ data_02154670[a0])) != 0) {
            if ((a1 & v3) != 0) {
                if (v1->mUnk_04 == 1) {
                    v1->mUnk_00 = v5;
                }
            } else {
                v1->mUnk_00 = v4;
            }
        }
        v2++;
        v3 <<= 1;
        v1++;
    } while (v2 < 0x14);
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
    struct Unk021546a4 *v2;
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
        v3 = v5 != 0 ? v2->mUnk_00 : v2->mUnk_84;
        v2->mUnk_80 = 0;
        v2->mUnk_84 = -1;
    }
    data_0213d170 = data_0213d170 ^ v4;
    return v3;
}

s32 func_020956d0(u32 a0, s32 a1) {
    s32 v1;
    struct Unk0215467cB *v2;
    struct Unk02094e54B *v3;

    v1 = 0;
    if (a0 > 2) {
        a0 = 0;
    }
    v2 = data_0215467c[a0];
    v3 = &v2->mUnk_94[a1];
    if (v2->mUnk_8c != -5) {
        v1 = v3->mUnk_10 > 0x6c00;
    }
    return v1;
}

// non-matching: size, frame: sub sp #44 vs #60; 0x3f0 vs 0x440 bytes
void func_02095290(s16 *a0) {
    s32 i;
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
    vu32 b0;

    for (i = 0; i < 32; i++) {
        data_027c05e0[i] = (a0[i] >> 8) << 12;
    }
    b0 = 0;
    func_0206cbf8(b0, data_027c03e0, 0x80);
    for (i = 0; i < 32; i++) {
        v1 = data_027c07e0[i];
        if (i < v1) {
            v2 = data_027c05e0[i];
            v3 = data_027c05e0[v1];
            data_027c05e0[i] = v3;
            data_027c05e0[v1] = v2;
        }
    }
    v14 = 0;
    v15 = 32;
    for (v4 = 1; v4 < 32; v4 = v5) {
        v5 = v4 << 1;
        v13 = v14;
        v6 = v15 / v5;
        for (v7 = v14; v7 < v4; v7++, v13 += v6) {
            v8 = (v7 * (v6 << 11)) >> 4;
            v9 = ((s16 *) data_02124e64)[v8 * 2 + 1];
            v10 = ((s16 *) data_02124e64)[v8 * 2];
            for (i = v7; i < v15; i += v5) {
                v1 = i + v4;
                v11 = func_02095290_inline(v10, data_027c03e0[v1]) + func_02095290_inline(v9, data_027c05e0[v1]);
                v12 = func_02095290_inline(v9, data_027c03e0[v1]) - func_02095290_inline(v10, data_027c05e0[v1]);
                data_027c05e0[v1] = data_027c05e0[i] - v11;
                data_027c05e0[i] += v11;
                data_027c03e0[v1] = data_027c03e0[i] - v12;
                data_027c03e0[i] += v12;
            }
        }
    }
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
    v1 = 0;
    for (i = 0, v12 = 0; i < 14; i++, v12++) {
        data_027c005c.mUnk_00[i] = v1 + data_027c00dc[v12];
    }
    for (i = 14; i < 16; i++) {
        data_027c005c.mUnk_00[i] = data_027c005c.mUnk_00[13];
    }
}
