#include "code_0204b164.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02045414.h"
#include "code_0204d5d4.h"
#include "code_02052e30.h"
#include "code_02053508.h"
#include "code_020681f8.h"
#include "main/code_02037130.h"
#include "main/code_0204dd00.h"

// non-matching: size: 32 bytes larger (0x114 vs 0xf4); 36 words differ (first +0x4)
struct Unk02027f7c *func_0204bb68(struct Unk0200cf88 *a0, struct Unk02027f7c *a1, s32 a2) {
    s32 v1;
    s32 v2;

    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (func_020354a8(a0, 0) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (a0->mUnk_fa != 0x1b) {
        if (!a1) {
            func_02035fd8(a0);
            return func_0202f9a0(a0);
        }
        if (a2 == 0) {
            return 0;
        }
        v1 = a1->mUnk_ea;
        v2 = v1 >= 0x278 && v1 <= 0x27b;
        if (v2 == 0) {
            func_02035fd8(a0);
            return func_0202f9a0(a0);
        }
        return 0;
    }
    func_0203e5e8(a0, 0x281);
    a0->mUnk_fa = 0;
    return 0;
}

void func_0204ba64(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;

    v1 = func_02036258(a0);
    if (v1) {
        if (v1->mUnk_ea == 0x279 && v1->mUnk_464 != 0) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (v2 != 0) {
            v3 = data_0214da84;
            v4 = v3->mUnk_00 * 0x10dcd + 1;
            v3->mUnk_00 = v4;
            v5 = (u32) ((u16) v4 * 0x78) >> 0x10;
            switch (v5) {
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                    break;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1a8);
                    break;
                case 2:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1a9);
                    break;
            }
        }
    }
    func_0204d5d4((struct Unk0204d5d4 *) a0, (struct Unk0200cf88 *) v1);
    func_0204bb68(a0, v1, 1);
}

void func_0204b9c0(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    u8 b0[12];

    v1 = func_02036258(a0);
    if (v1) {
        func_02027658((struct Unk0200cf88 *) v1, (struct Unk02027658 *) b0);
        VEC_Subtract((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) b0, (Vec3 *) (&a0->mUnk_26c));
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_3b4));
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    if (func_0204bb68(a0, v1, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x78) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_0204b978(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    func_0204dd00(a0, v1, 0, 0, 0);
    func_0204bb68(a0, v1, 1);
}

void func_0204b930(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    func_0204dd00(a0, v1, 1, 1, 1);
    func_0204bb68(a0, v1, 1);
}

void func_0204b890(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;

    v1 = func_02036258(a0);
    v2 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 0x10, 0x26, (s32) (((s64) v2 * 0x117 + 0x800) >> 12));
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_278));
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    func_0204bb68(a0, v1, 1);
}

// non-matching: size, frame: 24 bytes smaller (0x168 vs 0x180); 28 words differ (first +0x0)
void func_0204b710(struct Unk0204b710Y *a0) {
    s32 v1;
    void *v2;

    v1 = a0->mUnk_152;
    v2 = func_02036258((struct Unk0200cf88 *) a0);
    if (v1 != 0x17) {
        if (v1 == 0x1e3 && func_02035450((struct Unk02012dc8 *) a0, 0x1e) != 0) {
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17);
            a0->mUnk_93 = 5;
            a0->mUnk_98 = 7;
            func_02026810((struct Unk02025bfc *) a0);
            func_02025ba0((struct Unk02025bfc *) a0);
        }
    } else {
        a0->mUnk_3b4 = a0->mUnk_360;
        if (a0->mUnk_98 == 7) {
            a0->mUnk_26c = a0->mUnk_2a0 + (a0->mUnk_18c - (a0->mUnk_1a4 << 1));
            a0->mUnk_270 = a0->mUnk_2a4;
            a0->mUnk_274 = a0->mUnk_2a8 + (a0->mUnk_194 - (a0->mUnk_1ac << 1));
        } else {
            a0->mUnk_26c = a0->mUnk_2a0 - (a0->mUnk_18c + (a0->mUnk_1a4 << 1));
            a0->mUnk_270 = a0->mUnk_2a4;
            a0->mUnk_274 = a0->mUnk_2a8 - (a0->mUnk_194 + (a0->mUnk_1ac << 1));
        }
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
        func_02037ed0((struct Unk02037ed0 *) a0);
    }
    if (func_0204bb68((struct Unk0200cf88 *) a0, v2, 0) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x96) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

