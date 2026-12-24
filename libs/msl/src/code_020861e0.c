#include "code_020861e0.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02085e88.h"

s32 func_020866fc(struct FSFile *v1) {
    return 0;
}

s32 func_020866b4(struct Unk020861a4Z a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0.mUnk_00_12;
    v2 = a0.mUnk_00_0;
    switch (v1) {
        case 1:
            return v2 - (a1 + 1) / 2;
        case 2:
            v2 -= a1;
            break;
    }
    return v2;
}

s32 func_0208666c(struct Unk020861a4Z a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0.mUnk_00_12;
    v2 = a0.mUnk_00_0;
    switch (v1) {
        case 1:
            return v2 - (a1 + 1) / 2;
        case 2:
            v2 -= a1;
            break;
    }
    return v2;
}

void func_02086548(struct Unk02085e88 *a0, struct Unk02086548Z *a1) {
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct Unk02086548Z *v1;
    s32 v2;

    v1 = a1;
    v2 = 0xc;
    v3 = *(u16 *) &a1->mUnk_08;
    v4 = 0;
    if (v3 <= 0) {
        return;
    }
    do {
        v1 = (struct Unk02086548Z *) ((u8 *) v1 + v2);
        v5 = v1->mUnk_00;
        v2 = v1->mUnk_04;
        switch (v5) {
            case 0x31474d49:
                v6 = *(u8 *) &v1->mUnk_0c;
                v7 = *(u8 *) ((u8 *) v1 + 0xd);
                a0->mUnk_16 = v6;
                a0->mUnk_17 = v7;
                a0->mUnk_12 = v1->mUnk_12;
                v8 = (v6 * v7 + 0xf) & ~0xf;
                a0->mUnk_1f = *(u8 *) ((u8 *) v1 + 0xe);
                a0->mUnk_1d = *(u8 *) &v1->mUnk_10;
                a0->mUnk_1e = *(u8 *) ((u8 *) v1 + 0x11);
                a0->mUnk_1c = *(u8 *) ((u8 *) v1 + 0xf);
                a0->mUnk_14 = v8 / 0x10;
                a0->mUnk_00 = (void *) ((u8 *) v1 + v1->mUnk_08);
                break;
            case 0x31444957:
                a0->mUnk_0c = (struct Unk02085eb0 *) ((u8 *) v1 + v1->mUnk_08);
                a0->mUnk_10 = *(u16 *) &v1->mUnk_0c;
                break;
            case 0x31504d43:
                a0->mUnk_04 = (u16 *) ((u8 *) v1 + v1->mUnk_0c);
                a0->mUnk_08 = (struct Unk02086410 *) ((u8 *) v1 + v1->mUnk_08);
                a0->mUnk_18 = v1->mUnk_12;
                a0->mUnk_1a = v1->mUnk_10;
                break;
        }
        v4++;
        v9 = *(u16 *) &a1->mUnk_08;
    } while (v4 < v9);
}

void func_02086528(struct Unk02086528 *a0, struct Unk02007344 *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_06 = a3;
    a0->mUnk_08 = a4;
    a0->mUnk_0c = a5;
}

s32 func_020864c4(u32 a0, s32 a1, s32 a2, u16 *a3, u16 a4, u16 a5) {
    s32 v1;
    u32 v2;

    while (a1 <= a2) {
        v1 = a1 + (a2 - a1 >> 1);
        v2 = a3[v1];
        if (v2 > a0) {
            a2 = v1 - 1;
        } else if (v2 < a0) {
            a1 = v1 + 1;
        } else {
            return a4 + v1;
        }
    }
    return a5;
}

s32 func_02086410(struct Unk02085e88 *a0, u32 a1) {
    s32 v2;
    s32 v1;

    v1 = 0;
    for (v2 = 0; v2 < a0->mUnk_1a; v2++) {
        if (a0->mUnk_08[v2].mUnk_00 <= a1 && a1 <= a0->mUnk_08[v2].mUnk_02) {
            return v1 + a1 - a0->mUnk_08[v2].mUnk_00;
        }
        v1 += a0->mUnk_08[v2].mUnk_02 - a0->mUnk_08[v2].mUnk_00 + 1;
    }
    return func_020864c4(a1, 0, a0->mUnk_18 - 1, a0->mUnk_04, v1, a0->mUnk_12);
}

void func_020863bc(struct Unk02085e88 *a0, struct Unk02086374 *a1, s32 a2, s32 a3, u16 a4, s32 a5) {
    func_020861e0(a0, a1, a2, a3, (u16) func_02086410(a0, a4), a5);
}

s32 func_02086374(struct Unk02086374 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04 << 4;
    v2 = a0->mUnk_00 + (v1 / 8 * (a2 >> 3) + (a1 >> 3 << 4) << 1);
    return v2 + ((a2 & 7) << 2);
}

void func_020861e0(struct Unk02085e88 *a0, struct Unk02086374 *a1, s32 a2, s32 a3, u16 a4, s32 a5) {
    struct Unk02085eb0 b0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v1 = a1->mUnk_04;
    v2 = a1->mUnk_06;
    v4 = (v1 << 3) / 8;
    b0 = *(struct Unk02085eb0 *) &a0->mUnk_16;
    v12 = (s32) a0->mUnk_00 + (a0->mUnk_14 * a4 << 1);
    v6 = 0;
    v7 = 0;
    v5 = func_02086374(a1, a2, a3);
    v10 = *(s32 *) v5;
    v9 = v5;
    v11 = a3 + b0.mUnk_01;
    if (a3 >= v11) {
        return;
    }
    v3 = v4 << 2;
    v13 = a5 & 0xf;
    v14 = a2 + b0.mUnk_00;
    do {
        if (a3 >= v2) {
            return;
        }
        for (v8 = a2; v8 < v14; v8++) {
            if (v7 == 0) {
                v6 = *(u16 *) v12;
            }
            if ((v6 & 1) == 0 && v8 >= 0 && v8 < v1 && a3 >= 0) {
                v15 = (v8 & 7) << 2;
                v10 = (v10 & ~(0xf << v15)) | (v13 << v15);
            }
            v6 >>= 1;
            v7++;
            v16 = v8 & 7;
            if (v7 > 0xf) {
                v7 = 0;
                v12 += 2;
            }
            if (v16 == 7) {
                *(s32 *) v9 = v10;
                v9 += 0x20;
                v10 = *(s32 *) v9;
            }
        }
        if ((a3 & 7) == 7) {
            v5 = v5 + v3 - 0x1c;
        } else {
            v5 += 4;
        }
        *(s32 *) v9 = v10;
        v9 = v5;
        v10 = *(s32 *) v9;
    } while (++a3 < v11);
}
