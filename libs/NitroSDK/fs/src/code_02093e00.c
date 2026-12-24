#include "code_02093e00.h"
#include "code_02094890.h"
#include "code_02067c84.h"
#include "code_02093754.h"
#include "code_02006724.h"
#include "code_02080ca4.h"
#include "fixed_divide_and_square_root.h"

static inline void func_0209419c_inline(s32 *a0, s32 a1) {
    s32 v2;
    s32 v1;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    v3 = a1 / 2;
    while (TRUE) {
        a0[v2] = v1;
        v2++;
        if (v2 >= a1) {
            return;
        }
        v4 = v3;
        while (v4 <= v1) {
            if (v4 == 0) {
                func_02080ca4();
            }
            v1 -= v4;
            v4 /= 2;
        }
        v1 += v4;
    }
}

s32 func_02094814(struct Unk021545d8 *a0, s16 *a1, struct Unk020940a0 *a2, s32 a3, s16 a4) {
    s32 v1;

    v1 = func_020940a0(a1, a2, a3, a4);
    if (v1 >= 0) {
        if (func_02093bc4(a0->mUnk_14, a1, a2->mUnk_00) != 1) {
            v1 = -4;
        } else {
            func_02093754(a0->mUnk_14, a1, a2->mUnk_00, a4);
            a0->mUnk_14->mUnk_02 = 0x100;
        }
    }
    return v1;
}

s32 func_02094740(struct Unk02154664B **a0, u32 a1, s16 *a2, struct Unk020940a0 a3) {
    struct Unk02154664B *v1;
    s32 v2;
    struct Unk021545d8 *v3;

    if (!a0 || !(v1 = *a0)) {
        return 0;
    }
    if (a1 >= v1->mUnk_00) {
        return 0;
    }
    v2 = func_020940a0(a2, &a3, 0, a3.mUnk_04);
    if (v2 >= 0) {
        v3 = &(*a0)->mUnk_94[a1];
        if (func_02093bc4(v3->mUnk_14, a2, a3.mUnk_00) != 1) {
            v2 = -4;
        } else {
            func_02093754(v3->mUnk_14, a2, a3.mUnk_00, a3.mUnk_04);
            v3->mUnk_04 = 1;
            v3->mUnk_00 = 1;
        }
    }
    return v2;
}

s32 func_020946d0(struct Unk02154664B **a0, u32 a1) {
    s32 v3;
    struct Unk021545d8 *v2;
    struct Unk02154664B *v1;

    if (!a0 || !(v1 = *a0)) {
        return 0;
    }
    if (a1 >= v1->mUnk_00) {
        return 0;
    }
    v2 = &v1->mUnk_94[a1];
    for (v3 = 0; v3 < 0x30; v3++) {
        v2->mUnk_14->mUnk_04[v3] = 0;
        v2->mUnk_14->mUnk_64[v3] = 0;
    }
    v2->mUnk_04 = 0;
    return 1;
}

void func_0209464c(s32 *a0, s32 a1) {
    s32 v2;
    s32 v1;
    s32 v4;
    s32 v3;

    if (a1 > 128) {
        func_02080ca4();
    }
    v1 = 0;
    v2 = 0;
    v3 = a1 / 2;
    while (TRUE) {
        a0[v2] = v1;
        v2++;
        if (v2 >= a1) {
            return;
        }
        v4 = v3;
        while (v4 <= v1) {
            if (v4 == 0) {
                func_02080ca4();
            }
            v1 -= v4;
            v4 /= 2;
        }
        v1 += v4;
    }
}

