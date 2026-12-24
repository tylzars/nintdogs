#include "ov003/code_021766e8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020168e0.h"
#include "code_0201ca60.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_020399a4.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0216b108.h"
#include "ov003/code_0216bda8.h"
#include "ov003/code_02177c58.h"
#include "registers.h"

void func_ov003_02177254(struct Unk02037130 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;

    func_02039128((struct Unk02024f08 *) a0);
    func_02037130(a0, 0x300);
    if (a0->mUnk_a0 == 0 && a0->mUnk_a1 == 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x118);
    }
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) a0->mUnk_3b4);
    v1 = 0;
    if (a0->mUnk_fc >= 0x96) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_ov003_02177c58((struct Unk0200cf88 *) a0, 0, 0x180, 1, 0, 1, 0, v1, 0x30, 0, 3, 0);
}

// non-matching: size, frame: 4 bytes larger (0x448 vs 0x444); 51 words differ (first +0x50)
void func_ov003_02176e10(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_46c;
    switch (v1) {
        case 0:
        case 4:
        default:
            func_02039128((struct Unk02024f08 *) a0);
            func_02037130((struct Unk02037130 *) a0, 0x100);
            func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
            if (a0->mUnk_fc != 0 && a0->mUnk_a1 == 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17e);
                a0->mUnk_46c = 1;
            }
            break;
        case 1:
            if (func_02035424((struct Unk02012dc8 *) a0, 0xd) != 0) {
                func_02039128((struct Unk02024f08 *) a0);
                func_02037130((struct Unk02037130 *) a0, 0x100);
            }
            func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17f);
                a0->mUnk_46c = 3;
            }
            break;
        case 2:
            if (func_02035450((struct Unk02012dc8 *) a0, 0x14) != 0 &&
                func_02035424((struct Unk02012dc8 *) a0, 0x28) != 0) {
                func_02039128((struct Unk02024f08 *) a0);
                func_02037130((struct Unk02037130 *) a0, 0x100);
            }
            func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17f);
                func_02026484((struct Unk02025bfc *) a0);
                a0->mUnk_46c = 3;
            }
            break;
        case 5:
        case 6:
            if (func_0203547c((struct Unk02012dc8 *) a0, 8) != 0) {
                v2 = func_02028114(a0);
                a0->mUnk_25c = (s32) (((s64) v2 * -0x31 + 0x800) >> 12);
                a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_25c * -5;
            }
            if (a0->mUnk_46c == 5) {
                v3 = func_02028114(a0);
                func_02024d30((struct Unk02024d30Z *) a0, 8, 0x1a, (s32) (((s64) v3 * 0x13e + 0x800) >> 12));
            } else {
                v4 = func_02028114(a0);
                func_02024d30((struct Unk02024d30Z *) a0, 8, 0x1a, -(s32) (((s64) v4 * 0x13e + 0x800) >> 12));
            }
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17f);
                a0->mUnk_46c = 3;
            }
            break;
        case 3:
            v5 = data_0214da84;
            v6 = v5->mUnk_00 * 0x10dcd + 1;
            v5->mUnk_00 = v6;
            v7 = (u32) ((u16) v6 * 0x64) >> 0x10;
            func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
            if (v7 == 0) {
                if (a0->mUnk_8b == 1) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x182);
                    func_02025e44((struct Unk0202644c *) a0);
                    if (a1 != 0) {
                        func_ov003_0216bda8((s32) a0);
                    } else {
                        func_ov003_0216bcb0((s32) a0);
                    }
                    a0->mUnk_46c = 2;
                }
            } else if (v7 == 1) {
                if (a0->mUnk_8b == 1) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x183);
                    a0->mUnk_46c = 5;
                }
            } else if (v7 == 2) {
                if (a0->mUnk_8b == 1) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x184);
                    a0->mUnk_46c = 6;
                }
            } else if (v7 <= 0x14) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x180);
            }
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0x3c) {
                a0->mUnk_46c = 4;
            }
            break;
    }
    func_02022b6c(a0);
    v8 = a0->mUnk_46c;
    v9 = 1;
    if (v8 == 4) {
        v8 = 1;
    }
    v10 = 1;
    if (v8 != 4) {
        v8 = 0;
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, v9, v10, 1, v8, 0x30, 0, 3, 0);
}

void func_ov003_02176e00(struct Unk0200cf88 *a0) {
    func_ov003_02176e10(a0, 0);
}

void func_ov003_02176ce8(struct Unkov003_02176ce8X *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_02176ce8Y *v3;
    u8 b32[12];

    if (func_0203547c((struct Unk02012dc8 *) a0, 0x26) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x40 + 0x800) >> 12);
        a0->mUnk_264 = -(a0->mUnk_25c << 4);
    }
    v2 = func_02035450((struct Unk02012dc8 *) a0, 0x46);
    func_020447ac(b32);
    func_020dc4bc((struct Unk020dc4bc *) data_0214da80, &a0->mUnk_26c, a0->mUnk_2dc, b32);
    v3 = &a0->mUnk_26c;
    a0->mUnk_278 = v3->mUnk_00;
    a0->mUnk_3b4 = v3->mUnk_00;
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02022b6c((struct Unk0200cf88 *) a0);
    func_ov003_02177c58((struct Unk0200cf88 *) a0, 0, 0, 1, 1, v2, 0, func_0203535c((struct Unk02025bfc *) a0), 0x30, 0,
                        3, 0);
}

