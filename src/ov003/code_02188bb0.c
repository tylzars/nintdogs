#include "ov003/code_02188bb0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_0201fcf8.h"
#include "code_020219c8.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202a0bc.h"
#include "code_0202c55c.h"
#include "code_0202dabc.h"
#include "code_0202ed48.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020298c0.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218a244.h"
#include "ov003/code_0218c400.h"
#include "registers.h"

void func_ov003_02189788(struct Unk0200cf88 *a0) {
    func_ov003_02189794(a0);
}

void func_ov003_02189744(struct Unk02025bfc *a0) {
    if (a0->mUnk_152 != 0x91 && func_0203535c(a0) != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x91);
    }
    func_ov003_02189794((struct Unk0200cf88 *) a0);
}

void func_ov003_02189738(struct Unk0200cf88 *a0) {
    func_ov003_02189794(a0);
}

void func_ov003_0218972c(struct Unk0200cf88 *a0) {
    func_ov003_02189794(a0);
}

// non-matching: size, frame: 60 bytes larger (0x4ec vs 0x4b0); 192 words differ (first +0x0)
void func_ov003_0218927c(struct Unk02028ec4 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_0218927cY *v9;
    struct Unkov003_0218927c *v10;
    struct Unkov003_0218927c *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u16 v19;
    s32 v20;
    s32 v21;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];

    v1 = 7;
    switch (a1) {
        default:
            if (*(s16 *) ((u8 *) a0 + 0xf0) == 4) {
                a0->mUnk_3b4 =
                    (*(struct Unkov003_0218927cZ **) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c))->mUnk_30;
            } else {
                func_020dc574((struct Unk020dc574X *) (*(s32 *) ((u8 *) &data_0214da80)),
                              (struct Unk020dc574W *) (&a0->mUnk_3b4));
            }
            break;
        case 1:
            v1 = 3;
            break;
        case 7:
        case 8:
            v2 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
            v3 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
            v4 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
            v5 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x5c);
            v6 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x68);
            *(s32 *) ((u8 *) b12) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x50);
            v7 = a1 == 8;
            v8 = *(s32 *) ((u8 *) &data_02159e94);
            *(s32 *) ((u8 *) b0) = v2;
            *(s32 *) ((u8 *) b0 + 4) = v3;
            *(s32 *) ((u8 *) b0 + 8) = v4;
            *(s32 *) ((u8 *) b12 + 4) = v5;
            *(s32 *) ((u8 *) b12 + 8) = v6;
            v9 = &(*(struct Unkov003_0218927cX **) ((u8 *) v8 + 0x1c))->mUnk_30;
            a0->mUnk_3b4 = v9->mUnk_00;
            if (v7 != 0) {
                v9 = (struct Unkov003_0218927cY *) 0xffffb000;
            }
            v10 = &a0->mUnk_3b4;
            if (v7 == 0) {
                v9 = (struct Unkov003_0218927cY *) 0x5000;
            }
            func_01ff832c(v9, (struct Unk0206ab00 *) b0, (struct Unk020285d8B *) v10, (struct Unk020285d8B *) v10);
            v11 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) 0x1000, (struct Unk0206ab00 *) b12, (struct Unk020285d8B *) v11,
                          (struct Unk020285d8B *) v11);
            if (*(s8 *) ((u8 *) a0 + 0x93) != 0) {
                v12 = v7 != 0 ? 0x6000 : -0x6000;
                *(u16 *) ((u8 *) a0 + 0x12e) = v12;
            }
            break;
    }
    func_ov003_0218a0f0(a0, 0);
    *(u16 *) ((u8 *) a0 + 0x11c) = 1;
    *(u16 *) ((u8 *) a0 + 0x11e) = 0;
    func_ov003_02189ca8((struct Unk02027b28 *) a0, a1);
    if (*(s16 *) ((u8 *) a0 + 0xf0) == 4) {
        func_0203e5ac(
            (struct Unk0202644c *) a0, 3,
            (s16) (*(s8 *) ((u8 *) data_0213aa2d + *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8)) * 0x64) + 8));
        func_0203e5ac((struct Unk0202644c *) a0, 2, 0);
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (func_02022e04((struct Unk0200cf88 *) a0, 1) != 0) {
        if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) != 0x11) {
            func_0203df68(a0, func_020234f8((struct Unk0200cf88 *) a0, (u16) (*(s16 *) ((u8 *) a0 + 0xf0) - 0xc),
                                            *(u8 *) ((u8 *) a0 + 0xa5)));
            func_02028ec4(a0, 0xe, (a1 + 1) & 0xff);
        } else {
            func_0203df68(a0, func_020234f8((struct Unk0200cf88 *) a0, (u16) (*(s16 *) ((u8 *) a0 + 0xf0) - 0xc),
                                            *(u8 *) ((u8 *) a0 + 0xa5)));
            func_02028ec4(a0, 0xe, 1);
        }
    }
    if (func_02022ddc((struct Unk0200cf88 *) a0, a2, a3) == 0 && func_0202c55c(a0, a1) != 0) {
        return;
    }
    if (func_0203614c((struct Unk0200cf88 *) a0) == 0 || func_0202a520((struct Unk0200cf88 *) a0) != 0) {
        func_ov003_0218c400(a0, a1);
        return;
    }
    if (func_02021ff0(*(s8 *) ((u8 *) a0 + 0x88)) != 0) {
        func_0202937c((struct Unk0200cf88 *) a0, a1);
        return;
    }
    if (*(s32 *) ((u8 *) a0 + 0x2a4) <= 0 && func_020298c0((struct Unk020298c0 *) a0, a1, a4, v1) != 0) {
        return;
    }
    if (*(u8 *) ((u8 *) a0 + 0xa3) == 0 || func_02022ddc((struct Unk0200cf88 *) a0, a2, a3) == 0) {
        v13 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
        if (v13 == 0x11) {
            return;
        }
        v14 = *(u16 *) ((u8 *) &data_ov003_021987f0 + 2);
        v15 = *(u16 *) ((u8 *) &data_ov003_021987f0 + 4);
        v16 = *(u16 *) ((u8 *) &data_ov003_021987f0 + 6);
        v17 = *(u16 *) ((u8 *) &data_ov003_021987f0 + 8);
        *(u16 *) ((u8 *) b24) = *(u16 *) ((u8 *) &data_ov003_021987f0);
        *(u16 *) ((u8 *) b24 + 2) = v14;
        *(u16 *) ((u8 *) b24 + 4) = v15;
        *(u16 *) ((u8 *) b24 + 8) = v17;
        *(u16 *) ((u8 *) b24 + 6) = v16;
        v18 = *(s8 *) ((u8 *) a0 + 0x8b);
        v19 = *(u16 *) ((u8 *) b24 + (*(s8 *) ((u8 *) a0 + 0x8e) << 1));
        switch (v18) {
            case 5:
                v19 += 0x78;
                break;
            case 4:
                v19 -= 0x3c;
                break;
            case 1:
            case 2:
                v19 -= 0x78;
                break;
        }
        if (v13 == 0xa) {
            v19 -= 0x78;
        }
        if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= v19) {
            return;
        }
        if (*(s8 *) ((u8 *) a0 + 0x8b) != 1) {
            func_02035fd8(a0);
        }
        func_ov003_0218c400(a0, a1);
        return;
    }
    (*(u16 *) ((u8 *) a0 + 0x122))++;
    v20 = func_02022bac(a0);
    v21 = *(u16 *) ((u8 *) a0 + 0xfc);
    if (v21 <= v20) {
        return;
    }
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x11) {
        return;
    }
    func_ov003_0218c400(a0, a1);
}

