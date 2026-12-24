#include "code_020622f4.h"
#include "code_02062f30.h"
#include "s_copysign.h"

static inline s32 func_020623d8_inline(double a0) {
    switch (__HI(a0) & DOUBLE_EXPONENT_MASK) {
        case DOUBLE_EXPONENT_MASK:
            if ((__HI(a0) & DOUBLE_HIGH_MANTISSA_MASK) != 0 || *(s32 *) &a0 != 0) {
                return FP_NAN;
            }
            return FP_INFINITE;
        case 0:
            if ((__HI(a0) & DOUBLE_HIGH_MANTISSA_MASK) != 0 || *(s32 *) &a0 != 0) {
                return FP_SUBNORMAL;
            }
            return FP_ZERO;
    }
    return FP_NORMAL;
}

static inline s32 func_02062808_inline(double a0) {
    u32 *p;

    p = (u32 *) &a0;
    if (p[0] != 0) {
        return func_02063674(p[0]);
    }
    return func_02063674(p[1] | 0x100000) + 32;
}

// non-matching: size: 28 bytes larger (0x3f4 vs 0x3e0); 57 words differ (first +0x0)
void func_02062b50(struct Unk02063494Z *param_1, s32 a1) {
    s32 a0 = (s32) param_1;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 b0[38];
    u8 b38[38];

    switch (a1) {
        case -0x40:
            func_02062f30(param_1, data_0213ca04, -0x14);
            return;
        case -0x35:
            func_02062f30(param_1, data_0213ca34, -0x10);
            return;
        case -0x20:
            func_02062f30(param_1, data_0213ca5c, -0xa);
            return;
        case -0x10:
            func_02062f30(param_1, data_0213ca74, -5);
            return;
        case -8:
            func_02062f30(param_1, data_0213ca84, -3);
            return;
        case -7:
            func_02062f30(param_1, data_0213ca8c, -3);
            return;
        case -6:
            func_02062f30(param_1, data_0213ca94, -2);
            return;
        case -5:
            func_02062f30(param_1, data_0213ca9c, -2);
            return;
        case -4:
            func_02062f30(param_1, data_0213caa4, -2);
            return;
        case -3:
            func_02062f30(param_1, data_0213caa8, -1);
            return;
        case -2:
            func_02062f30(param_1, data_0213caac, -1);
            return;
        case -1:
            func_02062f30(param_1, data_0213cab0, -1);
            return;
        case 0:
            func_02062f30(param_1, data_0213cab4, 0);
            return;
        case 1:
            func_02062f30(param_1, data_0213cab8, 0);
            return;
        case 2:
            func_02062f30(param_1, data_0213cabc, 0);
            return;
        case 3:
            func_02062f30(param_1, data_0213cac0, 0);
            return;
        case 4:
            func_02062f30(param_1, data_0213cac4, 1);
            return;
        case 5:
            func_02062f30(param_1, data_0213cac8, 1);
            return;
        case 6:
            func_02062f30(param_1, data_0213cacc, 1);
            return;
        case 7:
            func_02062f30(param_1, data_0213cad0, 2);
            return;
        case 8:
            func_02062f30(param_1, data_0213cad4, 2);
            return;
        default:
            func_02062b50((struct Unk02063494Z *) b0, a1 + ((u32) (a1 & 0x80000000) >> 0x1f) >> 1);
            v1 = (s32) b0;
            func_0206306c(param_1, (struct Unk02063494Z *) b0, (struct Unk02063494Z *) b0);
            if ((a1 & 1) == 0) {
                return;
            }
            v2 = (s32) b38;
            v3 = a0;
            v4 = 9;
            do {
                v5 = *(u16 *) ((u8 *) v3);
                v6 = v3 + 2;
                v7 = *(u16 *) ((u8 *) v6);
                v3 = v6 + 2;
                v4--;
                *(u16 *) ((u8 *) v2) = v5;
                v8 = v2 + 2;
                *(u16 *) ((u8 *) v8) = v7;
                v2 = v8 + 2;
            } while (v4 != 0);
            *(u16 *) ((u8 *) v2) = *(u16 *) ((u8 *) v3);
            if (a1 > 0) {
                func_02062f30((struct Unk02063494Z *) b0, data_0213cab8, 0);
            } else {
                func_02062f30((struct Unk02063494Z *) b0, data_0213cab0, -1);
            }
            func_0206306c(param_1, (struct Unk02063494Z *) b38, (struct Unk02063494Z *) b0);
            return;
    }
}

void func_02062808(struct Unk02063494Z *a0, double a1) {
    u8 v1;
    s32 e;
    double v3;
    s32 v2;
    struct Unk02063494Z b1;
    struct Unk02063494Z b2;

    v1 = (__HI(a1) & 0x80000000) != 0;
    if (a1 == 0.0) {
        a0->mUnk_00 = v1;
        a0->mUnk_02 = 0;
        a0->mUnk_04 = 1;
        a0->mUnk_05[0] = 0;
        return;
    }
    if (func_020623d8_inline(a1) <= FP_INFINITE) {
        a0->mUnk_00 = v1;
        a0->mUnk_02 = 0;
        a0->mUnk_04 = 1;
        a0->mUnk_05[0] = func_020623d8_inline(a1) == FP_NAN ? 'N' : 'I';
        return;
    }
    if (v1) {
        a1 = func_0205b5a0(0.0, a1);
    }
    v3 = func_02062318(a1, &e);
    v2 = 53 - func_02062808_inline(v3);
    func_02062b50(&b2, e - v2);
    func_020632e8(&b1, func_0205ad2c(func_020623d8(v3, v2)));
    func_0206306c(a0, &b1, &b2);
    a0->mUnk_00 = v1;
}

