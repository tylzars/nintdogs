#include "ov003/code_02184f9c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0201ca60.h"
#include "code_020230ec.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02185a20.h"
#include "ov003/code_02189794.h"
#include "registers.h"

void func_ov003_021859cc(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 0, 0xa, 1, 0x1f7, 1, 0, 0x16, 0x1a4, 0x1a6);
}

void func_ov003_02185978(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 1, 0x11, 1, 0x17, 1, 0, 0x16, 0x1ac, 0x1ae);
}

void func_ov003_0218596c(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02185918(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 3, 0xb, 1, 0x17, 1, 0, 0x16, 0x1b8, 0x1ba);
}

void func_ov003_021858c0(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 4, 0xc, 1, 0x17, 1, 0, 0x16, 0x1c9, 0x1cb);
}

void func_ov003_02185870(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 5, 0xd, 1, 0x57, 1, 0, 0x25, 0x7f, 0x81);
}

void func_ov003_02185820(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 6, 0xe, 1, 0x27, 1, 0, 0x25, 0x7f, 0x81);
}

void func_ov003_021857c8(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 7, 0xf, 1, 0x77, 1, 0, 0x29, 0x1d9, 0x1dd);
}

void func_ov003_02185770(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 8, 0x10, 1, 0x77, 1, 0, 0x29, 0x1db, 0x1df);
}

void func_ov003_02185714(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 0, 0xa, 2, 0x1ef, 1, 1, 0x16, 0x1a5, 0x1a7);
}

void func_ov003_021856c0(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 1, 0x11, 2, 0xf, 1, 1, 0x16, 0x1ad, 0x1af);
}

void func_ov003_021856b4(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_0218565c(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 3, 0xb, 2, 0xf, 1, 1, 0x16, 0x1b9, 0x1bb);
}

void func_ov003_02185608(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 4, 0xc, 2, 0xf, 1, 1, 0x16, 0x1ca, 0x1cc);
}

void func_ov003_021855bc(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 5, 0xd, 1, 0x47, 1, 1, 0x25, 0x7e, 0x80);
}

void func_ov003_02185574(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 6, 0xe, 1, 0x2f, 1, 1, 0x25, 0x7e, 0x7e);
}

void func_ov003_0218551c(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 7, 0xf, 2, 0x6f, 1, 1, 0x29, 0x1da, 0x1de);
}

void func_ov003_021854cc(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 8, 0x10, 2, 0x6f, 1, 1, 0x29, 0x1dc, 0x1e0);
}

void func_ov003_02185474(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 3, 0xb, 3, 0x15, 4, 0, 0x21, 0x1be, 0x1c0);
}

void func_ov003_02185420(struct Unk02027b28 *a0) {
    func_ov003_02185a20(a0, 3, 0xb, 4, 0xb, 4, 1, 0x21, 0x1bf, 0x1c1);
}

