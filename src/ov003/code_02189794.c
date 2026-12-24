#include "ov003/code_02189794.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_0201ca60.h"
#include "code_0201fcf8.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202a0bc.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_020399a4.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0218ac1c.h"
#include "ov003/code_0218b5b8.h"

void func_ov003_0218a0f0(struct Unk02028ec4 *a0, s32 a1) {
    struct Unkov003_0218a0f0Y *v1;

    if ((data_02159e94->mUnk_84 & 2) != 0 && func_02044878() == 0 && func_02024130() == 0 && a1 == 0) {
        a0->mUnk_12a = a0->mUnk_12a + 1;
    }
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
        if (a0->mUnk_11a > 0x3c) {
            a0->mUnk_12a = 0;
        }
    } else {
        a0->mUnk_11a = 0;
    }
    if (a0->mUnk_12a < 4) {
        return;
    }
    if (func_0202dfb0(a0) != 0) {
        return;
    }
    if (func_0202df7c(a0) != 0) {
        return;
    }
    if (func_02044878() != 0) {
        return;
    }
    if (func_02024130() != 0) {
        return;
    }
    a0->mUnk_12a = 0;
    if (func_020399a4((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    func_020a5a1c(1, (struct Unk020b89fc *) (-1));
    v1 = &((struct Unkov003_0218a0f0W *) func_020a5fcc())->mUnk_88;
    v1->mUnk_6c = 0;
}

// non-matching: size: 4 bytes smaller (0x2dc vs 0x2e0); 24 words differ (first +0x34)
s32 func_ov003_02189e10(struct Unk0202644c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 *v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_11e;
    v2 = 0;
    if (v1 > 0x3c) {
        func_0203e5ac(a0, 3, (s16) (((struct Unkov003_02189e10Y *) data_0213aa2d)[*a0->mUnk_9e8].mUnk_00 + 2));
        a0->mUnk_97 = 4;
        v3 = a0->mUnk_156;
        switch (v3) {
            case 4:
            case 0x12:
            case 0x14:
            case 0x15:
                v4 = (s32 *) data_0214da84;
                v5 = *v4 * 0x10dcd + 1;
                *v4 = v5;
                if ((u16) ((u32) (a2 * (u16) v5) >> 0x10) == 0) {
                    func_0203e5ac(a0, 2, 3);
                }
                break;
            case 0:
            case 3:
                if (func_020352ec((struct Unk02027b28 *) a0, 2, 0xa) != 0) {
                    v6 = (s32 *) data_0214da84;
                    v7 = *v6 * 0x10dcd + 1;
                    *v6 = v7;
                    v8 = a4 + (u16) ((u32) (a3 * (u16) v7) >> 0x10);
                    switch (v8) {
                        case 0:
                            func_0203e5ac(a0, 2, 0x15);
                            break;
                        case 1:
                            func_0203e5ac(a0, 2, 0x12);
                            break;
                        case 2:
                            func_0203e5ac(a0, 2, 0x14);
                            break;
                        default:
                            func_0203e5ac(a0, 2, 4);
                            break;
                    }
                }
                break;
        }
        v2 = 1;
    } else if (v1 > 0x14) {
        func_0203e5ac(a0, 2, 4);
        a0->mUnk_97 = 4;
        v2 = 1;
    }
    if (((struct Unkov003_02189e10Y *) data_0213aa2d)[*a0->mUnk_9e8].mUnk_00 == 3) {
        switch (a1) {
            case 5:
            case 7:
                if (a0->mUnk_2f8 < 0) {
                    func_0203e5ac(a0, 3, 6);
                } else {
                    func_0203e5ac(a0, 3, 0);
                }
                break;
            case 6:
            case 8:
                if (a0->mUnk_304 < 0) {
                    func_0203e5ac(a0, 3, 7);
                } else {
                    func_0203e5ac(a0, 3, 0);
                }
                break;
        }
    } else if (a1 == 7 || a1 == 8) {
        func_0203e5ac(a0, 3, 0);
    }
    return v2;
}

void func_ov003_02189ca8(struct Unk02027b28 *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_8b;
    switch (v1) {
        case 5:
            if (func_ov003_02189e10((struct Unk0202644c *) a0, a1, 0x3c, 0xc8, 2)) {
                return;
            }
            func_02039588((struct Unk020145e8 *) a0);
            return;
        case 4:
            if (func_ov003_02189e10((struct Unk0202644c *) a0, a1, 0x3c, 0x32, 1)) {
                return;
            }
            func_020395c4((struct Unk020145e8 *) a0);
            return;
        case 3:
            func_02039600((struct Unk020145e8 *) a0);
            return;
        case 2:
            if (a0->mUnk_11e > 0x14) {
                func_0203e5ac((struct Unk0202644c *) a0, 2, 0x10);
            } else {
                func_0203e5ac((struct Unk0202644c *) a0, 2, 3);
            }
            a0->mUnk_97 = 1;
            return;
        case 1:
            if (func_ov003_02189e10((struct Unk0202644c *) a0, a1, 0x1e, 6, 0)) {
                return;
            }
            func_0203968c(a0);
            return;
        case 0:
            if (func_ov003_02189e10((struct Unk0202644c *) a0, a1, 0x3c, 0xc, 0)) {
                return;
            }
            func_020396cc((struct Unk020145e8 *) a0);
            return;
        default:
            return;
    }
}

// non-matching: order: 37 words differ (first +0x14)
void func_ov003_02189b1c(void *a0) {
    s32 v1;

    v1 = *(s8 *) ((u8 *) a0 + 0x8b);
    switch (v1) {
        case 0:
        case 1:
            break;
        case 5:
            *(struct Unkov003_02189b1cZ *) ((u8 *) a0 + 0x3b4) = *(struct Unkov003_02189b1cZ *) ((u8 *) a0 + 0x278);
            *(u8 *) ((u8 *) a0 + 0x98) = 9;
            func_02039588(a0);
            return;
        case 4:
            func_020395c4(a0);
            return;
        case 3:
            func_02039600(a0);
            return;
        case 2:
            *(struct Unkov003_02189b1cZ *) ((u8 *) a0 + 0x3b4) = *(
                struct Unkov003_02189b1cZ *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x30);
            func_0203e5ac(a0, 2, 0x10);
            *(u8 *) ((u8 *) a0 + 0x98) = 9;
            *(u8 *) ((u8 *) a0 + 0x97) = 1;
            return;
        default:
            return;
    }
    if (*(u16 *) ((u8 *) a0 + 0x11e) == 0) {
        *(u8 *) ((u8 *) a0 + 0x97) = 0;
        *(struct Unkov003_02189b1cZ *) ((u8 *) a0 + 0x3b4) =
            *(struct Unkov003_02189b1cZ *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x30);
        func_0203e5ac(a0, 2, 0);
        func_0203e5ac(a0, 3, 0);
        return;
    }
    *(u8 *) ((u8 *) a0 + 0x97) = 2;
    *(struct Unkov003_02189b1cZ *) ((u8 *) a0 + 0x3b4) = *(struct Unkov003_02189b1cZ *) ((u8 *) a0 + 0x278);
    func_0203e5ac(a0, 2, 4);
    func_0203e5ac(a0, 3,
                  (s16) (*(s8 *) ((u8 *) data_0213aa2d + *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8)) * 0x64) + 2));
}

