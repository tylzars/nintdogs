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
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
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
#include "registers.h"

// non-matching: regs, order: mla for the second element pointer vs add of r4+12; the mov #99 and str [sp] at +0x28 come
// before add fp vs after it; ldr mUnk_04 after ldr [sp] vs before mul; sl vs r9 for mUnk_18
void func_020bc5e8(struct Unk020bc580 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 *v4;
    Vec3 *v5;
    Vec3 d;

    for (i = a0->mUnk_00 - 2; i >= 0; i--) {
        if (a0->mUnk_0c[i] == 1) {
            continue;
        }
        v1 = a0->mUnk_18;
        v4 = &a0->mUnk_04[i];
        v5 = &a0->mUnk_04[i + 1];
        v2 = v1 * 99 / 100;
        VEC_Subtract(v4, v5, &d);
        v3 = VEC_Mag(&d);
        if (v3 > v1) {
            v3 = func_02067ca0(v1, v3);
            d.x = (s32) (((s64) d.x * v3 + 0x800) >> 12);
            d.y = (s32) (((s64) d.y * v3 + 0x800) >> 12);
            d.z = (s32) (((s64) d.z * v3 + 0x800) >> 12);
            VEC_Add(v5, &d, v4);
        } else if (v3 < v2) {
            v3 = func_02067ca0(v2, v3);
            d.x = (s32) (((s64) d.x * v3 + 0x800) >> 12);
            d.y = (s32) (((s64) d.y * v3 + 0x800) >> 12);
            d.z = (s32) (((s64) d.z * v3 + 0x800) >> 12);
            VEC_Add(v5, &d, v4);
        }
    }
}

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

void func_020bc1c8(struct Unk020b89fc *a0) {
    struct Unk020bc2ecB *v1;
    s32 v2;

    v1 = (struct Unk020bc2ecB *) &a0->mUnk_60;
    func_02044980(0);
    func_020a7de0(1);
    if (func_020a6518() != 0) {
        v1->mUnk_00 = 1;
        a0->mUnk_6c = 0;
    } else if (a0->mUnk_6c == 1) {
        v1->mUnk_00 = 0;
    } else if (func_020a6598() != 0) {
        v1->mUnk_00 = 1;
    } else {
        v1->mUnk_00 = 2;
    }
    if (v1->mUnk_00 != v1->mUnk_02) {
        v1->mUnk_04 = v1->mUnk_02;
        v1->mUnk_02 = v1->mUnk_00;
        v2 = v1->mUnk_02;
        switch (v2) {
            case 0:
                break;
            case 1:
                func_020bbd00(a0);
                break;
            case 2:
                func_020b95d0(a0, 2, -1, 0);
                break;
        }
    }
    v2 = v1->mUnk_02;
    switch (v2) {
        case 0:
            break;
        case 1:
            func_020bbab0(a0);
            break;
        case 2:
            break;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        func_020b95a0((struct Unk020b89fc *) a0, 1);
    }
}

static inline s32 func_020bc004_inline(struct Unk021249c8 *a0) {
    if (a0->mUnk_8c.mUnk_06 == 3 && a0->mUnk_8c.mUnk_04 == 1) {
        return 1;
    }
    return 0;
}

static inline s32 func_020bc004_inline2(struct Unk021249c8 *a0) {
    if ((a0->mUnk_8c.mUnk_06 == 3 || a0->mUnk_8c.mUnk_06 == 6 || a0->mUnk_8c.mUnk_06 == 8) &&
        a0->mUnk_8c.mUnk_04 == 4) {
        return 1;
    }
    if (a0->mUnk_8c.mUnk_06 == 5 && a0->mUnk_8c.mUnk_04 == 7) {
        return 1;
    }
    if (a0->mUnk_8c.mUnk_06 == 5 && a0->mUnk_8c.mUnk_04 == 1) {
        return 1;
    }
    return 0;
}

