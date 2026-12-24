#include "code_02062f30.h"
#include "code_020622f4.h"

s32 func_02063674(u32 a0) {
    u8 *p;
    s32 n;

    if (a0 != 0) {
        p = (u8 *) &a0;
        n = 0;
        while (*p == 0) {
            p++;
            n += 8;
        }
        *p = ~*p;
        while (*p & 1) {
            *p >>= 1;
            n++;
        }
        return n;
    }
    return 32;
}

s32 func_020635f8(const struct Unk02063494Z *a0, s32 a1) {
    const u8 *p;
    const u8 *v1;

    p = a0->mUnk_05 + a1;
    if (*p > 5) {
        return 1;
    }
    if (*p < 5) {
        return -1;
    }
    v1 = a0->mUnk_05 + a0->mUnk_04;
    for (p++; p < v1; p++) {
        if (*p != 0) {
            return 1;
        }
    }
    return a0->mUnk_05[a1 - 1] & 1 ? 1 : -1;
}

void func_02063520(struct Unk02063494Z *a0, s32 a1) {
    u8 *b;
    u8 *p;

    b = a0->mUnk_05;
    p = b + a1 - 1;
    for (;;) {
        if (*p < 9) {
            *p += 1;
            return;
        }
        if (p == b) {
            *p = 1;
            a0->mUnk_02++;
            return;
        }
        *p-- = 0;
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
    u8 *p;
    u8 *q;
    u8 t;

    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    for (; a1 != 0; a1 /= 10) {
        a0->mUnk_05[a0->mUnk_04++] = a1 % 10;
    }
    for (p = a0->mUnk_05, q = p + a0->mUnk_04 - 1; p < q; p++, q--) {
        t = *p;
        *p = *q;
        *q = t;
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
        s32 l;
        s32 t;
        const u8 *v4;
        const u8 *v5;

        if (j < 0) {
            j = 0;
            k = i - 1;
        }
        v4 = a1->mUnk_05 + j;
        v5 = a2->mUnk_05 + k;
        l = k + 1;
        t = a1->mUnk_04 - j;
        if (l > t) {
            l = t;
        }
        for (; l > 0; l--, v4++, v5--) {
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
        u8 *p;

        for (p = v2 + 1; p < v3; p++) {
            if (*p != 0) {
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

void func_02062f30(struct Unk02063494Z *a0, const u8 *a1, s16 a2) {
    s32 i;
    const u8 *p;

    a0->mUnk_02 = a2;
    a0->mUnk_00 = 0;
    for (i = 0; i < 0x20 && *a1 != 0;) {
        a0->mUnk_05[i++] = *a1++ - '0';
    }
    a0->mUnk_04 = i;
    if (*a1 == 0) {
        return;
    }
    if (*a1 < 5) {
        return;
    }
    if (*a1 <= 5) {
        for (p = a1 + 1; *p != 0; p++) {
            if (*p != '0') {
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
