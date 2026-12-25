#include "integer_text_format.h"

static inline char *WriteNumberSign(char *cursor, s32 isNegative, u8 signMode) {
    if (isNegative != 0) {
        *--cursor = '-';
    } else if (signMode == 1) {
        *--cursor = '+';
    } else if (signMode == 2) {
        *--cursor = ' ';
    }
    return cursor;
}

char *FormatInt32(s32 value, char *end, FmtSpec spec) {
    s32 isNegative;
    u8 signMode;
    s32 width;
    u8 alternate;
    u32 base;
    s32 digit;
    char *cursor;
    s32 digitCount;
    s32 precision;
    u8 conversion;

    precision = spec.mPrec;
    alternate = spec.mAlt;
    conversion = spec.mConv;
    width = spec.mWidth;
    signMode = spec.mSign;
    cursor = end;
    isNegative = 0;
    *--cursor = isNegative;
    digitCount = 0;
    if (value == 0 && precision == 0 && (alternate == 0 || conversion != 'o')) {
        return cursor;
    }
    switch (conversion) {
        case 'd':
        case 'i':
            base = 10;
            if (value < 0) {
                value = -value;
                isNegative = 1;
            }
            break;
        case 'o':
            base = 8;
            signMode = 0;
            break;
        case 'u':
            base = 10;
            signMode = 0;
            break;
        case 'X':
        case 'x':
            base = 16;
            signMode = 0;
            break;
    }
    do {
        digit = (u32) value % base;
        value = (u32) value / base;
        if (digit < 10) {
            digit += '0';
        } else if (conversion == 'x') {
            digit += 'a' - 10;
        } else {
            digit += 'A' - 10;
        }
        *--cursor = digit;
        digitCount++;
    } while (value != 0);
    if (base == 8 && alternate != 0 && *(u8 *) cursor != '0') {
        *--cursor = '0';
        digitCount++;
    }
    if (spec.mJustify == 2) {
        precision = width;
        if (isNegative != 0 || signMode != 0) {
            precision--;
        }
        if (base == 16 && alternate != 0) {
            precision -= 2;
        }
    }
    if (precision + (end - cursor) > 0x1fd) {
        return 0;
    }
    while (digitCount < precision) {
        *--cursor = '0';
        digitCount++;
    }
    if (base == 16 && alternate != 0) {
        *--cursor = conversion;
        *--cursor = '0';
    }
    return WriteNumberSign(cursor, isNegative, signMode);
}

char *FormatInt64(s64 value, char *end, FmtSpec spec) {
    s32 isNegative;
    s32 precision;
    u8 signMode;
    s32 width;
    u8 alternate;
    u64 base;
    s32 digit;
    char *cursor;
    s32 digitCount;
    u8 conversion;

    precision = spec.mPrec;
    alternate = spec.mAlt;
    conversion = spec.mConv;
    width = spec.mWidth;
    signMode = spec.mSign;
    cursor = end;
    isNegative = 0;
    *--cursor = isNegative;
    digitCount = 0;
    if (value == 0 && precision == 0 && (alternate == 0 || conversion != 'o')) {
        return cursor;
    }
    switch (conversion) {
        case 'd':
        case 'i':
            base = 10;
            if (value < 0) {
                value = -value;
                isNegative = 1;
            }
            break;
        case 'o':
            base = 8;
            signMode = 0;
            break;
        case 'u':
            base = 10;
            signMode = 0;
            break;
        case 'X':
        case 'x':
            base = 16;
            signMode = 0;
            break;
    }
    do {
        digit = (u64) value % base;
        value = (u64) value / base;
        if (digit < 10) {
            digit += '0';
        } else if (conversion == 'x') {
            digit += 'a' - 10;
        } else {
            digit += 'A' - 10;
        }
        *--cursor = digit;
        digitCount++;
    } while (value != 0);
    if (base == 8 && alternate != 0 && *(u8 *) cursor != '0') {
        *--cursor = '0';
        digitCount++;
    }
    if (spec.mJustify == 2) {
        precision = width;
        if (isNegative != 0 || signMode != 0) {
            precision--;
        }
        if (base == 16 && alternate != 0) {
            precision -= 2;
        }
    }
    if (precision + (end - cursor) > 0x1fd) {
        return 0;
    }
    while (digitCount < precision) {
        *--cursor = '0';
        digitCount++;
    }
    if (base == 16 && alternate != 0) {
        *--cursor = conversion;
        *--cursor = '0';
    }
    return WriteNumberSign(cursor, isNegative, signMode);
}
