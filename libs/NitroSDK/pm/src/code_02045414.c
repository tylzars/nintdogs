#include "code_02045414.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02024d30.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02045fb4.h"
#include "code_0204d5d4.h"
#include "code_020681f8.h"
#include "main/code_02037130.h"
#include "main/code_0204e900.h"
#include "main/code_0204f168.h"

void func_02045fa4(void *a0) {
    func_02045fb4(a0, 0);
}

void func_02045f94(void *a0) {
    func_02045fb4(a0, 1);
}

// non-matching: size, frame: 4 bytes larger (0x1f4 vs 0x1f0); 88 words differ (first +0x0)
void func_02045da4(s32 a0, s32 a1, s32 a2, void *a3, s32 a4, s32 a5) {
    struct Unk02027b28 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02045da4X *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk02045da4W b0;
    struct Unk02045da4X b12;

    if (func_0203547c((struct Unk02012dc8 *) a0, a2) != 0) {
        v1 = (struct Unk02027b28 *) func_02036258((struct Unk0200cf88 *) a0);
        if (v1) {
            v2 = func_02028120(v1);
            VEC_Subtract((Vec3 *) v1->mUnk_928, a3, (Vec3 *) (&b0));
            v3 = b0.mUnk_08;
            v4 = b0.mUnk_00;
            v5 = b0.mUnk_04;
            v6 = (s32) (((s64) v2 * 0x233c + 0x800) >> 12);
            if ((s32) (((s64) v3 * v3 + 0x800) >> 12) +
                    ((s32) (((s64) v4 * v4 + 0x800) >> 12) + (s32) (((s64) v5 * v5 + 0x800) >> 12)) <
                (s32) (((s64) v6 * v6 + 0x800) >> 12)) {
                func_02027658((struct Unk0200cf88 *) v1, (struct Unk02027658 *) (&b12));
                v7 = &b12;
                VEC_Subtract((Vec3 *) v7, (Vec3 *) (a0 + 0x2a0), (Vec3 *) v7);
                v8 = b12.mUnk_00.mUnk_00;
                v9 = b12.mUnk_00.mUnk_04;
                v10 = b12.mUnk_00.mUnk_08;
                b12.mUnk_00.mUnk_04 = (s32) ((((s64) v9 << 0xa) + 0x800) >> 12);
                b12.mUnk_00.mUnk_00 = (s32) ((((s64) v8 << 0xa) + 0x800) >> 12);
                b12.mUnk_00.mUnk_08 = (s32) ((((s64) v10 << 0xa) + 0x800) >> 12);
                v1->mUnk_260 = b12.mUnk_00;
                func_0202706c((struct Unk0200cf88 *) v1, 2);
            }
        }
    }
    if (func_020466b0((struct Unk0200cf88 *) a0, a1, 0) != 0) {
        return;
    }
    if (a4 == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, a5);
}

void func_02045d1c(struct Unk02045d1c *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    a0->mUnk_12e = 0x8000;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    func_02045da4((s32) a0, 1, 0xc, a0->mUnk_330, v3, 0x2e7);
}

void func_02045cd0(struct Unk02045cd0 *a0) {
    a0->mUnk_12e = 0x8000;
    func_02045da4((s32) a0, 0, 0xd, a0->mUnk_30c, func_0203535c((struct Unk02025bfc *) a0), 0x2e6);
}

void func_02045c84(struct Unk02045c84 *a0) {
    a0->mUnk_12e = 0x8000;
    func_02045da4((s32) a0, 1, 0xd, a0->mUnk_318, func_0203535c((struct Unk02025bfc *) a0), 0x2e7);
}

void func_02045c38(struct Unk02045c38 *a0) {
    a0->mUnk_12e = 0x8000;
    func_02045da4((s32) a0, 0, 0xd, a0->mUnk_324, func_0203535c((struct Unk02025bfc *) a0), 0x2e6);
}

