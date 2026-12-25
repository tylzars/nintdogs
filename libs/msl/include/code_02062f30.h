#pragma once

#include "types.h"

struct DecimalDigits {
    /* 00 */ u8 mSign;
    /* 02 */ s16 mExponent;
    /* 04 */ u8 mDigitCount;
    /* 05 */ u8 mDigits[0x20];
};

s32 CountLowZeroBits(u32 value);
s32 DigitsRoundCompare(const struct DecimalDigits *record, s32 digitCount);
void DigitsIncrement(struct DecimalDigits *out, s32 digitCount);
void DigitsRoundTo(struct DecimalDigits *out, s32 digitCount);
void DigitsFromU64(struct DecimalDigits *out, u64 value);
void DigitsMultiply(struct DecimalDigits *out, const struct DecimalDigits *firstFactor,
                    const struct DecimalDigits *secondFactor);
void DigitsFromString(struct DecimalDigits *out, const char *str, s16 exponent);
