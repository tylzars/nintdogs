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

struct Unk02027f7c *func_0204e704(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    if ((func_0204469c() & 0x100) == 0) {
        return func_0202fa5c(a0);
    }
    if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
        return 0;
    }
    func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
    func_0203e5e8(a0, 0x26f);
    func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
    func_0202706c(a1, 0x18);
    return (struct Unk02027f7c *) 1;
}

static inline u16 func_0204e4c4_inline(s32 a0) {
    s32 v1;

    v1 = data_0214da84->mUnk_00 * 0x10dcd + 1;
    data_0214da84->mUnk_00 = v1;
    return (u32) (a0 * (u16) v1) >> 0x10;
}

static inline s32 func_0204e4c4_inline2(struct Unk0200cf88 *a0, struct Unk02027f7c *a1) {
    func_02035fd8(a0);
    if (func_02039268(a0) == 0 && a1) {
        a0->mUnk_8a = func_020276f8((struct Unk0200cf88 *) a1);
        func_0203e5e8(a0, 0x303);
        return 1;
    }
    return 0;
}

struct Unk02027f7c *func_0204e4c4(struct Unk0200cf88 *a0, s32 a1) {
    u32 v1;
    struct Unk02027f7c *v2;
    struct Unk02027f7c *v4;

    v2 = func_02036258(a0);
    v1 = a0->mUnk_fc;
    if (v1 > 0x1f4) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v2) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (v1 == 0x1f4) {
        if (a1 <= 2) {
            return (struct Unk02027f7c *) func_0204e4c4_inline2(a0, v2);
        }
        switch (func_02027700(a0, v2)) {
            case 1:
                v4 = func_02036258(a0);
                if ((func_0204469c() & 0x20) == 0) {
                    return func_0202fa5c(a0);
                }
                if (!v4) {
                    return 0;
                }
                switch (func_0204e4c4_inline(2)) {
                    case 0:
                        func_0203e5e8(a0, 0x2cd);
                        return (struct Unk02027f7c *) 1;
                    case 1:
                        func_0203e5e8(a0, 0x2ce);
                        return (struct Unk02027f7c *) 1;
                    default:
                        return 0;
                }
            case 0:
                return (struct Unk02027f7c *) func_0204e4c4_inline2(a0, v2);
            case -1:
                func_02035fcc((struct Unk0200cf88 *) v2, (s16) (s32) a0->mUnk_88);
                func_0202706c((struct Unk0200cf88 *) v2, 0x11);
                return (struct Unk02027f7c *) 1;
            default:
                return 0;
        }
    }
    return 0;
}