void func_ov003_02176bdc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    struct Unkov003_02176bdcZ b32;

    func_02039128((struct Unk02024f08 *) a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b32.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b32.mUnk_04 = v1;
    b32.mUnk_08 = v2;
    func_01ff832c((struct Unkov003_0218927cY *) 0x1000, (struct Unk0206ab00 *) (&b32),
                  (struct Unk020285d8B *) (&a0->mUnk_3b4), (struct Unk020285d8B *) (&a0->mUnk_278));
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02022b6c(a0);
    v3 = 0;
    if (a0->mUnk_fc > 0x64) {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        if ((u16) ((u32) ((u16) v5 * 0x3c) >> 0x10) == 0) {
            v3 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v3, 0x30, 0, 3, 0);
}

void func_ov003_02176ac4(struct Unkov003_02176ac4X *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_02176ac4Y *v3;
    u8 b32[12];

    if (func_0203547c((struct Unk02012dc8 *) a0, 0x12) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x6d + 0x800) >> 12);
        a0->mUnk_264 = a0->mUnk_25c * -0xf;
    }
    v2 = func_02035450((struct Unk02012dc8 *) a0, 0x30);
    func_020447ac(b32);
    func_020dc4bc((struct Unk020dc4bc *) data_0214da80, &a0->mUnk_26c, a0->mUnk_2dc, b32);
    v3 = &a0->mUnk_26c;
    a0->mUnk_278 = v3->mUnk_00;
    a0->mUnk_3b4 = v3->mUnk_00;
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02022b6c((struct Unk0200cf88 *) a0);
    func_ov003_02177c58((struct Unk0200cf88 *) a0, 0, 0, 1, 1, v2, 0, func_0203535c((struct Unk02025bfc *) a0), 0x30, 0,
                        3, 0);
}

// non-matching: size: 80 bytes larger (0x42c vs 0x3dc); 62 words differ (first +0x14)
void func_ov003_021766e8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_021766e8Z *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    struct Unkov003_021766e8Z b32;

    v1 = 1;
    func_02039128((struct Unk02024f08 *) a0);
    if (func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_278)) != 0) {
        v2 = NNS_G3dGlb.mUnk_60;
        v3 = NNS_G3dGlb.mUnk_6c;
        b32.mUnk_00 = NNS_G3dGlb.mUnk_54;
        b32.mUnk_04 = v2;
        b32.mUnk_08 = v3;
        v4 = func_02028120((struct Unk02027b28 *) a0);
        v5 = &b32;
        func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v4 * 0x19a + 0x800) >> 12)),
                      (struct Unk0206ab00 *) v5, (struct Unk020285d8B *) a0->mUnk_2e8, (struct Unk020285d8B *) v5);
        func_020dc53c(data_0214da80, &a0->mUnk_3b4, &b32);
        v6 = func_02028120((struct Unk02027b28 *) a0);
        a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 =
            a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + (s32) (((s64) v6 * 0x802 + 0x800) >> 12);
        if ((data_02159e94->mUnk_84 & 2) != 0) {
            a0->mUnk_450 = 0;
            a0->mUnk_454 = 0;
        }
    } else {
        a0->mUnk_3b4 = a0->mUnk_278;
    }
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (a0->mUnk_152 == 0x111) {
        if (a0->mUnk_fc > 0x78 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            v10 = func_02028120((struct Unk02027b28 *) a0);
            v11 = func_02028120((struct Unk02027b28 *) a0);
            v12 = (s32) (((s64) v11 * v10 + 0x800) >> 12);
            if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_2e8,
                              (s32) (((s64) v12 * 0x802 + 0x800) >> 12)) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x166);
                func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                func_02026468((struct Unk02025bfc *) a0);
                a0->mUnk_93 = 8;
            }
        }
    } else if (a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c() &&
               func_0203547c((struct Unk02012dc8 *) a0, 0x1b) != 0) {
        v7 = func_02028120((struct Unk02027b28 *) a0);
        v8 = func_02028120((struct Unk02027b28 *) a0);
        v9 = (s32) (((s64) v8 * v7 + 0x800) >> 12);
        if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_2e8,
                          (s32) (((s64) v9 * 0x802 + 0x800) >> 12)) != 0) {
            if (func_020399a4(a0) != 0) {
                func_020a5a1c(4, (struct Unk020b89fc *) a0->mUnk_88);
                func_02039948(a0);
            }
            a0->mUnk_48c = 0;
            func_0203e5e8(a0, 0x3a8);
            v1 = 0;
        } else if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x111);
            func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
            func_02026484((struct Unk02025bfc *) a0);
            a0->mUnk_93 = 5;
        }
    } else if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x111);
        func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
        func_02026484((struct Unk02025bfc *) a0);
        a0->mUnk_93 = 5;
    }
    v13 = 0;
    if (a0->mUnk_fc > 0x64) {
        v14 = data_0214da84;
        v15 = v14->mUnk_00 * 0x10dcd + 1;
        v14->mUnk_00 = v15;
        if ((u16) ((u32) ((u16) v15 * 0x3c) >> 0x10) == 0) {
            v13 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1f8, v1, 0, 1, 0, v13, 0x30, 0, 3, 0);
}