// non-matching: size: 8 bytes smaller (0x1a0 vs 0x1a8); 31 words differ (first +0x28)
void func_0204b568(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    u32 v3;
    struct Unk02027f7c *v4;
    struct Unk02027f7c *v5;
    s32 v6;

    v1 = func_02036258(a0);
    func_0204d744((struct Unk0202644c *) a0, v1, 1);
    if (v1 && a0->mUnk_fc == 0x1e) {
        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
        func_0202706c((struct Unk0200cf88 *) v1, 0xa);
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v2 = 1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v2 = 1;
    } else if (func_020354a8(a0, 0) != 0) {
        v2 = 1;
    } else if (v1) {
        v2 = 0;
    } else {
        func_0202f9a0(a0);
        func_02035fd8(a0);
        v2 = 1;
    }
    if (v2 != 0) {
        return;
    }
    v3 = a0->mUnk_fc;
    v4 = func_02036258(a0);
    if (v3 > 0x1f4) {
        func_02035fd8(a0);
        v5 = func_0202fa5c(a0);
    } else if (!v4) {
        func_02035fd8(a0);
        v5 = func_0202f9a0(a0);
    } else {
        v5 = v3 != 0x1f4 ? 0 : func_02053508(a0, (struct Unk0200cf88 *) v4);
    }
    if (v5 != 0) {
        return;
    }
    v6 = a0->mUnk_fa;
    if (v6 != 0x1c) {
        if (v6 != 0x1d) {
            return;
        }
        func_0203e5e8(a0, 0x284);
        a0->mUnk_fa = 0;
        return;
    }
    func_0203e5e8(a0, 0x283);
    a0->mUnk_fa = 0;
}

void func_0204b3c8(struct Unk02025bfc *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_02036258((struct Unk0200cf88 *) a0);
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_278));
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    v2 = a0->mUnk_152;
    switch (v2) {
        case 0x167:
            v3 = func_02028114(a0);
            func_0202507c(a0, 9, 0x11, (s32) (((s64) v3 * -0x276 + 0x800) >> 12));
            if (func_0203535c(a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17e);
                func_02026b9c(a0);
            }
            break;
        case 0x17e:
            if (func_0203535c(a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17f);
                func_02026c14(a0);
            }
            break;
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v4 = 1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v4 = 1;
    } else if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
        v4 = 1;
    } else if (v1) {
        v4 = 0;
    } else {
        func_0202f9a0((struct Unk0200cf88 *) a0);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_02053154((struct Unk0200cf88 *) a0);
}

// non-matching: size: 16 bytes smaller (0x254 vs 0x264); 35 words differ (first +0x44)
void func_0204b164(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    struct Unk02027f7c *v3;
    s32 v4;
    u8 b0[12];

    v1 = func_02036258(a0);
    if (v1) {
        func_02027658((struct Unk0200cf88 *) v1, (struct Unk02027658 *) b0);
        VEC_Subtract((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) b0, (Vec3 *) (&a0->mUnk_26c));
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_3b4));
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v2 = 1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v2 = 1;
    } else if (func_020354a8(a0, 0) != 0) {
        v2 = 1;
    } else if (v1) {
        v2 = 0;
    } else {
        func_0202f9a0(a0);
        func_02035fd8(a0);
        v2 = 1;
    }
    if (v2 != 0) {
        return;
    }
    v3 = func_02036258(a0);
    if (a0->mUnk_fc > 0xc8) {
        func_02035fd8(a0);
        func_0202fa5c(a0);
        return;
    }
    if (!v3) {
        func_02035fd8(a0);
        func_0202f9a0(a0);
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) v3) == 0) {
        return;
    }
    v4 = func_02027700(a0, v3);
    switch (v4) {
        default:
            return;
        case 1:
            func_02035fd8(a0);
            func_0202fa5c(a0);
            return;
        case 0:
            func_02035fd8(a0);
            func_0202fa5c(a0);
            return;
        case -1:
            if ((func_0204469c() & 0x100) == 0) {
                func_0202fa5c(a0);
                return;
            }
            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1) {
                return;
            }
            if ((u32) ((s8) (v3->mUnk_8b - 4) & 0xff) <= 1) {
                return;
            }
            func_02035fcc(a0, (s16) v3->mUnk_88);
            func_0203e5e8(a0, 0x273);
            func_02035fcc((struct Unk0200cf88 *) v3, (s16) a0->mUnk_88);
            func_0202706c((struct Unk0200cf88 *) v3, 0x16);
            return;
    }
}
