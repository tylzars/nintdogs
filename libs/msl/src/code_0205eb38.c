#include "code_0205eb38.h"
#include "code_0205eb60.h"

char data_0213c7f4[4] = "%T";
CharConversionFunctions data_0213c800 = {(int (*)(u16 *, const char *, u32)) MbtowcSingleByte,
                                         (int (*)(char *, u16)) WctombSingleByte};
char data_0213c7f8[8] = "AM|PM";
char data_0213c808[12] = "%m/%d/%y";
CharConversion gCharConversion = {data_0213c84c, &data_0213c83c, &data_0213c800};
char data_0213c820[12] = "%I:%M:%S %p";
char data_0213c82c[16] = "%a %b %e %T %Y";
Unk0213c83c data_0213c83c = {0x41, 0x3a, 0, data_0213c8c4};
const char *data_0213c84c[8] = {data_0213c7f8, data_0213c82c, data_0213c820, data_0213c808,
                                data_0213c7f4, data_0213c86c, data_0213c938, ""};
char data_0213c86c[88] = "Sun|Sunday|Mon|Monday|Tue|Tuesday|Wed|Wednesday|Thu|Thursday|Fri|Friday|Sat|Saturday";
u16 data_0213c8c4[58] = {
    2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 28, 30, 32, 34, 36, 38, 40, 42, 44, 46, 48, 50, 52, 0,  0,  0,
    0, 0, 0, 1, 3,  5,  7,  9,  11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31, 33, 35, 37, 39, 41, 43, 45, 47, 49, 51,
};
char data_0213c938[136] = "Jan|January|Feb|February|Mar|March|Apr|April|May|May|Jun|June|"
                          "Jul|July|Aug|August|Sep|September|Oct|October|Nov|November|Dec|December";

int wctomb(char *dst, u16 wideChar) {
    return gCharConversion.mFunctions->mWctomb(dst, wideChar);
}
