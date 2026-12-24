#include "code_020bbab0.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02044898.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "code_020a7924.h"
#include "code_020aa73c.h"
#include "code_020b23f4.h"
#include "code_020b300c.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba364.h"
#include "code_020bc788.h"
#include "main/code_020b89fc.h"
#include "main/code_020c729c.h"

void func_020bc580(struct Unk020bc580 *a0) {
    s32 v1;

    v1 = a0->mUnk_14;
    switch (v1) {
        case 0:
            func_020bc788(a0);
            return;
        case 1:
            func_020bc5e8(a0);
            return;
        case 2:
            func_020bc788(a0);
            func_020bc5e8(a0);
            return;
        case 3:
            func_020bc5e8(a0);
            func_020bc788(a0);
            return;
        default:
            return;
    }
}

void func_020bc574(struct Unk020b3b60 *a0) {
    a0->mUnk_28 = 0;
}

// non-matching: order: 6 words differ (first +0x28)
void func_020bc45c(struct Unk020b3b60 *a0, struct Unk020a561c *a1) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    s32 v4;
    u8 b8[40];

    func_02044980(0);
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    v4 = a0->mUnk_28;
    switch (v4) {
        default:
            return;
        case 0:
            func_020b3b60(a0, 0, 0xa000);
            func_020ba364((struct Unk020ba364 *) a0, a1);
            if (!v3) {
                return;
            }
            a0->mUnk_28 = 1;
            func_020b3b60(a0, 1, 0xa000);
            return;
        case 1:
            func_020b29bc(-1);
            func_020b3b60((struct Unk020b3b60 *) b8, 2, 0xa000);
            func_020ba16c((struct Unk020ba16c *) a0, (struct Unk020ba16cB *) a0, (struct Unk020b31c4 *) b8, 0x80, 0x20,
                          0x40);
            func_020ba364((struct Unk020ba364 *) a0, a1);
            return;
    }
}

void func_020bc448(u8 *a0, s32 a1) {
    func_020ba164(a0, (a1 + 2) & 0xff);
}

void func_020bc3a4(struct Unk02155638 *a0) {
    func_020bae34(a0);
    if (func_020a5dcc() == 6) {
        a0->mUnk_38 = func_020c7790(data_0213ef20);
    } else if (func_020a5dcc() == 9) {
        a0->mUnk_38 = func_020c7790(data_0213ef38);
    } else if (func_020a5dcc() == 0xc) {
        a0->mUnk_38 = func_020c7790(data_0213ef50);
    } else if (func_020a5dcc() == 0xd) {
        a0->mUnk_38 = func_020c7790(data_0213ef68);
    }
    func_020bae2c(a0, (struct Unk020bad7c *) a0->mUnk_38);
    func_020bae1c(a0);
}

void func_020bc364(struct Unk02155638 *a0, struct Unk020a561c *a1) {
    u8 b0[44];

    func_020bad7c(a0);
    func_020ba460(a0);
    func_020ba42c((struct Unk020ba42cY *) a0, (struct Unk020ba42cX *) b0);
    func_020ba364((struct Unk020ba364 *) b0, a1);
}

void func_020bc328(s32 *a0, s32 a1) {
    func_020ba418(a0, func_020ba164(a0 + 4, a1));
    if (*a0 == 0) {
        return;
    }
    func_020bac9c((struct Unk020bac9c *) a0);
}

void func_020bc2ec(struct Unk020bc2ec *a0) {
    struct Unk020bc2ecB *v1;

    v1 = &a0->mUnk_60;
    func_02044980(0);
    func_020b95c4((struct Unk020b89fc *) a0);
    a0->mUnk_60.mUnk_00 = 2;
    v1->mUnk_02 = 2;
    v1->mUnk_04 = 2;
}

void func_020bbd00(struct Unk020b89fc *a0) {
    s32 v1;

    v1 = func_020a6b10(data_02159e94->mUnk_7c);
    switch (v1) {
        default:
            return;
        case 0xb:
            func_020a7de0((struct Unk020b89fc *) 1);
            func_020b95d0(a0, 0x15, (struct Unk020b89fc *) (-1), 0);
            return;
        case 0xc:
            func_020a7de0((struct Unk020b89fc *) 1);
            func_020b95d0(a0, 3, (struct Unk020b89fc *) (-1), 0);
            return;
    }
}

// non-matching: order: 24 words differ (first +0x114)
void func_020bbab0(struct Unk020b89fc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_020a6b10(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x7c));
    switch (v1) {
        case 4:
            func_020bc004(a0, 0xc8, 3, 2);
            return;
        case 5:
            func_020bc004(a0, 0xc8, 3, 3);
            return;
        case 6:
            func_020bbd7c(a0, 0x5a, 0);
            return;
        case 0:
        case 1:
            func_020b95d0(a0, 3, (struct Unk020b89fc *) (-1), 0);
            return;
        case 0xb:
            func_020a7de0((struct Unk020b89fc *) 1);
            if (*(s32 *) ((u8 *) a0 + 0x34) == 2) {
                func_020b95d0(a0, 0x15, (struct Unk020b89fc *) (-1), 0);
            }
            if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0x200) == 0) {
                return;
            }
            v2 = *(s32 *) ((u8 *) a0 + 0x34);
            if (v2 != 0x15) {
                if (v2 != 0x1c) {
                    return;
                }
                func_020b95d0(a0, 0x15, (struct Unk020b89fc *) (-1), 0);
                func_020b95c4(a0);
                return;
            }
            func_020b95d0(a0, 0x1c, (struct Unk020b89fc *) (-1), 0);
            func_020b95c4(a0);
            return;
        case 0xc:
            func_020a7de0((struct Unk020b89fc *) 1);
            if (*(s32 *) ((u8 *) a0 + 0x34) == 2) {
                func_020b95d0(a0, 3, (struct Unk020b89fc *) (-1), 0);
            }
            if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0x200) == 0) {
                return;
            }
            v3 = *(s32 *) ((u8 *) a0 + 0x34);
            if (v3 != 3) {
                if (v3 != 0x1b) {
                    return;
                }
                func_020b95d0(a0, 3, (struct Unk020b89fc *) (-1), 0);
                func_020b95c4(a0);
                return;
            }
            func_020b95d0(a0, 0x1b, (struct Unk020b89fc *) (-1), 0);
            func_020b95c4(a0);
            return;
        case 0xd:
            func_020bc004(a0, 0x5a, 0, 3);
            return;
        case 2:
        case 3:
        case 7:
        case 8:
        case 9:
        case 0xa:
        default:
            func_020bc004(a0, 0x5a, 0, 3);
            return;
    }
}