void func_ov003_0218924c(struct Unk02028ec4 *a0) {
    func_ov003_0218927c(a0, 0, 0, 1, 0x1ff);
}

void func_ov003_02189220(struct Unk02028ec4 *a0) {
    func_ov003_0218927c(a0, 1, 9, 1, 0x1f);
}

void func_ov003_021891f4(struct Unk02028ec4 *a0) {
    func_ov003_0218927c(a0, 2, 9, 2, 0x78);
}

void func_ov003_021891c8(struct Unk02028ec4 *a0) {
    func_ov003_0218927c(a0, 3, 3, 1, 0x1f);
}

void func_ov003_0218919c(struct Unk02028ec4 *a0) {
    func_ov003_0218927c(a0, 4, 4, 1, 0x1f);
}

void func_ov003_02189160(struct Unk02028ec4 *a0) {
    func_ov003_0218927c(a0, 5, 5, 1, 0x57);
    a0->mUnk_12e = 0xe000;
}

void func_ov003_02189124(struct Unk02028ec4 *a0) {
    func_ov003_0218927c(a0, 6, 6, 1, 0x2f);
    a0->mUnk_12e = 0x2000;
}

void func_ov003_021890f8(struct Unk02028ec4 *a0) {
    func_ov003_0218927c(a0, 7, 7, 1, 0x7f);
}

void func_ov003_021890cc(struct Unk02028ec4 *a0) {
    func_ov003_0218927c(a0, 8, 8, 1, 0x7f);
}

