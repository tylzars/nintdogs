#include "code_0204e4c4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

s32 func_0204e860(void *a0) {
    s32 v1;

    v1 = func_020382c4(a0);
    switch (v1) {
        case 0:
            func_0203e5e8(a0, 0x26c);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x26d);
            return 1;
        case 2:
            func_0203e5e8(a0, 0x26e);
            return 1;
        case 3:
            func_0203e5e8(a0, 0x26f);
            return 1;
        default:
            return 0;
    }
}

s32 func_0204e83c(void *a0) {
    func_0203e5e8(a0, 0x26e);
    return 1;
}

s32 func_0204e818(void *a0) {
    func_0203e5e8(a0, 0x26f);
    return 1;
}

s32 func_0204e7f4(void *a0) {
    func_0203e5e8(a0, 0x272);
    return 1;
}

s32 func_0204e7d0(void *a0) {
    func_0203e5e8(a0, 0x273);
    return 1;
}

// non-matching: size: 16 bytes smaller (0xbc vs 0xcc); 11 words differ (first +0x80)
struct Unk02027f7c *func_0204e704(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    if ((func_0204469c() & 0x100) == 0) {
        return func_0202fa5c(a0);
    }
    if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
        return 0;
    }
    func_02035fcc(a0, (s16) a1->mUnk_88);
    func_0203e5e8(a0, 0x26f);
    func_02035fcc(a1, (s16) a0->mUnk_88);
    func_0202706c(a1, 0x18);
    return (struct Unk02027f7c *) 1;
}

// non-matching: size, frame: 36 bytes larger (0x264 vs 0x240); 75 words differ (first +0x0)
struct Unk02027f7c *func_0204e4c4(struct Unk0200cf88 *a0, s32 a1) {
    u32 v1;
    struct Unk02027f7c *v2;
    s32 v3;
    struct Unk02027f7c *v4;
    struct Unk0214da84 *v5;
    s32 v6;
    u16 v7;

    v1 = a0->mUnk_fc;
    v2 = func_02036258(a0);
    if (v1 > 0x1f4) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v2) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (v1 != 0x1f4) {
        return 0;
    }
    if (a1 <= 2) {
        func_02035fd8(a0);
        if (func_02039268(a0) != 0 || !v2) {
            return 0;
        }
        a0->mUnk_8a = func_020276f8((struct Unk0200cf88 *) v2);
        func_0203e5e8(a0, 0x303);
        return (struct Unk02027f7c *) 1;
    }
    v3 = func_02027700(a0, v2);
    switch (v3) {
        default:
            if (v3 != 1) {
                return 0;
            }
            v4 = func_02036258(a0);
            if ((func_0204469c() & 0x20) == 0) {
                return func_0202fa5c(a0);
            }
            if (!v4) {
                return 0;
            }
            v5 = data_0214da84;
            v6 = v5->mUnk_00 * 0x10dcd + 1;
            v5->mUnk_00 = v6;
            v7 = (u32) (v6 << 0x10) >> 0x1f;
            switch (v7) {
                case 0:
                    func_0203e5e8(a0, 0x2cd);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    func_0203e5e8(a0, 0x2ce);
                    return (struct Unk02027f7c *) 1;
                default:
                    return 0;
            }
            break;
        case 0:
            func_02035fd8(a0);
            if (func_02039268(a0) != 0 || !v2) {
                return 0;
            }
            a0->mUnk_8a = func_020276f8((struct Unk0200cf88 *) v2);
            func_0203e5e8(a0, 0x303);
            return (struct Unk02027f7c *) 1;
        case -1:
            func_02035fcc((struct Unk0200cf88 *) v2, (s16) a0->mUnk_88);
            func_0202706c((struct Unk0200cf88 *) v2, 0x11);
            return (struct Unk02027f7c *) 1;
    }
}