static inline s32 func_02094204_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_02094204_inline2(s32 n) {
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

    for (v8 = 0; v8 < n; v8++) {
        v16 = data_027c01e0[v8];
        if (v8 < v16) {
            v17 = data_027c05e0[v8];
            v18 = data_027c05e0[v16];
            data_027c05e0[v8] = v18;
            data_027c05e0[v16] = v17;
        }
    }
    for (v5 = 1; v5 < n; v5 = v6) {
        v6 = v5 << 1;
        v15 = 0;
        v7 = n / v6;
        for (v8 = 0; v8 < v5; v8++) {
            v9 = v15 * (0x10000 / n);
            v10 = data_02124e64[(v9 >> 4) * 2 + 1];
            v11 = data_02124e64[(v9 >> 4) * 2];
            for (v1 = v8; v1 < n; v1 += v6) {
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

static inline s32 func_02094204_inline3(s32 *a0) {
    s32 v1;
    s32 v2;

    v2 = 0;
    for (v1 = 0; v1 < 2; v1++) {
        v2 += a0[v1];
    }
    return v2 / 2;
}

void func_02094204(s16 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    vu32 b0;

    for (v1 = 0; v1 < 128; v1++) {
        data_027c05e0[v1] = (a0[v1] >> 6) << 12;
    }
    b0 = 0;
    MIi_CpuClear32(b0, data_027c03e0, 0x200);
    func_02094204_inline2(128);
    for (v1 = 0; v1 < 65; v1++) {
        data_027c05e0[v1] /= 128;
        data_027c03e0[v1] /= 128;
    }
    v2 = 0;
    v5 = 1;
    data_027c00dc[0] = 0;
    for (v1 = 1; v1 < 65; v1++) {
        v3 = data_027c03e0[v1];
        v4 = data_027c05e0[v1];
        data_027c00dc[v1] = (FX_Sqrt(func_02094204_inline(v4, v4) + func_02094204_inline(v3, v3)) << 3) >> 12;
        if (v1 > 6) {
            v6 = data_027c00dc[v1];
            if (v6 > 5) {
                if ((v1 - v5 < 3 && v2 < v6) ||
                    (v1 % v5 > v1 / v5 * 2 && v5 - v1 % v5 > v1 / v5 * 2 && v2 * 3 / 2 < v6) || v2 << 4 < v6) {
                    v2 = v6;
                    v5 = v1;
                }
            }
        }
    }
    for (v1 = 0; v1 < 32; v1++) {
        data_027c005c.mUnk_00[v1] = func_02094204_inline3(&data_027c00dc[v1 * 2]);
    }
}

void func_0209419c(void) {
    func_0209419c_inline(data_027c01e0, 128);
}

void func_0209417c(struct Unk021545d8 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
}

s32 func_020940a0(s16 *a0, struct Unk020940a0 *a1, s32 a2, s32 a3) {
    u32 v1;
    s32 v2;
    u32 v3;
    u32 v4;
    s32 b0;
    s32 b4;

    v1 = a1->mUnk_00;
    if (v1 < 0x3e8) {
        return -2;
    }
    if (a3 != 0x7fff) {
        v2 = func_02093e00(a0, v1, 0, a3);
        if (v2 >= 0x6000) {
            return -3;
        }
        if (v2 < 0x1000) {
            return -4;
        }
    }
    func_02093f10(a0, a1->mUnk_00, &b0, &b4);
    v3 = b4;
    if (v3 <= 0x3e8) {
        return -2;
    }
    for (v4 = 0; v4 < v3; v3 = b4) {
        a0[v4] = a0[b0 + v4];
        v4++;
    }
    a1->mUnk_00 = v3;
    return 0;
}

static inline s32 func_02093f10_inline(u32 a0) {
    return a0;
}

void func_02093f10(s16 *a0, s32 a1, s32 *a2, s32 *a3) {
    u32 v3;
    u32 v6;
    s32 v8;
    s32 v9;

    for (v3 = 0; v3 < func_02093f10_inline(a1) - 0x80; v3 += 0x80) {
        func_02094204(&a0[v3]);
        if ((data_027c005c.mUnk_0c >= 0x1e ||
             data_027c005c.mUnk_0c + (data_027c005c.mUnk_04 + data_027c005c.mUnk_08) >= 0x32 ||
             data_027c005c.mUnk_74 + (data_027c005c.mUnk_7c + data_027c005c.mUnk_78) >= 0x1e) &&
            (data_027c005c.mUnk_08 >= 0x40 || data_027c005c.mUnk_0c >= 0x40)) {
            *a2 = v3;
            break;
        }
    }
    v6 = a1 - 0x80;
    v6 = func_02093f10_inline(v6);
    if (v3 >= v6) {
        *a3 = 0;
        return;
    }
    for (; v6 > (u32) (*a2 + 0x80); v6 -= 0x80) {
        v8 = 0;
        func_02094204(&a0[v6]);
        for (v9 = 1; v9 < 0x11; v9++) {
            if (data_027c005c.mUnk_00[v9] > 0x2a) {
                v8++;
                if (v8 > 1) {
                    break;
                }
            }
        }
        if (v8 > 1) {
            if (v6 == a1 - 0x81) {
                *a3 = a1 - *a2;
            } else {
                *a3 = v6 - *a2 + 0x80;
            }
            break;
        }
    }
    if (v6 <= (u32) (*a2 + 0x80)) {
        *a3 = 0;
    }
}

s32 func_02093e00(s16 *a0, u32 a1, s32 a2, s32 a3) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v10;

    v1 = 0;
    v2 = 0;
    v3 = 0x1000;
    if (a3 != 0x7fff || a3 == 0) {
        for (; v1 < a1; v1++) {
            if (a0[v1] < a2 && a0[v1] > -a2) {
                a0[v1] = 0;
            }
            v6 = a0[v1];
            if (v6 < 0) {
                v6 = -v6;
            }
            v7 = v6;
            if (v2 < v7) {
                v2 = v7;
            }
        }
    } else {
        v2 = a3;
    }
    if (v2 < 0x7ff0 && (v3 = func_02067ca0(0x7ff0, v2)) > 0x1000) {
        for (v1 = 0; v1 < a1; v1++) {
            v10 = a0[v1] << 0xc;
            a0[v1] = (s32) (((s64) v10 * v3 + 0x800) >> 12) >> 0xc;
        }
    }
    return v3;
}

#pragma explicit_zero_data on
struct Unk02094f74Y data_027c005c = {0};
s32 data_027c00dc[65] = {0};
s32 data_027c01e0[128] = {0};
s32 data_027c03e0[128] = {0};
s32 data_027c05e0[128] = {0};
s32 data_027c07e0[32] = {0};
#pragma explicit_zero_data reset