// non-matching: frame, regs, order: 32 words differ (first +0x4)
s32 func_ov003_02185208(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    s32 v1;
    void *v2;
    struct Unkov003_02185208Z *v3;
    s32 v4;
    struct Unk0203b934_108 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unkov003_02185208Z b0;
    u8 b12[12];

    v1 = (s16) a2 * (s16) 0xc;
    v2 = (void *) ((u8 *) a0 + (v1 + 0x30c));
    v3 = &b0;
    v3->mUnk_00 = data_02159e94->mUnk_1c->mUnk_48;
    func_01ff832c((struct Unkov003_0218927cY *) (-0x400), (struct Unk0206ab00 *) v3, v2, (struct Unk020285d8B *) b12);
    func_020dc53c(data_0214da80, (u8 *) a0 + (v1 + 0x3f0), b12);
    v4 = func_02028120((struct Unk02027b28 *) a0);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v4 * -0x300c + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b0), (struct Unk020285d8B *) (&a0->mUnk_2a0), (struct Unk020285d8B *) b12);
    func_020dc53c(data_0214da80, &a0->mUnk_278, b12);
    func_02039128((struct Unk02024f08 *) a0);
    if (a1 <= 4) {
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    func_02027ed0(a0, 5, 0xa);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 1);
    a0->mUnk_100.mUnk_1c = 0;
    v5 = data_02159e94;
    v6 = v5->mUnk_98;
    v7 = v5->mUnk_94;
    if (v6 <= 0) {
        v6 = -v6;
    }
    if (v7 <= 0) {
        v7 = -v7;
    }
    if (v7 + v6 > 2) {
        a0->mUnk_100.mUnk_1e = 0xc;
    } else {
        v8 = a0->mUnk_100.mUnk_1e;
        if (v8 != 0) {
            a0->mUnk_100.mUnk_1e = v8 - 1;
        }
    }
    func_ov003_02189b1c(a0);
    a0->mUnk_b9 = 1;
    func_02029874(a0, a1);
    v9 = 0;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v10 = func_02028120((struct Unk02027b28 *) a0);
        v11 = func_02028120((struct Unk02027b28 *) a0);
        v12 = (s32) (((s64) v11 * v10 + 0x800) >> 12);
        if (func_020dc448((struct Unk020dc448 *) data_0214da80, v2, (s32) (((s64) v12 * 0x334 + 0x800) >> 12)) != 0) {
            v9 = 1;
        }
    }
    return v9;
}

// non-matching: order: 15 words differ (first +0x18)
void func_ov003_021851a8(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unkov003_021851a8Z *v2;
    s32 v3;
    s32 *v4;

    if (func_ov003_02185208(a0, a1, a2) == 0) {
        func_0203e5e8(a0, (s16) (a1 + 0xec));
        return;
    }
    v1 = (s16) a2 * (s16) 0xc;
    v2 = &a0->mUnk_3f4;
    v3 = a0->mUnk_2d4;
    v4 = (s32 *) ((u8 *) v2 + v1);
    if (*(s32 *) ((u8 *) v2 + v1) > v3) {
        *v4 = v3;
    }
}

// non-matching: size, frame: 4 bytes larger (0x210 vs 0x20c); 70 words differ (first +0x0)
void func_ov003_02184f9c(struct Unk02025bfc *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_02184f9cZ b0;
    struct Unkov003_02184f9cY b12;

    if (func_ov003_02185208((struct Unk0200cf88 *) a0, 1, a1) == 0) {
        if (a0->mUnk_152 == 0x1b) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0xee);
            return;
        }
        func_0203e5e8((struct Unk0200cf88 *) a0, 0xed);
        return;
    }
    v1 = NNS_G3dGlb.mUnk_5c;
    v2 = NNS_G3dGlb.mUnk_68;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_50;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    VEC_Subtract((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) ((u8 *) a0 + ((s16) a1 * (s16) 0xc + 0x30c)), (Vec3 *) (&b12));
    v3 = func_02028120((struct Unk02027b28 *) a0);
    b12.mUnk_04 = b12.mUnk_04 + (s32) (((s64) v3 * 0x1c00 + 0x800) >> 12);
    if (func_02009ea8((struct Unk02009ea8 *) (&b0), (struct Unk0206ab00 *) (&b12)) == 0) {
        if (a0->mUnk_152 == 0x1b) {
            return;
        }
        func_0203e5ac((struct Unk0202644c *) a0, 0, (s16) (a1 + 0x1b0));
        if (func_0203535c(a0) == 0) {
            return;
        }
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1b);
        return;
    }
    v4 = a0->mUnk_a1;
    switch (v4) {
        case 0:
            func_0203e5ac((struct Unk0202644c *) a0, 0, (s16) (a1 + 0x1ac));
            break;
        case 1:
        case 3:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1d);
            break;
        case 2:
        case 4:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1e);
            break;
    }
    if (a0->mUnk_fc <= 0x1e) {
        return;
    }
    if (a1 == 0) {
        func_02023644(a0, 0x11, 1);
        return;
    }
    func_02023644(a0, 0x11, 2);
}
