#pragma once

#include "types.h"

// The two conversion functions called through CharConversion.mFunctions.
typedef struct CharConversionFunctions {
    /* 00 */ int (*mMbtowc)(u16 *dst, const char *src, u32 maxBytes);
    /* 04 */ int (*mWctomb)(char *dst, u16 wideChar);
} CharConversionFunctions;

typedef struct LocaleCharInfo {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 *mUnk_0c;
} LocaleCharInfo;

// The character conversion tables: time strings, a second table and the conversion functions (mFunctions).
typedef struct CharConversion {
    /* 00 */ const char **mTimeStrings;
    /* 04 */ LocaleCharInfo *mCharInfo;
    /* 08 */ CharConversionFunctions *mFunctions;
} CharConversion;

extern char gLocaleTimeFormatHMS[4];
extern char gLocaleAmPmNames[8];
extern CharConversionFunctions gCharConversionFunctions;
extern char gLocaleDateFormat[12];
extern char gLocaleTime12Format[12];
extern char gLocaleDateTimeFormat[16];
extern LocaleCharInfo gLocaleCharInfo;
extern const char *gLocaleTimeStrings[8];
extern char gLocaleDayNames[88];
extern u16 gLocaleNameOffsets[58];
extern char gLocaleMonthNames[136];
extern CharConversion gCharConversion;

int wctomb(char *dst, u16 wideChar);
