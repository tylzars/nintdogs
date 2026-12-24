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

// non-matching: size: 4 bytes smaller (0x284 vs 0x288); 35 words differ (first +0x18)
struct Unk02027f7c *func_020568c4(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk02027f7c *v5;
    struct Unk02027f7c *v6;
    struct Unk02027f7c *v7;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        default:
            if (v1 != 2) {
                return 0;
            }
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            v4 = (u32) ((u16) v3 * 3) >> 0x10;
            switch (v4) {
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
                    func_02035fcc(a0, (s16) a1->mUnk_88);
                    func_0203e5e8(a0, 0x26e);
                    func_02035fcc(a1, (s16) a0->mUnk_88);
                    func_0202706c(a1, 0x17);
                    return (struct Unk02027f7c *) 1;
                default:
                    return 0;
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
}

// non-matching: size: 4 bytes smaller (0x4bc vs 0x4c0); 57 words differ (first +0x18)
struct Unk02027f7c *func_02056404(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk02027f7c *v5;
    struct Unk02027f7c *v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    u16 v12;
    struct Unk02027f7c *v13;
    struct Unk02027f7c *v14;
    struct Unk0214da84 *v15;
    s32 v16;
    u16 v17;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        default:
            if (v1 != 2) {
                return 0;
            }
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            v4 = (u32) ((u16) v3 * 3) >> 0x10;
            switch (v4) {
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
                    v7 = data_0214da84;
                    v8 = v7->mUnk_00 * 0x10dcd + 1;
                    v7->mUnk_00 = v8;
                    v9 = (u32) (v8 << 0x10) >> 0x1f;
                    switch (v9) {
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
                    func_02035fcc(a0, (s16) a1->mUnk_88);
                    func_0203e5e8(a0, 0x26f);
                    func_02035fcc(a1, (s16) a0->mUnk_88);
                    func_0202706c(a1, 0x18);
                    return (struct Unk02027f7c *) 1;
                default:
                    return 0;
            }
            break;
        case 1:
            return func_02057764(a0, a1, 0);
        case 0:
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v10->mUnk_00 = v11;
            v12 = (u32) ((u16) v11 * 3) >> 0x10;
            switch (v12) {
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
                    v15 = data_0214da84;
                    v16 = v15->mUnk_00 * 0x10dcd + 1;
                    v15->mUnk_00 = v16;
                    v17 = (u32) (v16 << 0x10) >> 0x1f;
                    switch (v17) {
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
                    func_02035fcc(a0, (s16) a1->mUnk_88);
                    func_0203e5e8(a0, 0x26f);
                    func_02035fcc(a1, (s16) a0->mUnk_88);
                    func_0202706c(a1, 0x18);
                    return (struct Unk02027f7c *) 1;
                default:
                    return 0;
            }
            break;
    }
}
