#include "code_02062f30.h"
#include "code_020622f4.h"

s32 CountLowZeroBits(u32 x) {
    u8 *v1;
    s32 v2;

    if (x != 0) {
        v1 = (u8 *) &x;
        v2 = 0;
        while (*v1 == 0) {
            v1++;
            v2 += 8;
        }
        *v1 = ~*v1;
        while (*v1 & 1) {
            *v1 >>= 1;
            v2++;
        }
        return v2;
    }
    return 32;
}

s32 DigitsRoundCompare(const struct DecimalDigits *record, s32 digitCount) {
    const u8 *v2;
    const u8 *v1;

    v2 = record->mDigits + digitCount;
    if (*v2 > 5) {
        return 1;
    }
    if (*v2 < 5) {
        return -1;
    }
    v1 = record->mDigits + record->mDigitCount;
    for (v2++; v2 < v1; v2++) {
        if (*v2 != 0) {
            return 1;
        }
    }
    return record->mDigits[digitCount - 1] & 1 ? 1 : -1;
}

void DigitsIncrement(struct DecimalDigits *out, s32 digitCount) {
    u8 *v1;
    u8 *v2;

    v1 = out->mDigits;
    v2 = v1 + digitCount - 1;
    for (;;) {
        if (*v2 < 9) {
            *v2 += 1;
            return;
        }
        if (v2 == v1) {
            *v2 = 1;
            out->mExponent++;
            return;
        }
        *v2-- = 0;
    }
}

void DigitsRoundTo(struct DecimalDigits *out, s32 digitCount) {
    s32 v2;

    if (digitCount <= 0) {
        return;
    }
    if (digitCount >= out->mDigitCount) {
        return;
    }
    v2 = DigitsRoundCompare(out, digitCount);
    out->mDigitCount = digitCount;
    if (v2 < 0) {
        return;
    }
    DigitsIncrement(out, digitCount);
}

void DigitsFromU64(struct DecimalDigits *out, u64 value) {
    u8 *v1;
    u8 *v2;
    u8 v3;

    out->mSign = 0;
    out->mDigitCount = 0;
    for (; value != 0; value /= 10) {
        out->mDigits[out->mDigitCount++] = value % 10;
    }
    for (v1 = out->mDigits, v2 = v1 + out->mDigitCount - 1; v1 < v2; v1++, v2--) {
        v3 = *v1;
        *v1 = *v2;
        *v2 = v3;
    }
    out->mExponent = out->mDigitCount - 1;
}

void DigitsMultiply(struct DecimalDigits *out, const struct DecimalDigits *firstFactor,
                    const struct DecimalDigits *secondFactor) {
    u32 v1 = 0;
    u8 b0[64];
    s32 i = firstFactor->mDigitCount + secondFactor->mDigitCount - 1;
    u8 *v2 = b0 + i + 1;
    u8 *v3 = v2;

    out->mSign = 0;

    for (; i > 0; i--) {
        s32 k = secondFactor->mDigitCount - 1;
        s32 j = i - k - 1;
        s32 v6;
        s32 v7;
        const u8 *v4;
        const u8 *v5;

        if (j < 0) {
            j = 0;
            k = i - 1;
        }
        v4 = firstFactor->mDigits + j;
        v5 = secondFactor->mDigits + k;
        v6 = k + 1;
        v7 = firstFactor->mDigitCount - j;
        if (v6 > v7) {
            v6 = v7;
        }
        for (; v6 > 0; v6--, v4++, v5--) {
            v1 += *v4 * *v5;
        }
        *--v2 = v1 % 10;
        v1 /= 10;
    }

    out->mExponent = firstFactor->mExponent + secondFactor->mExponent;

    if (v1 != 0) {
        *--v2 = v1;
        out->mExponent++;
    }

    for (i = 0; i < 0x20 && v2 < v3; i++, v2++) {
        out->mDigits[i] = *v2;
    }
    out->mDigitCount = i;

    if (v2 >= v3) {
        return;
    }
    if (*v2 < 5) {
        return;
    }
    if (*v2 == 5) {
        u8 *v8;

        for (v8 = v2 + 1; v8 < v3; v8++) {
            if (*v8 != 0) {
                goto l1;
            }
        }
        if ((v2[-1] & 1) == 0) {
            return;
        }
    }
l1:
    DigitsIncrement(out, out->mDigitCount);
}

void DigitsFromString(struct DecimalDigits *out, const char *str, s16 exponent) {
    s32 i;
    const u8 *v2;
    const u8 *v1;

    v2 = (const u8 *) str;
    out->mExponent = exponent;
    out->mSign = 0;
    for (i = 0; i < 0x20 && *v2 != 0;) {
        out->mDigits[i++] = *v2++ - '0';
    }
    out->mDigitCount = i;
    if (*v2 == 0) {
        return;
    }
    if (*v2 < 5) {
        return;
    }
    if (*v2 <= 5) {
        for (v1 = v2 + 1; *v1 != 0; v1++) {
            if (*v1 != '0') {
                goto l1;
            }
        }
        if ((out->mDigits[i - 1] & 1) == 0) {
            return;
        }
    }
l1:
    DigitsIncrement(out, out->mDigitCount);
}