// non-matching: frame, regs, order: 73 words differ (first +0xc)
void func_ov003_02188bb0(struct Unk0200cf88 *a0, s32 a1, s32 a2, u8 *a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0203b934_108 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    u16 v18;
    struct Unkov003_02188bb0Z b0;

    v1 = 7;
    func_ov003_0218a244((struct Unkov003_02187774 *) a0, a5);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 1);
    v2 = func_02028120((struct Unk02027b28 *) a0);
    v3 = func_02028120((struct Unk02027b28 *) a0);
    v4 = (s32) (((s64) v3 * v2 + 0x800) >> 12);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a3, (s32) (((s64) v4 * a4 + 0x800) >> 12)) == 0) {
        a0->mUnk_100.mUnk_1c = a0->mUnk_100.mUnk_1c + 1;
    } else {
        a0->mUnk_100.mUnk_1c = 0;
    }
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
        a0->mUnk_100.mUnk_1e = a0->mUnk_100.mUnk_1e + 1;
    } else {
        v8 = a0->mUnk_100.mUnk_1e;
        if (v8 != 0) {
            a0->mUnk_100.mUnk_1e = v8 - 1;
        }
    }
    func_ov003_02189ca8((struct Unk02027b28 *) a0, a1);
    if (a0->mUnk_100.mUnk_1c <= 2) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    v9 = a0->mUnk_100.mUnk_1e;
    if (a1 == 1) {
        v1 = 3;
    }
    if (v9 > 0x28) {
        func_020142a4((struct Unkov003_02187774 *) a0, a5);
    }
    if (func_02022e04(a0, 1) != 0) {
        if (data_02159e7c->mUnk_00 != 0x11) {
            func_0203df68((struct Unk02028ec4 *) a0, func_020234f8(a0, (u16) (a0->mUnk_f0 - 0xc), a0->mUnk_a5));
            func_02028ec4((struct Unk02028ec4 *) a0, 0xe, (a1 + 1) & 0xff);
        } else {
            func_02029248((struct Unk0202d3cc *) a0);
        }
    }
    if (func_0202c55c(a0, a1) != 0) {
        return;
    }
    if (func_0203614c(a0) == 0 || func_0202a520(a0) != 0) {
        func_ov003_0218c400(a0, a1);
        return;
    }
    if (func_02021ff0(a0->mUnk_88) != 0) {
        func_0202937c(a0, a1);
        return;
    }
    if (a0->mUnk_fc == 2 && a0->mUnk_100.mUnk_1c != 0) {
        func_0202a0bc(a0);
        func_0203e5e8(a0, (s16) (a1 + 0x13d));
        return;
    }
    v10 = a0->mUnk_100.mUnk_1c;
    if (v10 > 0x14 || (reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        func_0203e5e8(a0, (s16) (a1 + 0xec));
        return;
    }
    if (((data_02159e94->mUnk_84 & 2) != 0 || v10 > 1) && func_020298c0((struct Unk020298c0 *) a0, a1, a2, v1) != 0) {
        return;
    }
    if (func_0202df7c(a0) != 0) {
        v11 = 0;
    } else {
        v12 = a0->mUnk_488;
        v13 = data_ov003_021987fc.mUnk_00;
        v14 = data_ov003_021987fc.mUnk_02;
        v15 = data_ov003_021987fc.mUnk_06;
        v16 = data_ov003_021987fc.mUnk_08;
        b0.mUnk_04 = data_ov003_021987fc.mUnk_04;
        b0.mUnk_00[0] = v13;
        b0.mUnk_02 = v14;
        b0.mUnk_08 = v16;
        b0.mUnk_06 = v15;
        v17 = a0->mUnk_8b;
        v18 = b0.mUnk_00[a0->mUnk_8e];
        switch (v17) {
            case 5:
                v18 += 0x12c;
                break;
            case 4:
                v18 += 0x12c;
                break;
            case 1:
            case 2:
                v18 -= 0x12c;
                break;
        }
        if (data_02159e7c->mUnk_00 == 0xa) {
            v18 -= 0x12c;
        }
        v11 = v12 > v18;
    }
    if (v11 == 0) {
        if (a0->mUnk_100.mUnk_1c > 2 && func_0202db08(a0, a1) != 0) {
            return;
        }
        if (func_0202ed48((struct Unk0202ed48 *) a0, a1, a0->mUnk_100.mUnk_1e) != 0) {
            return;
        }
        func_02029874(a0, a1);
        return;
    }
    switch (a1) {
        case 5:
            func_0203e5e8(a0, 0x381);
            return;
        case 6:
            func_0203e5e8(a0, 0x382);
            return;
        case 7:
            func_0203e5e8(a0, 0x383);
            return;
        case 8:
            func_0203e5e8(a0, 0x384);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        default:
            func_0203e5e8(a0, 0x385);
            return;
    }
}
