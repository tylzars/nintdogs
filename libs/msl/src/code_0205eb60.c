#include "code_0205eb60.h"

// non-matching: size: 16 words differ (first +0xc)
void *memcpy(void *a0, const void *a1, u32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (s32) a0;
    v3 = (s32) a1;
    if (a2 == 0) {
        return a0;
    }
    do {
        v2 = (u32) ((*(s32 *) ((u8 *) v3) & 0xff & 0xff) | (*(s32 *) ((u8 *) v1) & ~0xff)) >> (4 - (v1 & 3) << 3) |
             ((*(s32 *) ((u8 *) v3) & 0xff & 0xff) | (*(s32 *) ((u8 *) v1) & ~0xff)) << 0x20 - (4 - (v1 & 3) << 3);
        v3++;
        *(s32 *) ((u8 *) v1) = v2;
        v1++;
        a2--;
    } while (a2 != 0);
    return a0;
}

char *func_0205ec24(const char *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a1 & 0xff;
    if (a2 == 0) {
        goto done;
    }
    do {
        v2 = *(s32 *) a0;
        a0++;
        if ((v2 & 0xff) == v1) {
            return (char *) (a0 - 1);
        }
        a2--;
    } while (a2 != 0);
done:
    return 0;
}

// non-matching: size: ldrb vs ldr, and #255; 16 bytes smaller (0x40 vs 0x50)
s32 func_0205ebd4(void *a0, void *a1, s32 a2) {
    u8 *p;
    u8 *q;

    p = a0;
    q = a1;
    if (a2 != 0) {
        do {
            if (*p++ != *q++) {
                return p[-1] < q[-1] ? -1 : 1;
            }
        } while (--a2 != 0);
    }
    return 0;
}

s32 func_0205eb98(u16 *a0, s32 *a1, s32 a2) {
    if (!a1) {
        return 0;
    }
    if (a2 == 0) {
        return -1;
    }
    if (a0) {
        *a0 = *a1 & 0xff;
    }
    if (!(*a1 & 0xff)) {
        return 0;
    } else {
        return 1;
    }
}

// non-matching: size: 8 bytes larger (0x40 vs 0x38); 11 words differ (first +0xc)
s32 func_0205eb60(s32 *a0, s32 a1) {
    if (!a0) {
        return 0;
    }
    *a0 = (u32) ((a1 & 0xff) | (*a0 & ~0xff)) >> (4 - ((s32) a0 & 3) << 3) | ((a1 & 0xff) | (*a0 & ~0xff))
                                                                                 << 0x20 - (4 - ((s32) a0 & 3) << 3);
    return 1;
}
