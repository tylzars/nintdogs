#include "code_02056404.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02057764.h"

static inline u16 func_020568c4_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

struct Unk02027f7c *func_020568c4(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk02027f7c *v5;
    struct Unk02027f7c *v6;
    struct Unk02027f7c *v7;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        case 2:
            switch (func_020568c4_inline(3)) {
                case 0:
                    v5 = func_02036258(a0);
                    if ((func_0204469c() & 2) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v5) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x282);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    v6 = func_02036258(a0);
                    if ((func_0204469c() & 4) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v6) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x289);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    if ((func_0204469c() & 0x80) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                        return 0;
                    }
                    func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
                    func_0203e5e8(a0, 0x26e);
                    func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                    func_0202706c(a1, 0x17);
                    return (struct Unk02027f7c *) 1;
                default:
                    break;
            }
            break;
        case 1:
            return func_02057764(a0, a1, 0);
        case 0:
            v7 = func_02036258(a0);
            if ((func_0204469c() & 2) == 0) {
                return func_0202fa5c(a0);
            }
            if (!v7) {
                return 0;
            }
            func_0203e5e8(a0, 0x282);
            return (struct Unk02027f7c *) 1;
    }
    return 0;
}

static inline u16 func_02056404_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

struct Unk02027f7c *func_02056404(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk02027f7c *v5;
    struct Unk02027f7c *v6;
    struct Unk02027f7c *v13;
    struct Unk02027f7c *v14;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        case 2:
            switch (func_02056404_inline(3)) {
                case 0:
                    v5 = func_02036258(a0);
                    if ((func_0204469c() & 2) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v5) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x282);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    v6 = func_02036258(a0);
                    if ((func_0204469c() & 0x20) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v6) {
                        return 0;
                    }
                    switch (func_02056404_inline(2)) {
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
                case 2:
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
                default:
                    break;
            }
            break;
        case 1:
            return func_02057764(a0, a1, 0);
        case 0:
            switch (func_02056404_inline(3)) {
                case 0:
                    v13 = func_02036258(a0);
                    if ((func_0204469c() & 2) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v13) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x282);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    v14 = func_02036258(a0);
                    if ((func_0204469c() & 0x20) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v14) {
                        return 0;
                    }
                    switch (func_02056404_inline(2)) {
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
                case 2:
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
                default:
                    break;
            }
            break;
    }
    return 0;
}
