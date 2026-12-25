#pragma once

#include "types.h"

struct DecimalDigits {
    /* 00 */ u8 mSign;
    /* 02 */ s16 mExponent;
    /* 04 */ u8 mDigitCount;
    /* 05 */ u8 mDigits[0x20];
};

struct DigitFormat {
    /* 00 */ u8 mUnk_00;
    /* 02 */ s16 mDigitCount;
};

void DigitsPowerOfTwo(struct DecimalDigits *out, s32 exponent);
void DoubleToDigits(struct DecimalDigits *out, double x);
void ComputeDoubleDigits(struct DigitFormat *format, double value, struct DecimalDigits *decimal);
double ldexp(double value, s32 exponentDelta);
double frexp(double value, s32 *exponentOut);
double fabs(double value);
double _dadd(double a0, double a1);
u64 _ll_ufrom_d(double a0);
double _dmul(double a0, double a1);
double _dsub(double a0, double a1);
