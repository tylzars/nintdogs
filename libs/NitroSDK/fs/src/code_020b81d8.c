#include "code_020b81d8.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020b300c.h"
#include "code_020b3cd8.h"
#include "code_020b7674.h"
#include "code_020b970c.h"
#include "code_020ba364.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020c729c.h"

void func_020b89d8(struct Unk020b89fc *a0, s32 a1) {
    func_02044980(0);
    func_020a7af0((a1 + 6) & 0xff);
}

void func_020b89c4(struct Unk020b8708 *a0, struct Unk0206ab00 *a1) {
    a1->mUnk_00 = a0->mUnk_04;
}

s32 func_020b8978(struct Unk020b8708 *a0) {
    if (!a0->mUnk_2c.mUnk_00) {
        return 0;
    }
    if (a0->mUnk_00 != 1) {
        return 0;
    }
    return func_020bac9c(&a0->mUnk_2c);
}

void func_020b8968(s32 a0) {
    func_020badf4((struct Unk02155638 *) (a0 + 0x2c));
}

void func_020b892c(struct Unk020b892c *a0) {
    a0->mUnk_00 = 2;
    func_020bae2c(&a0->mUnk_2c, a0->mUnk_68);
    func_020bae1c(&a0->mUnk_2c);
    a0->mUnk_6c = data_0213eec0;
}

void func_020b88b4(struct Unk020b88b4Z *a0, struct Unk020a561c *a1) {
    a1->mUnk_24 = 1;
    a0->mUnk_00 = 0;
    func_020bae34((struct Unk02155638 *) a0->mUnk_2c);
    a0->mUnk_64 = (struct Unk020bad7c *) func_020c7790(data_0213eec4);
    a0->mUnk_68 = func_020c7790(data_0213eed0);
    func_020bae2c((struct Unk02155638 *) a0->mUnk_2c, a0->mUnk_64);
    func_020bae1c((struct Unk02155638 *) a0->mUnk_2c);
    func_020ba460(a0->mUnk_2c);
    func_020ba42c((struct Unk020ba42cY *) a0->mUnk_2c, (struct Unk020ba42cX *) a0->mUnk_04);
    a0->mUnk_6c = 0;
}

void func_020b8774(struct Unk020b8774 *a0, struct Unk020a561c *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020b8774B *v5;
    struct Unk020b31c4 b8;

    v1 = a0->mUnk_00;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_6c = a0->mUnk_6c - 1;
            if (a0->mUnk_6c <= 0) {
                a0->mUnk_00 = 1;
            }
            func_020ba364((struct Unk020ba364 *) (&a0->mUnk_04), a1);
            return;
        case 1:
            func_020bad7c(&a0->mUnk_2c);
            func_020ba460(&a0->mUnk_2c);
            func_020ba42c((struct Unk020ba42cY *) (&a0->mUnk_2c), (struct Unk020ba42cX *) (&a0->mUnk_04));
            func_020ba364((struct Unk020ba364 *) (&a0->mUnk_04), a1);
            return;
        case 2:
            func_020bad7c(&a0->mUnk_2c);
            func_020ba460(&a0->mUnk_2c);
            func_020ba42c((struct Unk020ba42cY *) (&a0->mUnk_2c), (struct Unk020ba42cX *) (&b8));
            v2 = a0->mUnk_6c;
            if (v2 > 0) {
                a0->mUnk_6c = v2 - 1;
                v3 = data_0213eec0;
                v4 = func_02067ca0(v3 - a0->mUnk_6c, v3);
                v5 = &a0->mUnk_04;
                func_020ba16c((struct Unk020ba16c *) v5, (struct Unk020ba16cB *) v5, &b8, v4, v4, v4);
            } else {
                a0->mUnk_04 = b8.mUnk_00;
            }
            func_020ba364((struct Unk020ba364 *) (&a0->mUnk_04), a1);
            return;
    }
}