// non-matching: size, frame: 8 bytes larger (0x154 vs 0x14c); 61 words differ (first +0x0)
void func_020626bc(s32 a0, double a1, struct Unk02063494Z *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = *(s16 *) ((u8 *) a0 + 2);
    func_02062808(a3, a1);
    if ((u32) (*(s32 *) ((u8 *) a3 + 5) & 0xff) > 9) {
        return;
    }
    if (v1 > 0x20) {
        v1 = 0x20;
    }
    func_02063494(a3, v1);
    v2 = *(s32 *) ((u8 *) a3 + 4) & 0xff;
    if (v2 < v1) {
        v3 = (s32) a3 + 4;
        do {
            *(s32 *) ((u8 *) v3) = (u32) ((*(s32 *) ((u8 *) v3) & 0xff) + 1 & 0xff | (*(s32 *) ((u8 *) v3) & ~0xff)) >>
                                       (4 - (v3 & 3) << 3) |
                                   ((*(s32 *) ((u8 *) v3) & 0xff) + 1 & 0xff | (*(s32 *) ((u8 *) v3) & ~0xff))
                                       << 0x20 - (4 - (v3 & 3) << 3);
            v4 = (s32) a3 + v2 + 5;
            *(s32 *) ((u8 *) v4) = (u32) (0 | (*(s32 *) ((u8 *) v4) & ~0xff)) >> (4 - (v4 & 3) << 3) |
                                   (0 | (*(s32 *) ((u8 *) v4) & ~0xff)) << 0x20 - (4 - (v4 & 3) << 3);
            v2 = *(s32 *) ((u8 *) a3 + 4) & 0xff;
        } while (v2 < v1);
    }
    v5 = 0;
    *(u16 *) ((u8 *) a3 + 2) = *(s16 *) ((u8 *) a3 + 2) - (v2 - 1);
    if ((*(s32 *) ((u8 *) a3 + 4) & 0xff) <= 0) {
        return;
    }
    do {
        v6 = (s32) a3 + v5;
        v7 = v6 + 5;
        *(s32 *) ((u8 *) v7) =
            (u32) ((*(s32 *) ((u8 *) v6 + 5) & 0xff) + 0x30 & 0xff | (*(s32 *) ((u8 *) v7) & ~0xff)) >>
                (4 - (v7 & 3) << 3) |
            ((*(s32 *) ((u8 *) v6 + 5) & 0xff) + 0x30 & 0xff | (*(s32 *) ((u8 *) v7) & ~0xff))
                << 0x20 - (4 - (v7 & 3) << 3);
        v5++;
    } while (v5 < (*(s32 *) ((u8 *) a3 + 4) & 0xff));
}

double func_020623d8(double a0, s32 a1) {
    s32 h;
    s32 l;
    s32 k;

    if (func_020623d8_inline(a0) <= FP_INFINITE || a0 == 0.0) {
        return a0;
    }
    h = __HI(a0);
    l = *(s32 *) &a0;
    k = (h & DOUBLE_EXPONENT_MASK) >> 20;
    if (k == 0) {
        if ((l | (h & 0x7fffffff)) == 0) {
            return a0;
        }
        a0 = func_0205ae98(*(double *) &a0, 18014398509481984.0);
        h = __HI(a0);
        k = ((h & DOUBLE_EXPONENT_MASK) >> 20) - 54;
        if (a1 < -50000) {
            return func_0205ae98(1.0e-300, a0);
        }
    }
    if (k == 0x7ff) {
        return func_0205a790(a0, a0);
    }
    k += a1;
    if (k > 0x7fe) {
        return func_0205ae98(1.0e+300, copysign(1.0e+300, a0));
    }
    if (k > 0) {
        __HI(a0) = (h & 0x800fffff) | (k << 20);
        return a0;
    }
    if (k <= -54) {
        if (a1 > 50000) {
            return func_0205ae98(1.0e+300, copysign(1.0e+300, a0));
        }
        return func_0205ae98(1.0e-300, copysign(1.0e-300, a0));
    }
    k += 54;
    __HI(a0) = (h & 0x800fffff) | (k << 20);
    return func_0205ae98(5.55111512312578270212e-17, a0);
}

double func_02062318(double a0, s32 *a1) {
    s32 h;
    s32 v;
    s32 l;

    h = __HI(a0);
    v = h & 0x7fffffff;
    l = *(s32 *) &a0;
    *a1 = 0;
    if (v >= DOUBLE_EXPONENT_MASK || (v | l) == 0) {
        return a0;
    }
    if (v < 0x00100000) {
        a0 = func_0205ae98(a0, 18014398509481984.0);
        h = __HI(a0);
        v = h & 0x7fffffff;
        *a1 = -54;
    }
    *a1 += (v >> 20) - 1022;
    h = (h & 0x800fffff) | 0x3fe00000;
    __HI(a0) = h;
    return a0;
}

// non-matching: size: 20 bytes smaller (0x10 vs 0x24); 5 words differ (first +0x4)
s32 func_020622f4(struct Unk020622f4Z a0) {
    struct Unk020622f4Z *v1;

    v1 = &a0;
    v1->mUnk_04 = v1->mUnk_04 & -0x80000001;
    return a0.mUnk_00;
}
