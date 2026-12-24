#include "ov003/code_0218c834.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020142a4.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202a610.h"
#include "code_0202c55c.h"
#include "code_0202cde8.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_02038ce8.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_02041bfc.h"
#include "code_02044898.h"
#include "code_02089a4c.h"
#include "code_02090988.h"
#include "code_020ab418.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "ov003/code_0216e3b0.h"
#include "ov003/code_0218d518.h"
#include "registers.h"

void func_ov003_0218d4b4(struct Unk0202a688 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_260.mUnk_00;
    v2 = a0->mUnk_258;
    a0->mUnk_260.mUnk_00 = (s32) (((s64) v1 * v2 + 0x800) >> 12);
    v3 = a0->mUnk_260.mUnk_08;
    v4 = a0->mUnk_258;
    a0->mUnk_260.mUnk_08 = (s32) (((s64) v3 * v4 + 0x800) >> 12);
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d450(struct Unk0202a688 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_260.mUnk_00;
    v2 = a0->mUnk_258;
    a0->mUnk_260.mUnk_00 = (s32) (((s64) v1 * v2 + 0x800) >> 12);
    v3 = a0->mUnk_260.mUnk_08;
    v4 = a0->mUnk_258;
    a0->mUnk_260.mUnk_08 = (s32) (((s64) v3 * v4 + 0x800) >> 12);
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d43c(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d428(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d414(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 0, -1);
}

void func_ov003_0218d378(struct Unkov003_0218d378 *a0) {
    if (a0->mUnk_fa == 0x20) {
        a0->mUnk_fa = 0;
    }
    if (a0->mUnk_fc > 1 && a0->mUnk_464 == 0 && a0->mUnk_2a4 == 0) {
        func_0208a56c((struct Unk0208a56cZ *) func_02027530((struct Unk0200cf88 *) a0), 0x44);
        func_0208a56c((struct Unk0208a56cZ *) func_02027530((struct Unk0200cf88 *) a0), 0x43);
        a0->mUnk_464 = 1;
    }
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    if (a0->mUnk_2a4 != 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x433);
}

void func_ov003_0218d2dc(struct Unkov003_0218d2dc *a0) {
    if (a0->mUnk_fa == 0x20) {
        a0->mUnk_fa = 0;
    }
    if (a0->mUnk_fc > 1 && a0->mUnk_464 == 0 && a0->mUnk_2a4 == 0) {
        func_0208a56c((struct Unk0208a56cZ *) func_02027530((struct Unk0200cf88 *) a0), 0x44);
        func_0208a56c((struct Unk0208a56cZ *) func_02027530((struct Unk0200cf88 *) a0), 0x43);
        a0->mUnk_464 = 1;
    }
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    if (a0->mUnk_2a4 != 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x433);
}

void func_ov003_0218d298(struct Unk02025bfc *a0) {
    if (a0->mUnk_fa == 0x20) {
        a0->mUnk_fa = 0;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x436);
}

void func_ov003_0218d280(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 1, 0x171);
}

void func_ov003_0218d268(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 1, 0x172);
}

// non-matching: size: 24 bytes larger (0x204 vs 0x1ec); 24 words differ (first +0x1c)
void func_ov003_0218d07c(struct Unk0202a688 *a0) {
    struct Unkov003_0218d07cZ *v1;
    s32 v2;
    struct Unkov003_0218d07c *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_0218d07c *v9;
    struct Unkov003_0218d07c *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov003_0218d07cY b0;
    struct Unkov003_0218d07cX b12;

    v1 = (struct Unkov003_0218d07cZ *) func_020361ac((struct Unk02027f7c *) a0);
    v2 = 0;
    if (v1) {
        v3 = &a0->mUnk_26c;
        v3->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
        v4 = NNS_G3dGlb.mUnk_60;
        v5 = NNS_G3dGlb.mUnk_6c;
        v6 = NNS_G3dGlb.mUnk_4c;
        v7 = NNS_G3dGlb.mUnk_58;
        v8 = NNS_G3dGlb.mUnk_64;
        b12.mUnk_00 = NNS_G3dGlb.mUnk_54;
        b12.mUnk_04 = v4;
        b12.mUnk_08 = v5;
        b0.mUnk_00 = v6;
        b0.mUnk_04 = v7;
        b0.mUnk_08 = v8;
        func_01ff832c((struct Unkov003_0218927cY *) (-0x23000), (struct Unk0206ab00 *) (&b12),
                      (struct Unk020285d8B *) v3, (struct Unk020285d8B *) v3);
        if (func_02009f28((struct Unk02009f28 *) (&a0->mUnk_2a0), (struct Unk0206ab00 *) (&b0)) != 0) {
            v9 = &a0->mUnk_26c;
            func_01ff832c((struct Unkov003_0218927cY *) 0xf000, (struct Unk0206ab00 *) (&b0),
                          (struct Unk020285d8B *) v9, (struct Unk020285d8B *) v9);
        } else {
            v10 = &a0->mUnk_26c;
            func_01ff832c((struct Unkov003_0218927cY *) (-0xf000), (struct Unk0206ab00 *) (&b0),
                          (struct Unk020285d8B *) v10, (struct Unk020285d8B *) v10);
        }
        func_0203910c((s32) a0);
        v2 = func_02037130((struct Unk02037130 *) a0, 0x392);
    }
    if (a0->mUnk_fa == 0x20) {
        a0->mUnk_fa = 0;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v13 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v13 = 0;
    } else if (v1) {
        v11 = v1->mUnk_90;
        v12 = v11 == 0 || v11 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v12 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v13 = 1;
        } else {
            v13 = 0;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v13 = 1;
    }
    if (v13 != 0) {
        return;
    }
    if (v2 >= func_02028114(a0) * 0xa) {
        return;
    }
    func_0202a7c4(a0);
}

void func_ov003_0218cfd8(void *a0) {
    struct Unk021249c8 *v1;

    v1 = func_020361ac(a0);
    if (v1 != 0) {
        func_02039128(a0);
        *(struct Unkov003_0218cfd8Z *) ((u8 *) a0 + 0x3b4) = *(struct Unkov003_0218cfd8Z *) ((u8 *) v1 + 0xbc);
        *(struct Unkov003_0218cfd8Z *) ((u8 *) a0 + 0x278) =
            *(struct Unkov003_0218cfd8Z *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x30);
        func_02037130(a0, 0x392);
    }
    if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x22) {
        *(u16 *) ((u8 *) a0 + 0xfa) = 0;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x438);
}

