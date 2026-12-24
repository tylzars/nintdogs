#include "code_020622f4.h"
#include "code_02062f30.h"
#include "s_copysign.h"

#pragma dont_reuse_strings off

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

void func_02062b50(struct Unk02063494Z *param_1, s32 a1) {
    struct Unk02063494Z b0;
    struct Unk02063494Z b38;

    switch (a1) {
        case -0x40:
            func_02062f30(param_1, (u8 *) "542101086242752217003726400434970855712890625", -0x14);
            return;
        case -0x35:
            func_02062f30(param_1, (u8 *) "11102230246251565404236316680908203125", -0x10);
            return;
        case -0x20:
            func_02062f30(param_1, (u8 *) "23283064365386962890625", -0xa);
            return;
        case -0x10:
            func_02062f30(param_1, (u8 *) "152587890625", -5);
            return;
        case -8:
            func_02062f30(param_1, (u8 *) "390625", -3);
            return;
        case -7:
            func_02062f30(param_1, (u8 *) "78125", -3);
            return;
        case -6:
            func_02062f30(param_1, (u8 *) "15625", -2);
            return;
        case -5:
            func_02062f30(param_1, (u8 *) "3125", -2);
            return;
        case -4:
            func_02062f30(param_1, (u8 *) "625", -2);
            return;
        case -3:
            func_02062f30(param_1, (u8 *) "125", -1);
            return;
        case -2:
            func_02062f30(param_1, (u8 *) "25", -1);
            return;
        case -1:
            func_02062f30(param_1, (u8 *) "5", -1);
            return;
        case 0:
            func_02062f30(param_1, (u8 *) "1", 0);
            return;
        case 1:
            func_02062f30(param_1, (u8 *) "2", 0);
            return;
        case 2:
            func_02062f30(param_1, (u8 *) "4", 0);
            return;
        case 3:
            func_02062f30(param_1, (u8 *) "8", 0);
            return;
        case 4:
            func_02062f30(param_1, (u8 *) "16", 1);
            return;
        case 5:
            func_02062f30(param_1, (u8 *) "32", 1);
            return;
        case 6:
            func_02062f30(param_1, (u8 *) "64", 1);
            return;
        case 7:
            func_02062f30(param_1, (u8 *) "128", 2);
            return;
        case 8:
            func_02062f30(param_1, (u8 *) "256", 2);
            return;
        default:
            func_02062b50(&b0, (s32) (a1 + ((u32) (a1 & 0x80000000) >> 31)) >> 1);
            func_0206306c(param_1, &b0, &b0);
            if (a1 & 1) {
                b38 = *param_1;
                if (a1 > 0) {
                    func_02062f30(&b0, (u8 *) "2", 0);
                } else {
                    func_02062f30(&b0, (u8 *) "5", -1);
                }
                func_0206306c(param_1, &b38, &b0);
            }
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
        a1 = _dsub(0.0, a1);
    }
    v3 = func_02062318(a1, &e);
    v2 = 53 - func_02062808_inline(v3);
    func_02062b50(&b2, e - v2);
    func_020632e8(&b1, _ll_ufrom_d(func_020623d8(v3, v2)));
    func_0206306c(a0, &b1, &b2);
    a0->mUnk_00 = v1;
}

void func_020626bc(struct Unk020622f4A *a0, double a1, struct Unk02063494Z *a2) {
    s32 v1;
    s32 i;

    v1 = a0->mUnk_02;
    func_02062808(a2, a1);
    if (a2->mUnk_05[0] > 9) {
        return;
    }
    if (v1 > 0x20) {
        v1 = 0x20;
    }
    func_02063494(a2, v1);
    while (a2->mUnk_04 < v1) {
        a2->mUnk_05[a2->mUnk_04++] = 0;
    }
    a2->mUnk_02 -= a2->mUnk_04 - 1;
    for (i = 0; i < a2->mUnk_04; i++) {
        a2->mUnk_05[i] += '0';
    }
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
        a0 = _dmul(*(double *) &a0, 18014398509481984.0);
        h = __HI(a0);
        k = ((h & DOUBLE_EXPONENT_MASK) >> 20) - 54;
        if (a1 < -50000) {
            return _dmul(1.0e-300, a0);
        }
    }
    if (k == 0x7ff) {
        return _dadd(a0, a0);
    }
    k += a1;
    if (k > 0x7fe) {
        return _dmul(1.0e+300, copysign(1.0e+300, a0));
    }
    if (k > 0) {
        __HI(a0) = (h & 0x800fffff) | (k << 20);
        return a0;
    }
    if (k <= -54) {
        if (a1 > 50000) {
            return _dmul(1.0e+300, copysign(1.0e+300, a0));
        }
        return _dmul(1.0e-300, copysign(1.0e-300, a0));
    }
    k += 54;
    __HI(a0) = (h & 0x800fffff) | (k << 20);
    return _dmul(5.55111512312578270212e-17, a0);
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
        a0 = _dmul(a0, 18014398509481984.0);
        h = __HI(a0);
        v = h & 0x7fffffff;
        *a1 = -54;
    }
    *a1 += (v >> 20) - 1022;
    h = (h & 0x800fffff) | 0x3fe00000;
    __HI(a0) = h;
    return a0;
}

double func_020622f4(double a0) {
    u32 *p = (u32 *) &a0;

    p[1] &= 0x7fffffff;
    return a0;
}