// non-matching: size: 16 bytes smaller; mUnk_8c.mUnk_04 held in a register vs ldrsh at each comparison; mUnk_06 in r0
// vs r1
void func_020bc004(struct Unk020b89fc *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unk021249c8 *v3;
    s32 v4;

    v1 = data_02159e94->mUnk_7a;
    if (v1 < 0 || data_021555f8->mUnk_20 <= v1) {
        v3 = 0;
    } else {
        v3 = data_021555f8->mUnk_04[v1];
    }
    v4 = func_020b28d8();
    if (v3->mUnk_8c.mUnk_04 == 2 || v3->mUnk_8c.mUnk_04 == 3 || v3->mUnk_8c.mUnk_04 == 6) {
        func_020b95d0(a0, 0x10, -1, 0);
        return;
    }
    if (v4 != -1) {
        if (v4 != v3->mUnk_8c.mUnk_0c) {
            return;
        }
        func_020b95d0(a0, 0x12, v3->mUnk_8c.mUnk_0c, 0);
        return;
    }
    if (func_020bc004_inline(v3) || func_020bc004_inline2(v3)) {
        func_020b95d0(a0, 0x15, -1, a2);
        data_0213ef14 = (s16) a1;
        return;
    }
    if (--data_0213ef14 > 0) {
        return;
    }
    func_020b95d0(a0, a3, -1, 0);
    data_0213ef14 = -1;
}

// non-matching: size: 16 bytes smaller; mUnk_8c.mUnk_04 held in a register vs ldrsh at each comparison; mUnk_06 in r0
// vs r1
void func_020bbd7c(struct Unk020b89fc *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk021249c8 *v3;
    s32 v4;
    s32 v5;

    v1 = data_02159e94->mUnk_7a;
    if (v1 < 0 || data_021555f8->mUnk_20 <= v1) {
        v3 = 0;
    } else {
        v3 = data_021555f8->mUnk_04[v1];
    }
    v4 = func_020b28d8();
    if ((u16) (s16) (v3->mUnk_8c.mUnk_04 - 2) <= 1) {
        data_0213ef18[1] = 0;
        func_020b95d0(a0, 0x10, -1, 0);
        return;
    }
    if (v3->mUnk_8c.mUnk_04 == 6) {
        v5 = v3->mUnk_8c.mUnk_0c;
        if (data_0213ef18[1] != 0) {
            func_020b95d0(a0, 0x1a, v5, 0);
            return;
        }
        func_02044980(0);
        if (v5 != -1) {
            func_020b95d0(a0, 0x19, v5, 0);
        }
        if (data_02159e94->mUnk_98 <= 8) {
            return;
        }
        if (data_02159e94->mUnk_88 > 0x50) {
            data_0213ef18[1] = 1;
        }
        return;
    }
    if (v4 != -1) {
        if (v4 != v3->mUnk_8c.mUnk_0c) {
            return;
        }
        func_020b95d0(a0, 0x12, v3->mUnk_8c.mUnk_0c, 0);
        return;
    }
    if (func_020bc004_inline(v3) || func_020bc004_inline2(v3)) {
        func_020b95d0(a0, 0x15, -1, a2);
        data_0213ef18[0] = (s16) a1;
        return;
    }
    if (--data_0213ef18[0] > 0) {
        return;
    }
    func_020b95d0(a0, 2, -1, 0);
    data_0213ef18[0] = -1;
}

void func_020bbd00(struct Unk020b89fc *a0) {
    s32 v1;

    v1 = func_020a6b10(data_02159e94->mUnk_7c);
    switch (v1) {
        default:
            return;
        case 0xb:
            func_020a7de0(1);
            func_020b95d0(a0, 0x15, -1, 0);
            return;
        case 0xc:
            func_020a7de0(1);
            func_020b95d0(a0, 3, -1, 0);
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
            func_020b95d0(a0, 3, -1, 0);
            return;
        case 0xb:
            func_020a7de0(1);
            if (*(s32 *) ((u8 *) a0 + 0x34) == 2) {
                func_020b95d0(a0, 0x15, -1, 0);
            }
            if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0x200) == 0) {
                return;
            }
            v2 = *(s32 *) ((u8 *) a0 + 0x34);
            if (v2 != 0x15) {
                if (v2 != 0x1c) {
                    return;
                }
                func_020b95d0(a0, 0x15, -1, 0);
                func_020b95c4(a0);
                return;
            }
            func_020b95d0(a0, 0x1c, -1, 0);
            func_020b95c4(a0);
            return;
        case 0xc:
            func_020a7de0(1);
            if (*(s32 *) ((u8 *) a0 + 0x34) == 2) {
                func_020b95d0(a0, 3, -1, 0);
            }
            if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0x200) == 0) {
                return;
            }
            v3 = *(s32 *) ((u8 *) a0 + 0x34);
            if (v3 != 3) {
                if (v3 != 0x1b) {
                    return;
                }
                func_020b95d0(a0, 3, -1, 0);
                func_020b95c4(a0);
                return;
            }
            func_020b95d0(a0, 0x1b, -1, 0);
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
