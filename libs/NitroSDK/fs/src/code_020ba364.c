#include "code_020ba364.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200cb28.h"
#include "code_020a54c0.h"
#include "code_020b6a24.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"

// non-matching: size: 4 bytes smaller (0xb8 vs 0xbc); 17 words differ (first +0x14)
s32 func_020baef0(struct Unk020bae4c *a0, s32 a1, struct Unk0213eee8 *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = (s32) a0 + 0x20;
    if (v1 - 1 >= a3) {
        return 0;
    }
    *(s32 *) ((u8 *) a0) = v1 + 1;
    v3 = a1 + 1;
    v4 = *(s32 *) ((u8 *) a0) - 2;
    for (v5 = v2 + v4 * 0x2c; v4 >= v3; v5 -= 0x2c) {
        *(struct Unk020baef0Z *) ((u8 *) v5 + 0x2c) = *(struct Unk020baef0Z *) ((u8 *) v5);
        v4--;
    }
    *(struct Unk020baef0Z *) ((u8 *) v2 + a1 * 0x2c + 0x2c) = *(struct Unk020baef0Z *) ((u8 *) a2);
    return 1;
}

s32 func_020bae4c(struct Unk020bae4c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = a1;
    v3 = (s32) a0 + 0x20;
    if (v1 <= 1) {
        return 0;
    }
    if (v2 < 0 && v1 - 1 < v2) {
        return 0;
    }
    if (v2 <= v1 - 2) {
        v4 = v3 + v2 * 0x2c;
        do {
            *(struct Unk020bae4cZ *) ((u8 *) v4) = *(struct Unk020bae4cZ *) ((u8 *) v4 + 0x2c);
            v2++;
            v4 += 0x2c;
        } while (v2 <= *(s32 *) ((u8 *) a0) - 2);
    }
    (*(s32 *) ((u8 *) a0))--;
    return 1;
}

struct Unk02155638 *func_020bae34(struct Unk02155638 *a0) {
    a0->mUnk_0c = 3;
    a0->mUnk_08 = 0;
    a0->mUnk_04 = 0;
    return a0;
}

void func_020bae2c(struct Unk02155638 *a0, struct Unk020bad7c *a1) {
    a0->mUnk_00 = a1;
}

void func_020bae1c(struct Unk02155638 *a0) {
    a0->mUnk_08 = 0;
    a0->mUnk_04 = 0;
}

void func_020badf4(struct Unk02155638 *a0) {
    struct Unk020bad7c *v1;

    v1 = a0->mUnk_00;
    if (v1) {
        a0->mUnk_08 = v1->mUnk_00 - 1;
    } else {
        a0->mUnk_08 = 0;
    }
    a0->mUnk_04 = 0;
}

void func_020badec(struct Unk02155638 *a0, s32 a1) {
    a0->mUnk_0c = a1;
}

s32 func_020bade4(struct Unk02155638 *a0) {
    return a0->mUnk_0c;
}

// non-matching: size: 4 bytes smaller (0x64 vs 0x68); 11 words differ (first +0x0)
s32 func_020bad7c(struct Unk02155638 *a0) {
    s32 v1;
    struct Unk020bad7c *v2;
    s32 v3;
    struct Unk020bad7cB *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_00;
    v3 = v2->mUnk_00;
    v4 = &v2->mUnk_20;
    v5 = v3 - 1;
    if (v1 >= v5) {
        a0->mUnk_08 = v5;
        a0->mUnk_04 = 0;
        return 0;
    }
    v6 = a0->mUnk_04;
    if (v6 < v4[v1].mUnk_28 - 1) {
        a0->mUnk_04 = v6 + 1;
    } else {
        a0->mUnk_04 = 0;
        a0->mUnk_08 = a0->mUnk_08 + 1;
    }
    return 1;
}

// non-matching: size: 4 bytes larger (0x68 vs 0x64); 2 words differ (first +0x1c)
s32 func_020bad18(struct Unk02155638 *a0) {
    struct Unk020bad7c *v1;
    struct Unk020bad7cB *v2;
    s32 v3;

    v1 = a0->mUnk_00;
    a0->mUnk_04 = a0->mUnk_04 - 1;
    v2 = &v1->mUnk_20;
    if (a0->mUnk_04 >= 0) {
        return 1;
    }
    v3 = a0->mUnk_08;
    if (v3 != 0) {
        a0->mUnk_08 = v3 - 1;
        a0->mUnk_04 = v2[a0->mUnk_08].mUnk_28 - 1;
        return 1;
    }
    a0->mUnk_08 = 0;
    a0->mUnk_04 = 0;
    return 0;
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 6 words differ (first +0x18)
s32 func_020bace4(struct Unk02155638 *a0) {
    s32 v1;

    v1 = a0->mUnk_08;
    if (v1 >= a0->mUnk_00->mUnk_00 - 1) {
        return 0;
    }
    a0->mUnk_08 = v1 + 1;
    a0->mUnk_04 = 0;
    return 1;
}

s32 func_020bac9c(struct Unk020bac9c *a0) {
    return a0->mUnk_08 >= *a0->mUnk_00 - 1;
}

void func_020ba460(void *a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0 + 0xc);
    switch (v1) {
        case 0:
            *(struct Unk020ba460Z *) ((u8 *) a0 + 0x10) =
                *(struct Unk020ba460Z *) ((u8 *) *(s32 *) ((u8 *) a0) + *(s32 *) ((u8 *) a0 + 8) * 0x2c + 0x20);
            return;
        case 1:
            func_020baa2c(a0);
            return;
        case 2:
            func_020ba7b0(a0);
            return;
        case 3:
            func_020ba65c(a0);
            return;
        case 4:
            func_020ba508(a0);
            return;
        default:
            return;
    }
}

void func_020ba42c(struct Unk020ba42cY *a0, struct Unk020ba42cX *a1) {
    a1->mUnk_00 = a0->mUnk_10;
}

s32 func_020ba418(void *a0, s32 a1) {
    return ((a1 + 1) & 0xff) + 3 & 0xff;
}

void func_020ba364(struct Unk020ba364 *a0, struct Unk020a561c *a1) {
    struct Unk020b2d2c *v1;
    struct Unk02067cbc *v2;
    s32 v3;
    s64 v4;
    struct Unk02124e64 *v5;

    v1 = &a1->mUnk_30;
    v1->mUnk_00 = a0->mUnk_00;
    v2 = &a1->mUnk_30.mUnk_0c;
    v2->mUnk_00 = a0->mUnk_0c;
    func_020b758c((struct Unk020b758cZ *) a1->mUnk_60, (struct Unk020b758cY *) (&a1->mUnk_30.mUnk_24),
                  (struct Unk020b758cX *) (&a1->mUnk_30.mUnk_18), v1, v2, a0->mUnk_18);
    v3 = a0->mUnk_24;
    v4 = ((s64) v3 * 0xb60b60b60bLL + 0x80000000000);
    v5 = data_02124e64;
    a1->mUnk_6c = v5->mUnk_00[(u16) ((s32) (v4 >> 32) >> 0xc) >> 4 << 1];
    a1->mUnk_6e = v5->mUnk_00[((u16) ((s32) (v4 >> 32) >> 0xc) >> 4 << 1) + 1];
}
