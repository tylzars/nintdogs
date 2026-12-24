#include "ov003/code_02187360.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200fd80.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02022438.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202ba94.h"
#include "code_0202dabc.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020298c0.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02188bb0.h"
#include "ov003/code_02189794.h"
#include "registers.h"

void func_ov003_02187f90(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02187ea0(struct Unkov003_02187ea0 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020dc250 *v3;
    void *v4;
    struct Unkov003_02187ea0Z *v5;
    struct Unkov003_02187ea0B *v6;
    struct Unkov003_02187ea0Y b8;
    u8 b20[12];
    struct Unkov003_02187ea0Z b32;

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = data_0214da80;
    b8.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b8.mUnk_04 = v1;
    b8.mUnk_08 = v2;
    func_020dc53c(v3, b20, a0->mUnk_2c4);
    v4 = b20;
    VEC_Subtract(v4, (Vec3 *) a0->mUnk_2c4, v4);
    v5 = &b32;
    v6 = &a0->mUnk_3b4;
    v5->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) b20, (struct Unk020285d8B *) v5,
                  (struct Unk020285d8B *) v6);
    a0->mUnk_3b8 = a0->mUnk_3b8 + 0xa000;
    if (VEC_DotProduct((Vec3 *) b20, (Vec3 *) (&b8)) > 0) {
        a0->mUnk_12e = 0x1000;
    } else {
        a0->mUnk_12e = 0xf000;
    }
    func_ov003_02188bb0((struct Unk0200cf88 *) a0, 3, 0x1f, a0->mUnk_348, 0x14d2, 2);
}

void func_ov003_02187db0(struct Unkov003_02187db0 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020dc250 *v3;
    void *v4;
    struct Unkov003_02187db0Z *v5;
    struct Unkov003_02187db0B *v6;
    struct Unkov003_02187db0Y b8;
    u8 b20[12];
    struct Unkov003_02187db0Z b32;

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = data_0214da80;
    b8.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b8.mUnk_04 = v1;
    b8.mUnk_08 = v2;
    func_020dc53c(v3, b20, a0->mUnk_2c4);
    v4 = b20;
    VEC_Subtract(v4, (Vec3 *) a0->mUnk_2c4, v4);
    v5 = &b32;
    v6 = &a0->mUnk_3b4;
    v5->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) b20, (struct Unk020285d8B *) v5,
                  (struct Unk020285d8B *) v6);
    a0->mUnk_3b8 = a0->mUnk_3b8 + 0xa000;
    if (VEC_DotProduct((Vec3 *) b20, (Vec3 *) (&b8)) > 0) {
        a0->mUnk_12e = 0x1000;
    } else {
        a0->mUnk_12e = 0xf000;
    }
    func_ov003_02188bb0((struct Unk0200cf88 *) a0, 4, 0x1f, a0->mUnk_348, 0x14d2, 2);
}

void func_ov003_02187cf0(struct Unkov003_02187cf0 *a0) {
    void *v1;
    u8 b8[16];

    func_020dc53c(data_0214da80, b8, a0->mUnk_2c4);
    v1 = b8;
    VEC_Subtract(v1, (Vec3 *) a0->mUnk_2c4, v1);
    func_ov003_02188bb0((struct Unk0200cf88 *) a0, 5, 0x57, a0->mUnk_348, 0x14d2, 2);
    if (a0->mUnk_11e > 0x28) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x74);
        return;
    }
    if (a0->mUnk_ee != 0x103) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x72);
}

void func_ov003_02187c38(struct Unkov003_02187c38 *a0) {
    void *v1;
    u8 b8[16];

    func_020dc53c(data_0214da80, b8, a0->mUnk_2c4);
    v1 = b8;
    VEC_Subtract(v1, (Vec3 *) a0->mUnk_2c4, v1);
    func_ov003_02188bb0((struct Unk0200cf88 *) a0, 6, 0x2f, a0->mUnk_348, 0x14d2, 2);
    if (a0->mUnk_11e > 0x28) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x75);
        return;
    }
    if (a0->mUnk_ee != 0x104) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x73);
}

void func_ov003_02187b70(struct Unkov003_02187b70 *a0) {
    void *v1;
    u8 b8[16];

    func_020dc53c(data_0214da80, b8, a0->mUnk_2c4);
    v1 = b8;
    VEC_Subtract(v1, (Vec3 *) a0->mUnk_2c4, v1);
    func_ov003_02188bb0((struct Unk0200cf88 *) a0, 7, 0x7f, a0->mUnk_348, 0x14d2, 2);
    if (a0->mUnk_11e > 0x1e) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x18f);
        return;
    }
    if (a0->mUnk_ee != 0x105) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x18d);
}

void func_ov003_02187aac(struct Unkov003_02187aac *a0) {
    void *v1;
    u8 b8[16];

    func_020dc53c(data_0214da80, b8, a0->mUnk_2c4);
    v1 = b8;
    VEC_Subtract(v1, (Vec3 *) a0->mUnk_2c4, v1);
    func_ov003_02188bb0((struct Unk0200cf88 *) a0, 8, 0x7f, a0->mUnk_348, 0x14d2, 2);
    if (a0->mUnk_11e > 0x1e) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x190);
        return;
    }
    if (a0->mUnk_ee != 0x106) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x18e);
}

