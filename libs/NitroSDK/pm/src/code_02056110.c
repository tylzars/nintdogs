#include "code_02056110.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "main/code_02057148.h"

// non-matching: size: 28 bytes larger (0x310 vs 0x2f4); 43 words differ (first +0x18)
struct Unk02027f7c *func_02056110(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk02027f7c *v5;
    struct Unk02027f7c *v6;
    struct Unk02027f7c *v7;
    struct Unk0214da84 *v8;
    s32 v9;
    u16 v10;
    struct Unk02027f7c *v11;
    struct Unk02027f7c *v12;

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
                    if ((func_0204469c() & 4) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v5) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x289);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    v6 = func_02036258(a0);
                    if ((func_0204469c() & 8) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v6) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x28f);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    v7 = func_02036258(a0);
                    if ((func_0204469c() & 0x10) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v7) {
                        return 0;
                    }
                    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v7);
                    func_0203e5e8(a0, 0x295);
                    return (struct Unk02027f7c *) 1;
                default:
                    return 0;
            }
            break;
        case 1:
            v8 = data_0214da84;
            v9 = v8->mUnk_00 * 0x10dcd + 1;
            v8->mUnk_00 = v9;
            v10 = (u32) (v9 << 0x10) >> 0x1f;
            switch (v10) {
                case 0:
                    v11 = func_02036258(a0);
                    if ((func_0204469c() & 0x10) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v11) {
                        return 0;
                    }
                    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v11);
                    func_0203e5e8(a0, 0x295);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    return func_02057148(a0, a1, 0);
                default:
                    return 0;
            }
            break;
        case 0:
            v12 = func_02036258(a0);
            if ((func_0204469c() & 0x10) == 0) {
                return func_0202fa5c(a0);
            }
            if (!v12) {
                return 0;
            }
            a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v12);
            func_0203e5e8(a0, 0x295);
            return (struct Unk02027f7c *) 1;
    }
}
