#pragma once

#include "types.h"

typedef struct FmtSpec {
    /* 00 */ u8 mJustify;
    /* 01 */ u8 mSign;
    /* 02 */ u8 mHasPrecision;
    /* 03 */ u8 mAlt;
    /* 04 */ u8 mLen;
    /* 05 */ u8 mConv;
    /* 08 */ s32 mWidth;
    /* 0c */ s32 mPrec;
} FmtSpec;

s32 func_0205ee34(void *(*a0)(void *, const char *, u32), void *a1, const char *a2, u8 *a3);

#include "code_020622f4.h"

void FormatRoundDigitChars(struct DecimalDigits *record, s32 keepCount);

#include "code_02061db0.h"

extern const u16 data_02124d64[];

char *FormatDouble(double value, char *end, FmtSpec spec);

char *FormatDoubleHex(double value, char *end, FmtSpec spec);
