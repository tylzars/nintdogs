#pragma once

#include "types.h"

struct DecimalDigits;

// Bits of gCharClassFlags.
#define CHAR_CLASS_DIGIT 8
#define CHAR_CLASS_UPPER 0x200

// A parsed format specifier. mJustify: 0 left, 1 right, 2 zero padded. mSign: 1 '+', 2 ' '. mLen: 1 hh, 2 h, 3 l,
// 4 j, 5 z, 6 t, 7 ll, 8 L, 9 wide character or string. mConv: the conversion character, 0xff when invalid.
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
