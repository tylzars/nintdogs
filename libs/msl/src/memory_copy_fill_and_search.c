#include "memory_copy_fill_and_search.h"

void *memcpy(void *dest, const void *source, u32 count) {
    const u8 *sourceBytes;
    char *destBytes;

    sourceBytes = source;
    destBytes = dest;
    while (count != 0) {
        *destBytes++ = *sourceBytes++;
        count--;
    }
    return dest;
}

char *memchr(const char *source, s32 value, s32 total) {
    s32 target;
    s32 word;

    target = value & 0xff;
    while (total != 0) {
        word = *(s32 *) source;
        source++;
        if ((word & 0xff) == target) {
            return (char *) (source - 1);
        }
        total--;
    }
    return NULL;
}

s32 memcmp(void *left, void *right, s32 count) {
    u8 *leftBytes;
    u8 *rightBytes;

    leftBytes = left;
    rightBytes = right;
    if (count != 0) {
        do {
            if (*leftBytes++ != *rightBytes++) {
                return leftBytes[-1] < rightBytes[-1] ? -1 : 1;
            }
        } while (--count != 0);
    }
    return 0;
}

s32 MbtowcSingleByte(u16 *dest, s32 *source, s32 limit) {
    if (!source) {
        return 0;
    }
    if (limit == 0) {
        return -1;
    }
    if (dest) {
        *dest = *source & 0xff;
    }
    if (!(*source & 0xff)) {
        return 0;
    } else {
        return 1;
    }
}

s32 WctombSingleByte(char *dst, s32 wideChar) {
    if (!dst) {
        return 0;
    }
    *dst = wideChar;
    return 1;
}
