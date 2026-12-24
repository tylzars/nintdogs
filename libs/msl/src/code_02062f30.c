#include "code_02062f30.h"
#include "code_020622f4.h"

s32 func_02063674(u32 a0) {
    u8 *v1;
    s32 v2;

    if (a0 != 0) {
        v1 = (u8 *) &a0;
        v2 = 0;
        while (*v1 == 0) {
            v1++;
            v2 += 8;
        }
        *v1 = ~*v1;
        while (*v1 & 1) {
            *v1 >>= 1;
            v2++;
        }
        return v2;
    }
    return 32;
}

s32 func_020635f8(const struct Unk02063494Z *a0, s32 a1) {
    const u8 *v2;
    const u8 *v1;

    v2 = a0->mUnk_05 + a1;
    if (*v2 > 5) {
        return 1;
    }
    if (*v2 < 5) {
        return -1;
    }
    v1 = a0->mUnk_05 + a0->mUnk_04;
    for (v2++; v2 < v1; v2++) {
        if (*v2 != 0) {
            return 1;
        }
    }
    return a0->mUnk_05[a1 - 1] & 1 ? 1 : -1;
}

void func_02063520(struct Unk02063494Z *a0, s32 a1) {
    u8 *v1;
    u8 *v2;

    v1 = a0->mUnk_05;
    v2 = v1 + a1 - 1;
    for (;;) {
        if (*v2 < 9) {
            *v2 += 1;
            return;
        }
        if (v2 == v1) {
            *v2 = 1;
            a0->mUnk_02++;
            return;
        }
        *v2-- = 0;
    }
}

void func_02063494(struct Unk02063494Z *a0, s32 a1) {
    s32 v2;

    if (a1 <= 0) {
        return;
    }
    if (a1 >= a0->mUnk_04) {
        return;
    }
    v2 = func_020635f8(a0, a1);
    a0->mUnk_04 = a1;
    if (v2 < 0) {
        return;
    }
    func_02063520(a0, a1);
}

void func_020632e8(struct Unk02063494Z *a0, u64 a1) {
    u8 *v1;
    u8 *v2;
    u8 v3;

    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    for (; a1 != 0; a1 /= 10) {
        a0->mUnk_05[a0->mUnk_04++] = a1 % 10;
    }
    for (v1 = a0->mUnk_05, v2 = v1 + a0->mUnk_04 - 1; v1 < v2; v1++, v2--) {
        v3 = *v1;
        *v1 = *v2;
        *v2 = v3;
    }
    a0->mUnk_02 = a0->mUnk_04 - 1;
}

void func_0206306c(struct Unk02063494Z *a0, const struct Unk02063494Z *a1, const struct Unk02063494Z *a2) {
    u32 v1 = 0;
    u8 b0[64];
    s32 i = a1->mUnk_04 + a2->mUnk_04 - 1;
    u8 *v2 = b0 + i + 1;
    u8 *v3 = v2;

    a0->mUnk_00 = 0;

    for (; i > 0; i--) {
        s32 k = a2->mUnk_04 - 1;
        s32 j = i - k - 1;
        s32 v6;
        s32 v7;
        const u8 *v4;
        const u8 *v5;

        if (j < 0) {
            j = 0;
            k = i - 1;
        }
        v4 = a1->mUnk_05 + j;
        v5 = a2->mUnk_05 + k;
        v6 = k + 1;
        v7 = a1->mUnk_04 - j;
        if (v6 > v7) {
            v6 = v7;
        }
        for (; v6 > 0; v6--, v4++, v5--) {
            v1 += *v4 * *v5;
        }
        *--v2 = v1 % 10;
        v1 /= 10;
    }

    a0->mUnk_02 = a1->mUnk_02 + a2->mUnk_02;

    if (v1 != 0) {
        *--v2 = v1;
        a0->mUnk_02++;
    }

    for (i = 0; i < 0x20 && v2 < v3; i++, v2++) {
        a0->mUnk_05[i] = *v2;
    }
    a0->mUnk_04 = i;

    if (v2 >= v3) {
        return;
    }
    if (*v2 < 5) {
        return;
    }
    if (*v2 == 5) {
        u8 *v8;

        for (v8 = v2 + 1; v8 < v3; v8++) {
            if (*v8 != 0) {
                goto l1;
            }
        }
        if ((v2[-1] & 1) == 0) {
            return;
        }
    }
l1:
    func_02063520(a0, a0->mUnk_04);
}

void func_02062f30(struct Unk02063494Z *a0, const char *a1, s16 a2) {
    s32 i;
    const u8 *v2;
    const u8 *v1;

    v2 = (const u8 *) a1;
    a0->mUnk_02 = a2;
    a0->mUnk_00 = 0;
    for (i = 0; i < 0x20 && *v2 != 0;) {
        a0->mUnk_05[i++] = *v2++ - '0';
    }
    a0->mUnk_04 = i;
    if (*v2 == 0) {
        return;
    }
    if (*v2 < 5) {
        return;
    }
    if (*v2 <= 5) {
        for (v1 = v2 + 1; *v1 != 0; v1++) {
            if (*v1 != '0') {
                goto l1;
            }
        }
        if ((a0->mUnk_05[i - 1] & 1) == 0) {
            return;
        }
    }
l1:
    func_02063520(a0, a0->mUnk_04);
}
