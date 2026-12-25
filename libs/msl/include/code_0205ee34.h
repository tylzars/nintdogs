#pragma once

#include "types.h"

struct DecimalDigits;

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

extern const u16 gCharClassFlags[];

char *FormatDoubleHex(double value, char *end, FmtSpec spec);
void FormatRoundDigitChars(struct DecimalDigits *record, s32 keepCount);
char *FormatDouble(double value, char *end, FmtSpec spec);
s32 FormatWithPutFunc(void *(*putFunc)(void *, const char *, u32), void *putArg, const char *format, u8 *argList);
