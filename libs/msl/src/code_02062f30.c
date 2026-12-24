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

// non-matching: size: 32 bytes larger (0x9c vs 0x7c); 20 words differ (first +0x0)
s32 func_020635f8(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;
    u32 v5;

    v1 = a0 + 5;
    v2 = v1 + a1;
    v3 = *(s32 *) ((u8 *) v1 + a1) & 0xff;
    if (v3 > 5) {
        return 1;
    }
    if (v3 < 5) {
        return -1;
    }
    v4 = v2 + 1;
    v5 = v1 + (*(s32 *) ((u8 *) a0 + 4) & 0xff);
    while (v4 < v5) {
        if ((*(s32 *) ((u8 *) v4) & 0xff) != 0) {
            return 1;
        }
        v4++;
    }
    return (*(s32 *) ((u8 *) a0 + a1 + 4) & 0xff & 1) != 0 ? 1 : -1;
}

// non-matching: size: 8 bytes smaller (0x4 vs 0xc); 2 words differ (first +0x0)
void func_020635ec(void) {}

// non-matching: size: 12 bytes larger (0xd8 vs 0xcc); add sp, ldmfd and bx at +0xcc vs no such instructions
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

// non-matching: size, frame: 12 bytes smaller (0x84 vs 0x8c); 23 words differ (first +0x0)
void func_02063494(struct Unk02063494Z *a0, s32 a1) {
    s32 *v1;
    s32 v2;

    if (a1 <= 0) {
        return;
    }
    if (a1 >= (a0->mUnk_04 & 0xff)) {
        return;
    }
    v1 = (s32 *) &a0->mUnk_04;
    v2 = func_020635f8((s32) a0, a1);
    *v1 = (u32) ((a1 & 0xff) | (*v1 & ~0xff)) >> (4 - ((s32) v1 & 3) << 3) | ((a1 & 0xff) | (*v1 & ~0xff))
                                                                                 << 0x20 - (4 - ((s32) v1 & 3) << 3);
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

// non-matching: size: 84 bytes larger (0x2d0 vs 0x27c); 139 words differ (first +0x8)
void func_0206306c(struct Unk02063494Z *param_1, struct Unk02063494Z *param_2, struct Unk02063494Z *param_3) {
    s32 a0 = (s32) param_1;
    s32 a1 = (s32) param_2;
    s32 a2 = (s32) param_3;
    s32 v1;
    s32 v2;
    struct Unk0206306cZ *v3;
    struct Unk0206306cZ *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u32 v21;
    struct Unk0206306cZ *v22;
    u8 b0[68];

    v1 = 0;
    v2 = (*(s32 *) ((u8 *) a1 + 4) & 0xff) + (*(s32 *) ((u8 *) a2 + 4) & 0xff) - 1;
    v3 = (struct Unk0206306cZ *) ((u8 *) b0 + (v2 + 1));
    v4 = v3;
    *(s32 *) ((u8 *) a0) = (u32) ((v1 & 0xff) | (*(s32 *) ((u8 *) a0) & ~0xff)) >> (4 - (a0 & 3) << 3) |
                           ((v1 & 0xff) | (*(s32 *) ((u8 *) a0) & ~0xff)) << 0x20 - (4 - (a0 & 3) << 3);
    while (v2 > 0) {
        v5 = a1 + 5;
        v6 = (*(s32 *) ((u8 *) a2 + 4) & 0xff) - 1;
        v7 = v2 - v6 - 1;
        if (v7 < 0) {
            v7 = 0;
            v6 = v2 - 1;
        }
        v8 = v5 + v7;
        v9 = a2 + 5 + v6;
        v10 = v6 + 1;
        v11 = (*(s32 *) ((u8 *) a1 + 4) & 0xff) - v7;
        if (v10 > v11) {
            v10 = v11;
        }
        while (v10 > 0) {
            v10--;
            v12 = *(s32 *) ((u8 *) v8) & 0xff;
            v8++;
            v13 = *(s32 *) ((u8 *) v9) & 0xff;
            v9--;
            v1 += v12 * v13;
        }
        v14 = (u32) (s32) ((u64) v1 * 0xcccccccd >> 32) >> 3;
        v3--;
        v15 = *(s32 *) ((u8 *) v3);
        v2--;
        *(s32 *) ((u8 *) v3) = (u32) ((v1 - 0xa * v14) & 0xff | (v15 & ~0xff)) >> (4 - ((s32) v3 & 3) << 3) |
                               ((v1 - 0xa * v14) & 0xff | (v15 & ~0xff)) << 0x20 - (4 - ((s32) v3 & 3) << 3);
        v16 = v1;
        v1 = (u32) (s32) ((u64) v16 * 0xcccccccd >> 32) >> 3;
    }
    *(u16 *) ((u8 *) a0 + 2) = *(s16 *) ((u8 *) a1 + 2) + *(s16 *) ((u8 *) a2 + 2);
    if (v1 != 0) {
        v3--;
        v17 = *(s32 *) ((u8 *) v3);
        *(s32 *) ((u8 *) v3) = (u32) ((v1 & 0xff) | (v17 & ~0xff)) >> (4 - ((s32) v3 & 3) << 3) |
                               ((v1 & 0xff) | (v17 & ~0xff)) << 0x20 - (4 - ((s32) v3 & 3) << 3);
        *(u16 *) ((u8 *) a0 + 2) = *(s16 *) ((u8 *) a0 + 2) + 1;
    }
    v18 = 0;
    while (v18 < 0x20 && v3 < v4) {
        v19 = a0 + v18 + 5;
        *(s32 *) ((u8 *) v19) =
            (u32) ((*(s32 *) ((u8 *) v3) & 0xff & 0xff) | (*(s32 *) ((u8 *) v19) & ~0xff)) >> (4 - (v19 & 3) << 3) |
            ((*(s32 *) ((u8 *) v3) & 0xff & 0xff) | (*(s32 *) ((u8 *) v19) & ~0xff)) << 0x20 - (4 - (v19 & 3) << 3);
        v18++;
        v3++;
    }
    v20 = a0 + 4;
    *(s32 *) ((u8 *) v20) = (u32) ((v18 & 0xff) | (*(s32 *) ((u8 *) v20) & ~0xff)) >> (4 - (v20 & 3) << 3) |
                            ((v18 & 0xff) | (*(s32 *) ((u8 *) v20) & ~0xff)) << 0x20 - (4 - (v20 & 3) << 3);
    if (v3 >= v4) {
        return;
    }
    v21 = *(s32 *) ((u8 *) v3) & 0xff;
    if (v21 < 5) {
        return;
    }
    if (v21 != 5) {
        func_02063520(param_1, *(s32 *) ((u8 *) a0 + 4) & 0xff);
        return;
    }
    for (v22 = v3 + 1; v22 < v4; v22++) {
        if ((*(s32 *) ((u8 *) v22) & 0xff) != 0) {
            func_02063520(param_1, *(s32 *) ((u8 *) a0 + 4) & 0xff);
            return;
        }
    }
    if ((*(s32 *) ((u8 *) v3 - 1) & 0xff & 1) == 0) {
        return;
    }
    func_02063520(param_1, *(s32 *) ((u8 *) a0 + 4) & 0xff);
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