void func_ov003_02189adc(struct Unk02025bfc *a0) {
    a0->mUnk_488 = 0;
    func_ov003_0218b960((struct Unk0200cf88 *) a0);
    func_02044928(a0->mUnk_88);
    func_0202d804(a0, 0);
    func_02029248((struct Unk0202d3cc *) a0);
    func_02023580(a0);
}

// non-matching: regs, order: 65 words differ (first +0x1d8)
void func_ov003_02189794(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020dc250 *v3;
    struct Unkov003_02189794Z *v4;
    struct Unkov003_02189794Y *v5;
    struct Unk021399dc *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0203b934_108 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov003_02189794X b0;
    struct Unkov003_02189794Z b12;
    struct Unkov003_02189794Y b24;

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = data_0214da80;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    func_020dc53c(v3, &b12, &a0->mUnk_2dc);
    v4 = &b12;
    VEC_Subtract((Vec3 *) v4, (Vec3 *) (&a0->mUnk_2dc), (Vec3 *) v4);
    v5 = &b24;
    v6 = &a0->mUnk_3b4;
    v5->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) (&b12), (struct Unk020285d8B *) v5,
                  (struct Unk020285d8B *) v6);
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + (b12.mUnk_04 * 3 - 0x5000);
    if (VEC_DotProduct((Vec3 *) (&b12), (Vec3 *) (&b0)) > 0) {
        a0->mUnk_12e = 0xf400;
    } else {
        a0->mUnk_12e = 0xc00;
    }
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 1);
    v7 = func_02028120((struct Unk02027b28 *) a0);
    v8 = func_02028120((struct Unk02027b28 *) a0);
    v9 = (s32) (((s64) v8 * v7 + 0x800) >> 12);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378, (s32) (((s64) v9 * 0x1004 + 0x800) >> 12)) ==
        0) {
        a0->mUnk_100.mUnk_1c = a0->mUnk_100.mUnk_1c + 1;
    } else {
        a0->mUnk_100.mUnk_1c = 0;
    }
    v10 = data_02159e94;
    v11 = v10->mUnk_98;
    v12 = v10->mUnk_94;
    if (v11 <= 0) {
        v11 = -v11;
    }
    if (v12 <= 0) {
        v12 = -v12;
    }
    if (v12 + v11 > 2) {
        a0->mUnk_100.mUnk_1e = a0->mUnk_100.mUnk_1e + 1;
    } else {
        v13 = a0->mUnk_100.mUnk_1e;
        if (v13 != 0) {
            a0->mUnk_100.mUnk_1e = v13 - 1;
        }
    }
    func_0202f694(a0);
    if (a0->mUnk_100.mUnk_1c <= 2) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (a0->mUnk_100.mUnk_1c <= 0x14) {
        if (func_02026de0(a0) == 0) {
            if (func_0202a5a8((struct Unk020138fc *) a0) == 0) {
                if (a0->mUnk_100.mUnk_1e <= 0x14) {
                    return;
                }
                func_ov003_02189adc((struct Unk02025bfc *) a0);
                return;
            }
            func_020448ac(a0->mUnk_88);
            func_0203e5e8(a0, 0x35a);
            func_02033dd4((struct Unk02025bfc *) a0);
            return;
        }
        func_020448ac(a0->mUnk_88);
        v14 = func_020382c4(a0);
        switch (v14) {
            case 0:
                func_0203e5e8(a0, 0x30f);
                break;
            case 1:
                func_0203e5e8(a0, 0x311);
                break;
            case 2:
                func_0203e5e8(a0, 0x312);
                break;
            case 3:
                func_0203e5e8(a0, 0x313);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248((struct Unk0202d3cc *) a0);
            return;
        }
        if (func_02022e04(a0, 1) == 0) {
            return;
        }
        func_02029248((struct Unk0202d3cc *) a0);
        return;
    }
    func_020448ac(a0->mUnk_88);
    func_ov003_0218ac1c(a0);
}