void func_ov003_0218cbd4(struct Unk02027f7c *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    struct Unk02024104B *v9;

    func_020361ac(a0);
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_fa == 0x22) {
        a0->mUnk_46c = 0x190;
    }
    v1 = a0->mUnk_152;
    switch (v1) {
        case 0x14d:
            if (a0->mUnk_fa == 0x22) {
                v2 = data_0214da84;
                v3 = v2->mUnk_00 * 0x10dcd + 1;
                v2->mUnk_00 = v3;
                a0->mUnk_468 = (u16) ((u32) ((u16) v3 * 0x1388) >> 0x10) - func_02028004(a0, 2) >> 7;
                a0->mUnk_464 = a0->mUnk_468;
                if (a0->mUnk_464 <= 0) {
                    a0->mUnk_464 = 1;
                }
                a0->mUnk_fa = 0;
            }
            v4 = a0->mUnk_464;
            if (v4 > 0 && (a0->mUnk_464 = v4 - 1) == 0) {
                v5 = a0->mUnk_468;
                if (v5 < 0xa) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x10e);
                    a0->mUnk_93 = 0;
                    a0->mUnk_464 = 5;
                    a0->mUnk_468 = 0x11;
                } else if (v5 < 0x14) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x10f);
                    a0->mUnk_93 = 0;
                    a0->mUnk_464 = 0xa;
                    a0->mUnk_468 = 0x11;
                } else {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x110);
                    a0->mUnk_93 = 0;
                    a0->mUnk_464 = 0xf;
                    a0->mUnk_468 = 0x12;
                }
            }
            break;
        case 0x10e:
        case 0x10f:
        case 0x110:
            a0->mUnk_fa = 0;
            if (func_0203547c((struct Unk02012dc8 *) a0, (s16) a0->mUnk_464) != 0) {
                func_0208a53c(&a0->mUnk_95c, a0->mUnk_468, a0->mUnk_484);
                func_02027f7c(a0, 2, 0x32);
            }
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x14d);
                a0->mUnk_93 = 5;
                a0->mUnk_464 = 0;
                a0->mUnk_468 = 0;
            }
            break;
    }
    if (a0->mUnk_fc > 0xa && func_0202d6c0(a0) != 0) {
        v6 = a0->mUnk_a5;
        switch (v6) {
            case 1:
                v7 = a0->mUnk_f0 - 0x5b;
                if (v7 != a0->mUnk_470) {
                    a0->mUnk_470 = v7;
                    func_020914bc(a0, v7);
                }
                a0->mUnk_122 = a0->mUnk_122 + 1;
                if (a0->mUnk_46c > 0x78) {
                    a0->mUnk_46c = 0x78;
                }
                break;
            case 3:
                v8 = a0->mUnk_f0 - 0x5b;
                if (v8 != a0->mUnk_470) {
                    v9 = (struct Unk02024104B *) func_02024104(
                        (struct Unkov003_02170478Z *) a0,
                        func_020234f8((struct Unk0200cf88 *) a0, func_0203b920(a0), 1));
                    a0->mUnk_470 = v8;
                    if (v9) {
                        func_02091344(a0, v8, v9->mUnk_02);
                    }
                }
                break;
        }
    }
    if (func_02028714(a0, 1, 0) != 0) {
        return;
    }
    if (func_0202d6c0(a0) == 0 && func_0202c9f0(a0, 1) != 0) {
        return;
    }
    a0->mUnk_46c = a0->mUnk_46c - 1;
    if (a0->mUnk_46c > 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mUnk_88 == func_0204496c()) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0xef);
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4d);
}

