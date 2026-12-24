#pragma once

#include "types.h"

struct DecimalDigits;

void DigitsFromString(struct DecimalDigits *out, const char *str, s16 exponent);
void DigitsMultiply(struct DecimalDigits *out, const struct DecimalDigits *firstFactor,
                    const struct DecimalDigits *secondFactor);
void DigitsFromU64(struct DecimalDigits *out, u64 value);
void DigitsRoundTo(struct DecimalDigits *out, s32 digitCount);
void DigitsIncrement(struct DecimalDigits *out, s32 digitCount);
s32 DigitsRoundCompare(const struct DecimalDigits *record, s32 digitCount);
s32 CountLowZeroBits(u32 x);
