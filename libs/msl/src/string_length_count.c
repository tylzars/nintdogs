#include "string_length_count.h"

s32 strlen(const char *string) {
    s32 length;
    s32 currentChar;

    length = -1;
    do {
        currentChar = *(s32 *) string;
        string++;
        length++;
    } while ((currentChar & 0xff) != 0);
    return length;
}
