#pragma once

#include "types.h"

// The two conversion functions called through CharConversion.mFunctions.
typedef struct CharConversionFunctions {
    /* 00 */ int (*mMbtowc)(u16 *dst, const char *src, u32 maxBytes);
    /* 04 */ int (*mWctomb)(char *dst, u16 wideChar);
} CharConversionFunctions;

typedef struct Unk0213c83c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 *mUnk_0c;
} Unk0213c83c;

// The character conversion tables: time strings, a second table and the conversion functions (mFunctions).
typedef struct CharConversion {
    /* 00 */ const char **mTimeStrings;
    /* 04 */ Unk0213c83c *mUnk_04;
    /* 08 */ CharConversionFunctions *mFunctions;
} CharConversion;

extern char data_0213c7f4[4];
extern char data_0213c7f8[8];
extern CharConversionFunctions data_0213c800;
extern char data_0213c808[12];
extern char data_0213c820[12];
extern char data_0213c82c[16];
extern Unk0213c83c data_0213c83c;
extern const char *data_0213c84c[8];
extern char data_0213c86c[88];
extern u16 data_0213c8c4[58];
extern char data_0213c938[136];
extern CharConversion gCharConversion;

int wctomb(char *dst, u16 wideChar);
