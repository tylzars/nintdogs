#include "code_02056b4c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "main/code_02057d5c.h"

// non-matching: size: 44 bytes larger (0x628 vs 0x5fc); 70 words differ (first +0x18)
struct Unk02027f7c *func_02056b4c(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk02027f7c *v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;
    struct Unk02027f7c *v9;
    struct Unk02027f7c *v10;
    struct Unk02027f7c *v11;
    struct Unk0214da84 *v12;
    s32 v13;
    u16 v14;
    struct Unk02027f7c *v15;
    struct Unk0214da84 *v16;
    s32 v17;
    u16 v18;
    struct Unk02027f7c *v19;
    struct Unk0214da84 *v20;
    s32 v21;
    u16 v22;
    struct Unk02027f7c *v23;
    struct Unk0214da84 *v24;
    s32 v25;
    u16 v26;
    struct Unk02027f7c *v27;
    struct Unk02027f7c *v28;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        default:
            if (v1 != 2) {
                return 0;
            }
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v4 = (u32) (v3 << 0x10) >> 0x1e;
            v2->mUnk_00 = v3;
            switch (v4) {
                case 0:
                    v5 = func_02036258(a0);
                    if ((func_0204469c() & 1) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v5) {
                        return 0;
                    }
                    v6 = data_0214da84;
                    v7 = v6->mUnk_00 * 0x10dcd + 1;
                    v6->mUnk_00 = v7;
                    v8 = (u32) (v7 << 0x10) >> 0x1f;
                    switch (v8) {
                        case 0:
                            func_0203e5e8(a0, 0x278);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_0203e5e8(a0, 0x279);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
                case 1:
                    v9 = func_02036258(a0);
                    if ((func_0204469c() & 8) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v9) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x28f);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    v10 = func_02036258(a0);
                    if ((func_0204469c() & 0x10) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v10) {
                        return 0;
                    }
                    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v10);
                    func_0203e5e8(a0, 0x295);
                    return (struct Unk02027f7c *) 1;
                case 3:
                    v11 = func_02036258(a0);
                    if ((func_0204469c() & 0x40) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v11) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x2fd);
                    return (struct Unk02027f7c *) 1;
                default:
                    return 0;
            }
            break;
        case 1:
            v12 = data_0214da84;
            v13 = v12->mUnk_00 * 0x10dcd + 1;
            v12->mUnk_00 = v13;
            v14 = (u32) ((u16) v13 * 3) >> 0x10;
            switch (v14) {
                case 0:
                    v15 = func_02036258(a0);
                    if ((func_0204469c() & 1) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v15) {
                        return 0;
                    }
                    v16 = data_0214da84;
                    v17 = v16->mUnk_00 * 0x10dcd + 1;
                    v16->mUnk_00 = v17;
                    v18 = (u32) (v17 << 0x10) >> 0x1f;
                    switch (v18) {
                        case 0:
                            func_0203e5e8(a0, 0x278);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_0203e5e8(a0, 0x279);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
                case 1:
                    v19 = func_02036258(a0);
                    if ((func_0204469c() & 0x10) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v19) {
                        return 0;
                    }
                    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v19);
                    func_0203e5e8(a0, 0x295);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    return func_02057d5c(a0, a1, 0);
                default:
                    return 0;
            }
            break;
        case 0:
            v20 = data_0214da84;
            v21 = v20->mUnk_00 * 0x10dcd + 1;
            v20->mUnk_00 = v21;
            v22 = (u32) ((u16) v21 * 3) >> 0x10;
            switch (v22) {
                case 0:
                    v23 = func_02036258(a0);
                    if ((func_0204469c() & 1) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v23) {
                        return 0;
                    }
                    v24 = data_0214da84;
                    v25 = v24->mUnk_00 * 0x10dcd + 1;
                    v24->mUnk_00 = v25;
                    v26 = (u32) (v25 << 0x10) >> 0x1f;
                    switch (v26) {
                        case 0:
                            func_0203e5e8(a0, 0x278);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_0203e5e8(a0, 0x279);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
                case 1:
                    v27 = func_02036258(a0);
                    if ((func_0204469c() & 0x10) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v27) {
                        return 0;
                    }
                    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v27);
                    func_0203e5e8(a0, 0x295);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    v28 = func_02036258(a0);
                    if ((func_0204469c() & 0x40) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v28) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x2fd);
                    return (struct Unk02027f7c *) 1;
                default:
                    return 0;
            }
            break;
    }
}
