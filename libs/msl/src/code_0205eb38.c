#include "code_0205eb38.h"

extern CharConversion gCharConversion;

int wctomb(char *dst, u16 wideChar) {
    return gCharConversion.mFunctions->mWctomb(dst, wideChar);
}
