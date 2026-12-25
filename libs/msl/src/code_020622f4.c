#include "code_020622f4.h"
#include "code_02062f30.h"
#include "s_copysign.h"

#pragma dont_reuse_strings off

static inline s32 DigitsFpclassifyd(double value) {
    switch (__HI(value) & DOUBLE_EXPONENT_MASK) {
        case DOUBLE_EXPONENT_MASK:
            if ((__HI(value) & DOUBLE_HIGH_MANTISSA_MASK) != 0 || __LO(value) != 0) {
                return FP_NAN;
            }
            return FP_INFINITE;
        case 0:
            if ((__HI(value) & DOUBLE_HIGH_MANTISSA_MASK) != 0 || __LO(value) != 0) {
                return FP_SUBNORMAL;
            }
            return FP_ZERO;
    }
    return FP_NORMAL;
}

static inline s32 CountMantissaLowZeroBits(double value) {
    u32 *words;

    words = (u32 *) &value;
    if (words[0] != 0) {
        return CountLowZeroBits(words[0]);
    }
    return CountLowZeroBits(words[1] | 0x100000) + 32;
}

void DigitsPowerOfTwo(struct DecimalDigits *out, s32 exponent) {
    struct DecimalDigits factor;
    struct DecimalDigits savedResult;

    switch (exponent) {
        case -0x40:
            DigitsFromString(out, "542101086242752217003726400434970855712890625", -0x14);
            return;
        case -0x35:
            DigitsFromString(out, "11102230246251565404236316680908203125", -0x10);
            return;
        case -0x20:
            DigitsFromString(out, "23283064365386962890625", -0xa);
            return;
        case -0x10:
            DigitsFromString(out, "152587890625", -5);
            return;
        case -8:
            DigitsFromString(out, "390625", -3);
            return;
        case -7:
            DigitsFromString(out, "78125", -3);
            return;
        case -6:
            DigitsFromString(out, "15625", -2);
            return;
        case -5:
            DigitsFromString(out, "3125", -2);
            return;
        case -4:
            DigitsFromString(out, "625", -2);
            return;
        case -3:
            DigitsFromString(out, "125", -1);
            return;
        case -2:
            DigitsFromString(out, "25", -1);
            return;
        case -1:
            DigitsFromString(out, "5", -1);
            return;
        case 0:
            DigitsFromString(out, "1", 0);
            return;
        case 1:
            DigitsFromString(out, "2", 0);
            return;
        case 2:
            DigitsFromString(out, "4", 0);
            return;
        case 3:
            DigitsFromString(out, "8", 0);
            return;
        case 4:
            DigitsFromString(out, "16", 1);
            return;
        case 5:
            DigitsFromString(out, "32", 1);
            return;
        case 6:
            DigitsFromString(out, "64", 1);
            return;
        case 7:
            DigitsFromString(out, "128", 2);
            return;
        case 8:
            DigitsFromString(out, "256", 2);
            return;
        default:
            DigitsPowerOfTwo(&factor, (s32) (exponent + ((u32) (exponent & 0x80000000) >> 31)) >> 1);
            DigitsMultiply(out, &factor, &factor);
            if (exponent & 1) {
                savedResult = *out;
                if (exponent > 0) {
                    DigitsFromString(&factor, "2", 0);
                } else {
                    DigitsFromString(&factor, "5", -1);
                }
                DigitsMultiply(out, &savedResult, &factor);
            }
            return;
    }
}

void DoubleToDigits(struct DecimalDigits *out, double x) {
    u8 sign;
    s32 e;
    double mantissa;
    s32 mantissaBits;
    struct DecimalDigits mantissaDigits;
    struct DecimalDigits powerOfTwo;

    sign = (__HI(x) & 0x80000000) != 0;
    if (x == 0.0) {
        out->mSign = sign;
        out->mExponent = 0;
        out->mDigitCount = 1;
        out->mDigits[0] = 0;
        return;
    }
    if (DigitsFpclassifyd(x) <= FP_INFINITE) {
        out->mSign = sign;
        out->mExponent = 0;
        out->mDigitCount = 1;
        out->mDigits[0] = DigitsFpclassifyd(x) == FP_NAN ? 'N' : 'I';
        return;
    }
    if (sign) {
        x = _dsub(0.0, x);
    }
    mantissa = frexp(x, &e);
    mantissaBits = 53 - CountMantissaLowZeroBits(mantissa);
    DigitsPowerOfTwo(&powerOfTwo, e - mantissaBits);
    DigitsFromU64(&mantissaDigits, _ll_ufrom_d(ldexp(mantissa, mantissaBits)));
    DigitsMultiply(out, &mantissaDigits, &powerOfTwo);
    out->mSign = sign;
}

void ComputeDoubleDigits(struct DigitFormat *format, double value, struct DecimalDigits *decimal) {
    s32 digitCount;
    s32 i;

    digitCount = format->mDigitCount;
    DoubleToDigits(decimal, value);
    if (decimal->mDigits[0] > 9) {
        return;
    }
    if (digitCount > 0x20) {
        digitCount = 0x20;
    }
    DigitsRoundTo(decimal, digitCount);
    while (decimal->mDigitCount < digitCount) {
        decimal->mDigits[decimal->mDigitCount++] = 0;
    }
    decimal->mExponent -= decimal->mDigitCount - 1;
    for (i = 0; i < decimal->mDigitCount; i++) {
        decimal->mDigits[i] += '0';
    }
}

double ldexp(double value, s32 exponentDelta) {
    s32 h;
    s32 l;
    s32 k;

    if (DigitsFpclassifyd(value) <= FP_INFINITE || value == 0.0) {
        return value;
    }
    h = __HI(value);
    l = __LO(value);
    k = (h & DOUBLE_EXPONENT_MASK) >> 20;
    if (k == 0) {
        if ((l | (h & 0x7fffffff)) == 0) {
            return value;
        }
        value = _dmul(*(double *) &value, 18014398509481984.0);
        h = __HI(value);
        k = ((h & DOUBLE_EXPONENT_MASK) >> 20) - 54;
        if (exponentDelta < -50000) {
            return _dmul(1.0e-300, value);
        }
    }
    if (k == 0x7ff) {
        return _dadd(value, value);
    }
    k += exponentDelta;
    if (k > 0x7fe) {
        return _dmul(1.0e+300, copysign(1.0e+300, value));
    }
    if (k > 0) {
        __HI(value) = (h & 0x800fffff) | (k << 20);
        return value;
    }
    if (k <= -54) {
        if (exponentDelta > 50000) {
            return _dmul(1.0e+300, copysign(1.0e+300, value));
        }
        return _dmul(1.0e-300, copysign(1.0e-300, value));
    }
    k += 54;
    __HI(value) = (h & 0x800fffff) | (k << 20);
    return _dmul(5.55111512312578270212e-17, value);
}

double frexp(double value, s32 *exponentOut) {
    s32 h;
    s32 v;
    s32 l;

    h = __HI(value);
    v = h & 0x7fffffff;
    l = __LO(value);
    *exponentOut = 0;
    if (v >= DOUBLE_EXPONENT_MASK || (v | l) == 0) {
        return value;
    }
    if (v < 0x00100000) {
        value = _dmul(value, 18014398509481984.0);
        h = __HI(value);
        v = h & 0x7fffffff;
        *exponentOut = -54;
    }
    *exponentOut += (v >> 20) - 1022;
    h = (h & 0x800fffff) | 0x3fe00000;
    __HI(value) = h;
    return value;
}

double fabs(double value) {
    u32 *p = (u32 *) &value;

    p[1] &= 0x7fffffff;
    return value;
}
