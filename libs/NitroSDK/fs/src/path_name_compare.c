#include "path_name_compare.h"

s32 FSi_StrNICmp(const u8 *str1, u8 *str2, s32 length) {
    s32 i;
    u32 firstChar;
    u32 secondChar;

    for (i = 0; i < length; i++) {
        firstChar = str1[i] - 'A';
        secondChar = str2[i] - 'A';
        if (firstChar <= 'Z' - 'A') {
            firstChar += 'a' - 'A';
        }
        if (secondChar <= 'Z' - 'A') {
            secondChar += 'a' - 'A';
        }
        if (firstChar != secondChar) {
            return firstChar - secondChar;
        }
    }
    return 0;
}
