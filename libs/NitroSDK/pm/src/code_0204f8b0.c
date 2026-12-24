#include "code_0204f8b0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0200d7d0.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_020681f8.h"

struct Unk02027f7c *func_0204ff68(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    v4 = (u32) (v3 << 0x10) >> 0x1f;
    switch (v4) {
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return (struct Unk02027f7c *) 1;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return (struct Unk02027f7c *) 1;
        default:
            return 0;
    }
}

s32 func_0204fd10(struct Unk0200cf88 *a0, struct Unk02027f7c *a1) {
    struct Unk02027658 b0;

    func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) &b0);
    VEC_Subtract((Vec3 *) &b0, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &b0);
    switch (func_02009c1c((struct Unk0206ab00 *) &b0, (struct Unk02009c1c *) &a0->mUnk_1a4,
                          (struct Unk02009c1cB *) a0->mUnk_18c)) {
        case 0:
        case 4:
            switch (func_0202daec(a0)) {
                case 0:
                    func_0203e5e8(a0, 0x2da);
                    return 1;
                case 1:
                case 2:
                case 3:
                    func_0203e5e8(a0, 0x2dc);
                    return 1;
                case 4:
                case 5:
                case 6:
                    func_0203e5e8(a0, 0x2de);
                    return 1;
                case 7:
                case 9:
                case 0xb:
                case 0xd:
                    func_0203e5e8(a0, 0x2e0);
                    return 1;
                case 8:
                case 0xa:
                case 0xc:
                case 0xe:
                    func_0203e5e8(a0, 0x2e2);
                    return 1;
            }
            break;
        case 1:
        case 6:
            switch (func_0202daec(a0)) {
                case 0:
                    func_0203e5e8(a0, 0x2d9);
                    return 1;
                case 1:
                case 2:
                case 3:
                    func_0203e5e8(a0, 0x2db);
                    return 1;
                case 4:
                case 5:
                case 6:
                    func_0203e5e8(a0, 0x2dd);
                    return 1;
                case 7:
                case 9:
                case 0xb:
                case 0xd:
                    func_0203e5e8(a0, 0x2df);
                    return 1;
                case 8:
                case 0xa:
                case 0xc:
                case 0xe:
                    func_0203e5e8(a0, 0x2e1);
                    return 1;
            }
            break;
    }
    func_0203e5e8(a0, 0x2e5);
    return 1;
}

static inline s32 func_0204fb34_inline2(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s16 func_0204fb34_inline(struct Unk0200cf88 *a0, struct Unk02027f7c *a1) {
    struct Unk02027658 b0;

    func_02027658(a0, &b0);
    return func_0204fb34_inline2(b0.mUnk_00.mUnk_00.mUnk_00 - a1->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_00,
                                 a1->mUnk_18c.mUnk_00.mUnk_00.mUnk_00) +
               func_0204fb34_inline2(b0.mUnk_00.mUnk_00.mUnk_08 - a1->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_08,
                                     a1->mUnk_18c.mUnk_00.mUnk_00.mUnk_08) <=
           0;
}

s32 func_0204fb34(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    if (!v1) {
        return 0;
    }
    if (func_0202dfe4(a0)) {
        if (!func_0204fb34_inline(a0, v1)) {
            func_0203e5e8(a0, 0x2e5);
            return 1;
        }
        func_0203e5e8(a0, 0x2e4);
        return 1;
    }
    switch (func_02027884((struct Unk02027884 *) a0, v1)) {
        case 1:
        case 2:
            if (!func_0204fb34_inline(a0, v1)) {
                func_0203e5e8(a0, 0x2e5);
                return 1;
            }
            func_0203e5e8(a0, 0x2e4);
            return 1;
        case 0:
            return func_0204fd10(a0, v1);
        default:
            return 0;
    }
}

struct Unk02027f7c *func_0204f918(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    struct Unk02027f7c *v4;
    struct Unk0214da84 *v5;
    s32 v6;
    u16 v7;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u32) ((u16) v2 * 0xa) >> 0x10;
    v1->mUnk_00 = v2;
    switch (v3) {
        case 0:
            func_0203e5e8(a0, 0x2cf);
            return (struct Unk02027f7c *) 1;
        case 1:
            func_0203e5e8(a0, 0x2d0);
            return (struct Unk02027f7c *) 1;
        case 2:
            func_0203e5e8(a0, 0x2d1);
            return (struct Unk02027f7c *) 1;
        case 3:
            func_0203e5e8(a0, 0x2d2);
            return (struct Unk02027f7c *) 1;
        case 4:
            func_0203e5e8(a0, 0x2d3);
            return (struct Unk02027f7c *) 1;
        case 5:
            func_0203e5e8(a0, 0x2d4);
            return (struct Unk02027f7c *) 1;
        case 6:
            func_0203e5e8(a0, 0x2d6);
            return (struct Unk02027f7c *) 1;
        case 7:
            func_0203e5e8(a0, 0x2d7);
            return (struct Unk02027f7c *) 1;
        default:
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
    }
}

struct Unk02027f7c *func_0204f8b0(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x40) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x2fd);
    return (struct Unk02027f7c *) 1;
}
