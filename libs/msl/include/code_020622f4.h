#pragma once

#include "types.h"

struct DecimalDigits;

struct DigitFormat {
    /* 00 */ u8 mUnk_00;
    /* 02 */ s16 mDigitCount;
};

void DigitsPowerOfTwo(struct DecimalDigits *out, s32 exponent);
void DoubleToDigits(struct DecimalDigits *out, double value);
void ComputeDoubleDigits(struct DigitFormat *format, double value, struct DecimalDigits *decimal);
double ldexp(double value, s32 exponentDelta);
double frexp(double value, s32 *exponentOut);
double fabs(double value);
double _dadd(double left, double right);
u64 _ll_ufrom_d(double value);
double _dmul(double left, double right);
double _dsub(double left, double right);
