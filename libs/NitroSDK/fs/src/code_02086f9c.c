#include "code_02086f9c.h"

s32 FSi_StrNICmp(const u8 *str1, u8 *str2, s32 length) {
    s32 i;
    u32 firstChar;
    u32 secondChar;

    for (i = 0; i < length; i++) {
        firstChar = str1[i] - 0x41;
        secondChar = str2[i] - 0x41;
        if (firstChar <= 0x19) {
            firstChar += 0x20;
        }
        if (secondChar <= 0x19) {
            secondChar += 0x20;
        }
        if (firstChar != secondChar) {
            return firstChar - secondChar;
        }
    }
    return 0;
}