// non-matching: size: 12 bytes larger (0x90 vs 0x84); 19 words differ (first +0x18)
void func_ov003_0218cb50(void *a0) {
    s32 v1;
    s32 v2;
    s8 v3;

    v1 = func_02042268(*(s8 *) ((u8 *) a0 + 0x88));
    if (v1 == 0) {
        func_0203e5e8(a0, 0x43a);
        return;
    }
    v2 = v1 - 1;
    v3 = 0;
    while (v2 != func_020422c0(v3)) {
        v3++;
        if (v3 < 3) {
            continue;
        }
        break;
    }
    func_02035fcc(a0, (s16) v3);
    func_0203e5e8(a0, 0x43b);
}

// non-matching: size: 4 bytes smaller (0x178 vs 0x17c); 22 words differ (first +0x1c)
void func_ov003_0218c9d4(void *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 b0[24];

    v1 = func_0200c488(0xe, 0);
    if (v1 != 0) {
        v2 = *(s32 *) ((u8 *) &data_0214da7c);
        v3 = *(s32 *) ((u8 *) v2 + 0x18) + (s16) * (s32 *) ((u8 *) v1 + 0x20) * (s16) 0x24;
        if (v3 != 0 && (v4 = *(s32 *) ((u8 *) v2 + 0x1c) +
                             (s16) (*(s16 *) ((u8 *) v3) + *(s32 *) ((u8 *) a0 + 0x464)) * (s16) 0x44) != 0) {
            *(struct Unkov003_0218c9d4Z *) ((u8 *) a0 + 0x26c) = *(struct Unkov003_0218c9d4Z *) ((u8 *) v4);
            func_0203910c((s32) a0);
            v5 = func_02037130(a0, 0x102);
            if (v5 < func_02028114(a0) << 6 && ((*(s32 *) ((u8 *) a0 + 0x464))++) >= *(s16 *) ((u8 *) v3 + 2)) {
                *(s32 *) ((u8 *) a0 + 0x464) = 0;
            }
        }
    }
    v6 = (s32) b0;
    *(struct Unkov003_0218c9d4Y *) ((u8 *) v6) = *(struct Unkov003_0218c9d4Y *) ((u8 *) data_ov003_02198844);
    *(s32 *) ((u8 *) v6) = *(s32 *) ((u8 *) data_ov003_02198844);
    if (func_02022e04(a0, 0x4e) != 0) {
        *(s32 *) ((u8 *) a0 + 0x468) = *(u8 *) ((u8 *) a0 + 0xa5);
        *(s32 *) ((u8 *) a0 + 0x46c) = 0xb4 - *(u8 *) ((u8 *) a0 + 0xa5) * 0x1e;
        func_02029248(a0);
    }
    func_02037e18(a0, *(s32 *) ((u8 *) b0 + (*(s32 *) ((u8 *) a0 + 0x468) << 2)));
    (*(s32 *) ((u8 *) a0 + 0x46c))--;
    if (*(s32 *) ((u8 *) a0 + 0x46c) > 0) {
        return;
    }
    func_020421c4(*(s8 *) ((u8 *) a0 + 0x88));
    if (func_02022e04(a0, 0x4e) != 0) {
        func_02029248(a0);
    }
    func_0202f9a0(a0);
}

