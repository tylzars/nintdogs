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

s32 FormatWithPutFunc(void *(*putFunc)(void *, const char *, u32), void *putArg, const char *format, u8 *argList);

#include "code_020622f4.h"

void FormatRoundDigitChars(struct DecimalDigits *record, s32 keepCount);

#include "code_02061db0.h"

extern const u16 gCharClassFlags[];

char *FormatDouble(double value, char *end, FmtSpec spec);

char *FormatDoubleHex(double value, char *end, FmtSpec spec);