void func_02045bec(struct Unk02045bec *a0) {
    a0->mUnk_12e = 0x8000;
    func_02045da4((s32) a0, 1, 0xd, a0->mUnk_330, func_0203535c((struct Unk02025bfc *) a0), 0x2e7);
}

void func_02045ba8(s32 a0) {
    func_02045da4(a0, 0, 0xd, (void *) (a0 + 0x30c), func_02035450((struct Unk02012dc8 *) a0, 0x1c), 0x2ea);
}

void func_02045b64(s32 a0) {
    func_02045da4(a0, 1, 0xd, (void *) (a0 + 0x318), func_02035450((struct Unk02012dc8 *) a0, 0x1c), 0x2eb);
}

void func_02045b20(s32 a0) {
    func_02045da4(a0, 0, 0xd, (void *) (a0 + 0x324), func_02035450((struct Unk02012dc8 *) a0, 0x22), 0x2ea);
}

void func_02045adc(s32 a0) {
    func_02045da4(a0, 1, 0xd, (void *) (a0 + 0x330), func_02035450((struct Unk02012dc8 *) a0, 0x22), 0x2eb);
}

void func_02045aa8(void *a0) {
    if (func_02035450(a0, 0x32) == 0) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_02045a74(void *a0) {
    if (func_02035450(a0, 0x32) == 0) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_02045990(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;

    if (func_02035450((struct Unk02012dc8 *) a0, 0x32) == 0) {
        return;
    }
    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        func_0202fa5c(a0);
        return;
    }
    if (!v1) {
        return;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    v4 = (u32) (v3 << 0x10) >> 0x1f;
    switch (v4) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return;
    }
}

void func_020458ac(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;

    if (func_02035450((struct Unk02012dc8 *) a0, 0x32) == 0) {
        return;
    }
    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        func_0202fa5c(a0);
        return;
    }
    if (!v1) {
        return;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    v4 = (u32) (v3 << 0x10) >> 0x1f;
    switch (v4) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return;
    }
}

// non-matching: size: 28 bytes larger (0x18c vs 0x170); 31 words differ (first +0x14)
struct Unk02027f7c *func_0204573c(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk02027f7c *v2;
    struct Unk02027f7c *v3;
    u32 v4;

    v1 = func_02036258(a0);
    if (v1) {
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_3b4));
        if (a0->mUnk_fc == 0xa) {
            func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
            func_0202706c((struct Unk0200cf88 *) v1, 0x14);
        }
    } else if (v1) {
        if (a0->mUnk_fc == 0xa) {
            func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
            func_0202706c((struct Unk0200cf88 *) v1, 0x14);
        }
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v2 = (struct Unk02027f7c *) 0x1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v2 = (struct Unk02027f7c *) 0x1;
    } else if (func_020354a8(a0, 0) != 0) {
        v2 = (struct Unk02027f7c *) 0x1;
    } else if (v1) {
        v2 = 0;
    } else {
        func_0202f9a0(a0);
        func_02035fd8(a0);
        v2 = (struct Unk02027f7c *) 0x1;
    }
    if (v2) {
        return v2;
    }
    v3 = func_02036258(a0);
    v4 = a0->mUnk_fc;
    if (v4 > 0x64) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v3) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (v4 == 0x3c) {
        return func_0204f168(a0, (struct Unk0200cf88 *) v3);
    }
    if (v4 != 0x64) {
        return v3;
    }
    return func_0204e900(a0, (struct Unk0200cf88 *) v3);
}

void func_0204567c(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    func_0204d5d4((struct Unk0204d5d4 *) a0, (struct Unk0200cf88 *) v1);
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1 && v1->mUnk_ea == 0x2fd) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_020455bc(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    if (v1) {
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_3b4));
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1 && v1->mUnk_ea == 0x2fd) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_02045414(struct Unk02025bfc *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;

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
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
        return;
    }
    if (v1 && v1->mUnk_ea == 0x2fd) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0((struct Unk0200cf88 *) a0);
}