// non-matching: size, frame: 20 bytes smaller (0x18c vs 0x1a0); 49 words differ (first +0x0)
void func_ov003_0218c834(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk021399dc *v2;
    struct Unkov003_0218c834Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 b0[12];
    struct Unkov003_0218c834Z b12;

    v1 = func_02036258(a0);
    if (v1) {
        func_020275cc(v1, (struct Unk020275ccX *) (&a0->mUnk_26c));
        func_02027680(v1, (struct Unk0206ab00 *) b0);
        v2 = &a0->mUnk_26c;
        func_01ff832c((struct Unkov003_0218927cY *) (-(func_02028120((struct Unk02027b28 *) v1) << 2)),
                      (struct Unk0206ab00 *) b0, (struct Unk020285d8B *) v2, (struct Unk020285d8B *) v2);
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x102);
    }
    v3 = &b12;
    v3->mUnk_00 = (*(struct Unkov003_02198844 *) data_ov003_02198844).mUnk_00;
    *(s32 *) ((u8 *) v3) = *(s32 *) ((u8 *) data_ov003_02198844);
    if (func_02022e04(a0, 0x4e) != 0) {
        *(s32 *) ((u8 *) a0 + 0x468) = *(u8 *) ((u8 *) a0 + 0xa5);
        *(s32 *) ((u8 *) a0 + 0x46c) = 0xb4 - *(u8 *) ((u8 *) a0 + 0xa5) * 0x1e;
        func_02029248((struct Unk0202d3cc *) a0);
    }
    func_02037e18(a0, *(s32 *) ((u8 *) &b12 + (*(s32 *) ((u8 *) a0 + 0x468) << 2)));
    if (v1) {
        v4 = *(s16 *) ((u8 *) v1 + 0xea);
        v5 = v4 >= 0x439 && v4 <= 0x43b;
        if (v5 != 0) {
            v8 = 1;
        } else if (v4 >= 0x318 && v4 <= 0x33b) {
            v6 = *(s16 *) ((u8 *) v1 + 0xee);
            v7 = v6 >= 0x439 && v6 <= 0x43b;
            v8 = v7 != 0;
        } else {
            v8 = 0;
        }
        if (v8 != 0) {
            return;
        }
    }
    func_020421c4(*(s8 *) ((u8 *) a0 + 0x88));
    if (func_02022e04(a0, 0x4e) != 0) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    func_0202f9a0(a0);
}
