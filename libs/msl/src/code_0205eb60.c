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

s32 func_0205ebd4(void *a0, void *a1, s32 a2) {
    u8 *v1;
    u8 *v2;

    v1 = a0;
    v2 = a1;
    if (a2 != 0) {
        do {
            if (*v1++ != *v2++) {
                return v1[-1] < v2[-1] ? -1 : 1;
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

s32 func_0205eb60(char *a0, s32 a1) {
    if (!a0) {
        return 0;
    }
    *a0 = a1;
    return 1;
}
