#include "code_0205eb60.h"

void *memcpy(void *a0, const void *a1, u32 a2) {
    const u8 *v1;
    char *v2;

    v1 = a1;
    v2 = a0;
    while (a2 != 0) {
        *v2++ = *v1++;
        a2--;
    }
    return a0;
}

char *memchr(const char *source, s32 value, s32 total) {
    s32 v1;
    s32 v2;

    v1 = value & 0xff;
    if (total != 0) {
        do {
            v2 = *(s32 *) source;
            source++;
            if ((v2 & 0xff) == v1) {
                return (char *) (source - 1);
            }
            total--;
        } while (total != 0);
    }
    return 0;
}

s32 memcmp(void *left, void *right, s32 count) {
    u8 *v1;
    u8 *v2;

    v1 = left;
    v2 = right;
    if (count != 0) {
        do {
            if (*v1++ != *v2++) {
                return v1[-1] < v2[-1] ? -1 : 1;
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