// non-matching: size: 24 bytes larger (0x2e4 vs 0x2cc); 36 words differ (first +0x50)
void func_ov003_021877e0(struct Unkov003_02187774 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_021877e0Y *v8;
    struct Unkov003_021877e0Y *v9;

    v1 = a0->mUnk_468;
    v2 = 0;
    if (v1 > 0) {
        a0->mUnk_468 = v1 - 1;
        a0->mUnk_97 = 4;
        v3 = a0->mUnk_468;
        if (v3 == 0x54 || v3 == 0x48 || v3 == 0x3c) {
            func_0208a2b4((struct Unk0208a2b4 *) a0->mUnk_95c, -2, 0);
        }
        if (a0->mUnk_468 == 0x28) {
            func_0200925c(a0, 0x77, 3);
            func_0203e5ac((struct Unk0202644c *) a0, 2, 0x14);
        }
        v2 = a0->mUnk_468 == 0;
    } else {
        func_020dc53c(data_0214da80, a0->mUnk_3b4, a0->mUnk_2e8);
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            v4 = func_02028120((struct Unk02027b28 *) a0);
            v5 = func_02028120((struct Unk02027b28 *) a0);
            v6 = (s32) (((s64) v5 * v4 + 0x800) >> 12);
            if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_2e8,
                              (s32) (((s64) v6 * 0x19a + 0x800) >> 12)) != 0) {
                v7 = func_02021fd0(a0->mUnk_88);
                if (v7 == 0x14) {
                    func_0202801c(a0, v2, -0x19);
                    func_0202801c(a0, 1, -0x19);
                    func_0202801c(a0, 2, 0x19);
                    func_0202801c(a0, 3, 0x19);
                    func_0202801c(a0, 4, 0x19);
                } else if (v7 == 0) {
                    v9 = (struct Unkov003_021877e0Y *) func_02024104((struct Unkov003_02170478Z *) a0, v7);
                    if (v9) {
                        func_02028174(a0);
                        v9->mUnk_02 = v9->mUnk_02 + 0x32;
                    }
                    func_0202801c(a0, 1, -0xa);
                    func_0202801c(a0, 2, 0xa);
                } else if (v7 != -1 &&
                           (v8 = (struct Unkov003_021877e0Y *) func_02024104((struct Unkov003_02170478Z *) a0, v7))) {
                    func_02028174(a0);
                    v8->mUnk_02 = v8->mUnk_02 + 0x32;
                }
                func_02022a38();
                func_020093f8(a0, 0x77, 3, 0, 1);
                func_0203e5ac((struct Unk0202644c *) a0, 2, 0xd);
                a0->mUnk_468 = 0x5a;
                v2 = 0;
            } else if ((data_02159e94->mUnk_84 & 1) == 0) {
                v2 = 1;
            }
        } else if ((data_02159e94->mUnk_84 & 1) == 0) {
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return;
    }
    func_02022a38();
    func_0200925c(a0, 0x77, 3);
    func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a1 + 0xec));
}

void func_ov003_021877d0(struct Unkov003_02187774 *a0) {
    func_ov003_021877e0(a0, 0);
}

void func_ov003_021877c0(struct Unkov003_02187774 *a0) {
    func_ov003_021877e0(a0, 1);
}

void func_ov003_021877b0(struct Unkov003_02187774 *a0) {
    func_ov003_021877e0(a0, 2);
}

void func_ov003_021877a0(struct Unkov003_02187774 *a0) {
    func_ov003_021877e0(a0, 3);
}

void func_ov003_02187790(struct Unkov003_02187774 *a0) {
    func_ov003_021877e0(a0, 4);
}

void func_ov003_02187774(struct Unkov003_02187774 *a0) {
    a0->mUnk_12e = 0xe000;
    func_ov003_021877e0(a0, 5);
}

void func_ov003_02187758(struct Unkov003_02187774 *a0) {
    a0->mUnk_12e = 0x2000;
    func_ov003_021877e0(a0, 6);
}

void func_ov003_0218773c(struct Unkov003_02187774 *a0) {
    a0->mUnk_12e = 0xa000;
    func_ov003_021877e0(a0, 7);
}

void func_ov003_02187720(struct Unkov003_02187774 *a0) {
    a0->mUnk_12e = 0x6000;
    func_ov003_021877e0(a0, 8);
}

// non-matching: size, frame: 40 bytes larger (0x1bc vs 0x194); 70 words differ (first +0x0)
s32 func_ov003_0218758c(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    u8 *v2;
    s32 v3;

    v1 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v1);
    a0->mUnk_100.mUnk_1c = 1;
    if (v1 != 0) {
        v2 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v1 != 0) {
        *v2 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v3 = func_0202c2b8(a0, a1) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, a1, a2, 0) != 0;
    if (v3 != 0) {
        return 1;
    }
    if (a3 == 0) {
        return 0;
    }
    if (func_0202df7c(a0) != 0) {
        func_0203e5e8(a0, (s16) (a1 + 0xec));
        return 1;
    }
    if (a0->mUnk_8b != 2) {
        func_0203e5e8(a0, (s16) (a1 + 0xec));
        return 1;
    }
    switch (a1) {
        case 5:
            func_0203e5e8(a0, 0x37c);
            break;
        case 6:
            func_0203e5e8(a0, 0x37d);
            break;
        case 7:
            func_0203e5e8(a0, 0x37e);
            break;
        case 8:
            func_0203e5e8(a0, 0x37f);
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        default:
            func_0203e5e8(a0, 0x380);
            break;
    }
    return 0;
}

void func_ov003_02187564(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_02187540(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 1, 0x1f, v1);
}

void func_ov003_02187534(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02187510(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_021874ec(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}

void func_ov003_021874c8(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_021874a4(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_02187480(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_0218745c(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

void func_ov003_02187418(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035264((struct Unk02035264Y *) a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_021873ec(struct Unk0200cf88 *a0) {
    func_ov003_0218758c(a0, 1, 0x1f, func_02035264((struct Unk02035264Y *) a0, 1));
}

void func_ov003_021873e0(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021873a0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035264((struct Unk02035264Y *) a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_02187360(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035264((struct Unk02035264Y *) a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}
