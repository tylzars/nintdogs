#include "code_020523b4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_020325d0.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

// non-matching: size: 8 bytes larger (0x318 vs 0x310); 43 words differ (first +0x74)
struct Unk02027f7c *func_020523b4(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk02027f7c *v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    s32 v6;
    struct Unk02027f7c *v7;
    struct Unk0214da84 *v8;
    s32 v9;
    u16 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    u16 v13;

    v1 = func_02036258(a0);
    if (a0->mUnk_fc > 0x78) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v1) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (func_0203278c(a0, func_020276f8((struct Unk0200cf88 *) v1)) == 0) {
        return 0;
    }
    if (func_0202dfe4((struct Unk0200cf88 *) v1) != 0) {
        v2 = func_02036258(a0);
        if ((func_0204469c() & 0x20) == 0) {
            return func_0202fa5c(a0);
        }
        if (!v2) {
            return 0;
        }
        v3 = data_0214da84;
        v4 = v3->mUnk_00 * 0x10dcd + 1;
        v3->mUnk_00 = v4;
        v5 = (u32) (v4 << 0x10) >> 0x1f;
        switch (v5) {
            case 0:
                func_0203e5e8(a0, 0x2cd);
                return (struct Unk02027f7c *) 1;
            case 1:
                func_0203e5e8(a0, 0x2ce);
                return (struct Unk02027f7c *) 1;
            default:
                return 0;
        }
    } else {
        v6 = func_02027700(a0, v1);
        switch (v6) {
            default:
                if (v6 != 1) {
                    return 0;
                }
                v7 = func_02036258(a0);
                if ((func_0204469c() & 0x20) == 0) {
                    return func_0202fa5c(a0);
                }
                if (!v7) {
                    return 0;
                }
                v8 = data_0214da84;
                v9 = v8->mUnk_00 * 0x10dcd + 1;
                v8->mUnk_00 = v9;
                v10 = (u32) (v9 << 0x10) >> 0x1f;
                switch (v10) {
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
                return func_0202fa5c(a0);
            case -1:
                v11 = data_0214da84;
                v12 = v11->mUnk_00 * 0x10dcd + 1;
                v11->mUnk_00 = v12;
                v13 = (u32) (v12 << 0x10) >> 0x1f;
                switch (v13) {
                    case 0:
                        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                        func_0202706c((struct Unk0200cf88 *) v1, 9);
                        return (struct Unk02027f7c *) 1;
                    case 1:
                        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                        func_0202706c((struct Unk0200cf88 *) v1, 0x11);
                        return (struct Unk02027f7c *) 1;
                    default:
                        return 0;
                }
                break;
        }
    }
}
