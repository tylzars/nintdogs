#include "double_to_decimal_digits.h"

s32 CountLowZeroBits(u32 value) {
    u8 *bytePointer;
    s32 count;

    if (value != 0) {
        bytePointer = (u8 *) &value;
        count = 0;
        while (*bytePointer == 0) {
            bytePointer++;
            count += 8;
        }
        *bytePointer = ~*bytePointer;
        while (*bytePointer & 1) {
            *bytePointer >>= 1;
            count++;
        }
        return count;
    }
    return 32;
}

s32 DigitsRoundCompare(const struct DecimalDigits *record, s32 digitCount) {
    const u8 *digit;
    const u8 *end;

    digit = record->mDigits + digitCount;
    if (*digit > 5) {
        return 1;
    }
    if (*digit < 5) {
        return -1;
    }
    end = record->mDigits + record->mDigitCount;
    // Exactly half rounds to the even digit.
    for (digit++; digit < end; digit++) {
        if (*digit != 0) {
            return 1;
        }
    }
    return record->mDigits[digitCount - 1] & 1 ? 1 : -1;
}

void DigitsIncrement(struct DecimalDigits *out, s32 digitCount) {
    u8 *firstDigit;
    u8 *digit;

    firstDigit = out->mDigits;
    digit = firstDigit + digitCount - 1;
    for (;;) {
        if (*digit < 9) {
            *digit += 1;
            return;
        }
        if (digit == firstDigit) {
            *digit = 1;
            out->mExponent++;
            return;
        }
        *digit-- = 0;
    }
}

void DigitsRoundTo(struct DecimalDigits *out, s32 digitCount) {
    s32 comparison;

    if (digitCount <= 0) {
        return;
    }
    if (digitCount >= out->mDigitCount) {
        return;
    }
    comparison = DigitsRoundCompare(out, digitCount);
    out->mDigitCount = digitCount;
    if (comparison < 0) {
        return;
    }
    DigitsIncrement(out, digitCount);
}

void DigitsFromU64(struct DecimalDigits *out, u64 value) {
    u8 *leftDigit;
    u8 *rightDigit;
    u8 swapDigit;

    out->mSign = 0;
    out->mDigitCount = 0;
    for (; value != 0; value /= 10) {
        out->mDigits[out->mDigitCount++] = value % 10;
    }
    for (leftDigit = out->mDigits, rightDigit = leftDigit + out->mDigitCount - 1; leftDigit < rightDigit;
         leftDigit++, rightDigit--) {
        swapDigit = *leftDigit;
        *leftDigit = *rightDigit;
        *rightDigit = swapDigit;
    }
    out->mExponent = out->mDigitCount - 1;
}

void DigitsMultiply(struct DecimalDigits *out, const struct DecimalDigits *firstFactor,
                    const struct DecimalDigits *secondFactor) {
    u32 accumulator = 0;
    u8 buffer[64];
    s32 i = firstFactor->mDigitCount + secondFactor->mDigitCount - 1;
    u8 *digit = buffer + i + 1;
    u8 *end = digit;

    out->mSign = 0;

    for (; i > 0; i--) {
        s32 secondIndex = secondFactor->mDigitCount - 1;
        s32 firstIndex = i - secondIndex - 1;
        s32 termCount;
        s32 firstFactorRemaining;
        const u8 *firstFactorDigit;
        const u8 *secondFactorDigit;

        if (firstIndex < 0) {
            firstIndex = 0;
            secondIndex = i - 1;
        }
        firstFactorDigit = firstFactor->mDigits + firstIndex;
        secondFactorDigit = secondFactor->mDigits + secondIndex;
        termCount = secondIndex + 1;
        firstFactorRemaining = firstFactor->mDigitCount - firstIndex;
        if (termCount > firstFactorRemaining) {
            termCount = firstFactorRemaining;
        }
        for (; termCount > 0; termCount--, firstFactorDigit++, secondFactorDigit--) {
            accumulator += *firstFactorDigit * *secondFactorDigit;
        }
        *--digit = accumulator % 10;
        accumulator /= 10;
    }

    out->mExponent = firstFactor->mExponent + secondFactor->mExponent;

    if (accumulator != 0) {
        *--digit = accumulator;
        out->mExponent++;
    }

    for (i = 0; i < 0x20 && digit < end; i++, digit++) {
        out->mDigits[i] = *digit;
    }
    out->mDigitCount = i;

    if (digit >= end) {
        return;
    }
    if (*digit < 5) {
        return;
    }
    if (*digit == 5) {
        u8 *rest;

        for (rest = digit + 1; rest < end; rest++) {
            if (*rest != 0) {
                goto roundUp;
            }
        }
        if ((digit[-1] & 1) == 0) {
            return;
        }
    }
roundUp:
    DigitsIncrement(out, out->mDigitCount);
}

void DigitsFromString(struct DecimalDigits *out, const char *str, s16 exponent) {
    s32 i;
    const u8 *cursor;
    const u8 *rest;

    cursor = (const u8 *) str;
    out->mExponent = exponent;
    out->mSign = 0;
    for (i = 0; i < 0x20 && *cursor != 0;) {
        out->mDigits[i++] = *cursor++ - '0';
    }
    out->mDigitCount = i;
    if (*cursor == 0) {
        return;
    }
    if (*cursor < 5) {
        return;
    }
    if (*cursor <= 5) {
        for (rest = cursor + 1; *rest != 0; rest++) {
            if (*rest != '0') {
                goto roundUp;
            }
        }
        if ((out->mDigits[i - 1] & 1) == 0) {
            return;
        }
    }
roundUp:
    DigitsIncrement(out, out->mDigitCount);
}
