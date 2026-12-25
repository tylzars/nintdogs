#include "wide_char_to_byte.h"
#include "memory_copy_fill_and_search.h"

char gLocaleTimeFormatHMS[4] = "%T";
CharConversionFunctions gCharConversionFunctions = {(int (*)(u16 *, const char *, u32)) MbtowcSingleByte,
                                                    (int (*)(char *, u16)) WctombSingleByte};
char gLocaleAmPmNames[8] = "AM|PM";
char gLocaleDateFormat[12] = "%m/%d/%y";
CharConversion gCharConversion = {gLocaleTimeStrings, &gLocaleCharInfo, &gCharConversionFunctions};
char gLocaleTime12Format[12] = "%I:%M:%S %p";
char gLocaleDateTimeFormat[16] = "%a %b %e %T %Y";
LocaleCharInfo gLocaleCharInfo = {0x41, 0x3a, 0, gLocaleNameOffsets};
const char *gLocaleTimeStrings[8] = {
    gLocaleAmPmNames,     gLocaleDateTimeFormat, gLocaleTime12Format, gLocaleDateFormat,
    gLocaleTimeFormatHMS, gLocaleDayNames,       gLocaleMonthNames,   ""};
char gLocaleDayNames[88] = "Sun|Sunday|Mon|Monday|Tue|Tuesday|Wed|Wednesday|Thu|Thursday|Fri|Friday|Sat|Saturday";
u16 gLocaleNameOffsets[58] = {
    2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 28, 30, 32, 34, 36, 38, 40, 42, 44, 46, 48, 50, 52, 0,  0,  0,
    0, 0, 0, 1, 3,  5,  7,  9,  11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31, 33, 35, 37, 39, 41, 43, 45, 47, 49, 51,
};
char gLocaleMonthNames[136] = "Jan|January|Feb|February|Mar|March|Apr|April|May|May|Jun|June|"
                              "Jul|July|Aug|August|Sep|September|Oct|October|Nov|November|Dec|December";

int wctomb(char *dst, u16 wideChar) {
    return gCharConversion.mFunctions->mWctomb(dst, wideChar);
}