s32 func_020b8708(struct Unk020b8708Z *a0, s32 a1) {
    s32 v1;
    s32 v2;

    func_020ba418(&a0->mUnk_2c, func_020ba164(a0->mUnk_3c, a1));
    if (a0->mUnk_2c != 0 && a0->mUnk_00 == 1) {
        func_020bac9c((struct Unk020bac9c *) (&a0->mUnk_2c));
    }
    v1 = a0->mUnk_2c;
    if (v1 == 0) {
        return v1;
    }
    v2 = a0->mUnk_00;
    if (v2 != 2) {
        return v2;
    }
    return func_020bac9c((struct Unk020bac9c *) (&a0->mUnk_2c));
}

void func_020b86d8(struct Unk020b777cB *a0, s32 a1) {
    func_020b777c((void *) (a1 + 0x30), (void *) (a1 + 0x3c), &a0->mUnk_04, a0, &a0->mUnk_02);
}

void func_020b83ec(struct Unk020b777cB *a0, struct Unk020a561c *a1) {
    s32 v1;
    struct Unk020b83ecZ *v2;
    s32 v3;
    u32 v4;
    struct Unk02067cbc *v5;
    struct Unk02067cbc *v6;
    struct Unk02067cbc *v7;
    struct Unk02067cbc *v8;
    struct Unk02067cbc *v9;
    struct Unk02067cbc *v10;
    u32 v11;
    struct Unk020b83ecZ b4;
    struct Unk020b83ecY b16;
    struct Unk020b83ecX b28;

    v1 = data_0214d5fc.mUnk_02;
    if ((u16) (v1 & 0x100) != 0) {
        VEC_Subtract((Vec3 *) (&a1->mUnk_30.mUnk_0c), (Vec3 *) (&a1->mUnk_30), (Vec3 *) (&b4));
        v2 = &b4;
        b4.mUnk_04 = 0;
        VEC_Normalize((Vec3 *) v2, (Vec3 *) v2);
        v3 = -b4.mUnk_00;
        v4 = (data_0214d5fc.mUnk_02 & 0x40) << 0x10;
        b16.mUnk_00 = b4.mUnk_08;
        b16.mUnk_04 = 0;
        b16.mUnk_08 = v3;
        b28.mUnk_00 = 0;
        b28.mUnk_04 = 0x1000;
        b28.mUnk_08 = 0;
        if (v4 >> 0x10 != 0) {
            v5 = &a1->mUnk_30.mUnk_0c;
            func_01ff832c((struct Unkov003_0218927cY *) 0x400, (struct Unk0206ab00 *) (&b4), (struct Unk020285d8B *) v5,
                          (struct Unk020285d8B *) v5);
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
            v6 = &a1->mUnk_30.mUnk_0c;
            func_01ff832c((struct Unkov003_0218927cY *) (-0x400), (struct Unk0206ab00 *) (&b4),
                          (struct Unk020285d8B *) v6, (struct Unk020285d8B *) v6);
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
            v7 = &a1->mUnk_30.mUnk_0c;
            func_01ff832c((struct Unkov003_0218927cY *) 0x400, (struct Unk0206ab00 *) (&b16),
                          (struct Unk020285d8B *) v7, (struct Unk020285d8B *) v7);
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
            v8 = &a1->mUnk_30.mUnk_0c;
            func_01ff832c((struct Unkov003_0218927cY *) (-0x400), (struct Unk0206ab00 *) (&b16),
                          (struct Unk020285d8B *) v8, (struct Unk020285d8B *) v8);
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x400) != 0) {
            v9 = &a1->mUnk_30.mUnk_0c;
            func_01ff832c((struct Unkov003_0218927cY *) 0x400, (struct Unk0206ab00 *) (&b28),
                          (struct Unk020285d8B *) v9, (struct Unk020285d8B *) v9);
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x800) != 0) {
            v10 = &a1->mUnk_30.mUnk_0c;
            func_01ff832c((struct Unkov003_0218927cY *) (-0x400), (struct Unk0206ab00 *) (&b28),
                          (struct Unk020285d8B *) v10, (struct Unk020285d8B *) v10);
        }
    } else {
        if ((u16) (v1 & 0x20) != 0) {
            a0->mUnk_02 = a0->mUnk_02 - 0x100;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
            a0->mUnk_02 = a0->mUnk_02 + 0x100;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
            a0->mUnk_00 = a0->mUnk_00 - 0x100;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x40) != 0) {
            a0->mUnk_00 = a0->mUnk_00 + 0x100;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x400) != 0 && (a0->mUnk_04 = a0->mUnk_04 - 0x400) <= 0x1000) {
            a0->mUnk_04 = 0x1000;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x800) != 0) {
            a0->mUnk_04 = a0->mUnk_04 + 0x400;
        }
        v11 = a0->mUnk_00;
        if (v11 > 0x3f00 && v11 <= 0x8000) {
            a0->mUnk_00 = 0x3f00;
        } else if (v11 < 0xc100 && v11 > 0x8000) {
            a0->mUnk_00 = 0xc100;
        }
    }
    func_020b780c(&a1->mUnk_30, (struct Unk020b780c *) (&a1->mUnk_30.mUnk_0c), a0->mUnk_04, a0->mUnk_00, a0->mUnk_02);
    func_020b7674((struct Unk020b7674Z *) a1->mUnk_60, (struct Unk020b7674Y *) (&a1->mUnk_30.mUnk_24),
                  (struct Unk020b7674X *) (&a1->mUnk_30.mUnk_18), &a1->mUnk_30, &a1->mUnk_30.mUnk_0c);
    a1->mUnk_6c = data_02125364.mUnk_54;
    a1->mUnk_6e = data_02125364.mUnk_56;
}

