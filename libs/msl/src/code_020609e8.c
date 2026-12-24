#include "code_020609e8.h"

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
    s32 v1;
    u8 v3;
    s32 v4;
    u8 v5;
    u32 v6;
    s32 v9;
    char *v10;
    s32 v7;
    s32 v2;
    u8 v8;

    v2 = spec.mPrec;
    v5 = spec.mAlt;
    v8 = spec.mConv;
    v4 = spec.mWidth;
    v3 = spec.mSign;
    v10 = end;
    v1 = 0;
    *--v10 = v1;
    v7 = 0;
    if (value == 0 && v2 == 0 && (v5 == 0 || v8 != 'o')) {
        return v10;
    }
    switch (v8) {
        case 'd':
        case 'i':
            v6 = 10;
            if (value < 0) {
                value = -value;
                v1 = 1;
            }
            break;
        case 'o':
            v6 = 8;
            v3 = 0;
            break;
        case 'u':
            v6 = 10;
            v3 = 0;
            break;
        case 'X':
        case 'x':
            v6 = 16;
            v3 = 0;
            break;
    }
    do {
        v9 = (u32) value % v6;
        value = (u32) value / v6;
        if (v9 < 10) {
            v9 += '0';
        } else if (v8 == 'x') {
            v9 += 'a' - 10;
        } else {
            v9 += 'A' - 10;
        }
        *--v10 = v9;
        v7++;
    } while (value != 0);
    if (v6 == 8 && v5 != 0 && *(u8 *) v10 != '0') {
        *--v10 = '0';
        v7++;
    }
    if (spec.mJustify == 2) {
        v2 = v4;
        if (v1 != 0 || v3 != 0) {
            v2--;
        }
        if (v6 == 16 && v5 != 0) {
            v2 -= 2;
        }
    }
    if (v2 + (end - v10) > 0x1fd) {
        return 0;
    }
    while (v7 < v2) {
        *--v10 = '0';
        v7++;
    }
    if (v6 == 16 && v5 != 0) {
        *--v10 = v8;
        *--v10 = '0';
    }
    return WriteNumberSign(v10, v1, v3);
}

char *FormatInt64(s64 value, char *end, FmtSpec spec) {
    s32 v1;
    s32 v2;
    u8 v3;
    s32 v4;
    u8 v5;
    u64 v6;
    s32 v9;
    char *v10;
    s32 v7;
    u8 v8;

    v2 = spec.mPrec;
    v5 = spec.mAlt;
    v8 = spec.mConv;
    v4 = spec.mWidth;
    v3 = spec.mSign;
    v10 = end;
    v1 = 0;
    *--v10 = v1;
    v7 = 0;
    if (value == 0 && v2 == 0 && (v5 == 0 || v8 != 'o')) {
        return v10;
    }
    switch (v8) {
        case 'd':
        case 'i':
            v6 = 10;
            if (value < 0) {
                value = -value;
                v1 = 1;
            }
            break;
        case 'o':
            v6 = 8;
            v3 = 0;
            break;
        case 'u':
            v6 = 10;
            v3 = 0;
            break;
        case 'X':
        case 'x':
            v6 = 16;
            v3 = 0;
            break;
    }
    do {
        v9 = (u64) value % v6;
        value = (u64) value / v6;
        if (v9 < 10) {
            v9 += '0';
        } else if (v8 == 'x') {
            v9 += 'a' - 10;
        } else {
            v9 += 'A' - 10;
        }
        *--v10 = v9;
        v7++;
    } while (value != 0);
    if (v6 == 8 && v5 != 0 && *(u8 *) v10 != '0') {
        *--v10 = '0';
        v7++;
    }
    if (spec.mJustify == 2) {
        v2 = v4;
        if (v1 != 0 || v3 != 0) {
            v2--;
        }
        if (v6 == 16 && v5 != 0) {
            v2 -= 2;
        }
    }
    if (v2 + (end - v10) > 0x1fd) {
        return 0;
    }
    while (v7 < v2) {
        *--v10 = '0';
        v7++;
    }
    if (v6 == 16 && v5 != 0) {
        *--v10 = v8;
        *--v10 = '0';
    }
    return WriteNumberSign(v10, v1, v3);
}