void func_020b83e8(void) {}

s32 func_020b8384(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1 - a0;
    v2 = (s32) (((s64) a2 * v1 + 0x800) >> 12);
    v3 = v2 > 0 ? v2 : -v2;
    if (v3 <= a3) {
        v4 = v1 > 0 ? v1 : -v1;
        if (v4 < a3) {
            v2 = v1;
        } else {
            if (v1 <= 0) {
                a3 = -a3;
            }
            v2 = a3;
        }
    }
    return a0 + v2;
}

// non-matching: regs: 48 words differ (first +0x88)
s32 func_020b81d8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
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

    v1 = a6 - a5;
    v2 = (a8 - a5 << 0xc) / v1;
    v3 = a5 == a4 ? 0 : func_02067ca0(a2 - a0, a6 - a4 << 0xc);
    v4 = a6 == a7 ? 0 : func_02067ca0(a3 - a1, a7 - a5 << 0xc);
    v5 = 0x1000 - v2;
    v6 = v1 << 0xc;
    v7 = (s32) (((s64) v2 * v2 + 0x800) >> 12);
    v8 = (s32) (((s64) v5 * v5 + 0x800) >> 12);
    v9 = 0x3000 - (v2 << 1);
    v10 = (s32) (((s64) v7 * v9 + 0x800) >> 12);
    v11 = (v2 << 1) + 0x1000;
    v12 = (s32) (((s64) v4 * v6 + 0x800) >> 12);
    v13 = -(s32) (((s64) v7 * v5 + 0x800) >> 12);
    v14 = (s32) (((s64) v11 * v8 + 0x800) >> 12);
    v15 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
    v16 = (s32) (((s64) v2 * v8 + 0x800) >> 12);
    return (s32) (((s64) a2 * v10 + 0x800) >> 12) +
           ((s32) (((s64) v12 * v13 + 0x800) >> 12) +
            ((s32) (((s64) a1 * v14 + 0x800) >> 12) + (s32) (((s64) v15 * v16 + 0x800) >> 12)));
}
