#include "code_02051f4c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

struct Unk02027f7c *func_0205234c(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 8) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x28f);
    return (struct Unk02027f7c *) 1;
}

// non-matching: size: 16 bytes larger (0x2cc vs 0x2bc); 37 words differ (first +0x50)
struct Unk02027f7c *func_02052090(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk02027f7c *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0214da84 *v14;
    s32 v15;

    v1 = func_02036258(a0);
    if (!v1) {
        return 0;
    }
    if (func_0202daec(a0) >= 0xd) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        func_0203e5e8(a0, 0x292);
        return (struct Unk02027f7c *) 1;
    }
    v2 = func_02027884((struct Unk02027884 *) a0, v1);
    switch (v2) {
        default:
            if (v2 != 2) {
                return 0;
            }
            v3 = data_0214da84;
            v4 = v3->mUnk_00 * 0x10dcd + 1;
            v3->mUnk_00 = v4;
            v5 = (u32) (v4 << 0x10) >> 0x1f;
            switch (v5) {
                case 0:
                    func_0203e5e8(a0, 0x293);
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
                default:
                    return 0;
            }
            break;
        case 1:
            v7 = func_020276f8((struct Unk0200cf88 *) v1);
            v8 = a0->mUnk_ea;
            if (v8 >= 0x26c && v8 <= 0x26f && a0->mUnk_13e == v7) {
                v9 = 1;
            } else {
                v9 = 0;
            }
            if (v9 != 0) {
                v10 = 1;
            } else {
                if (v8 >= 0x259 && v8 <= 0x25f) {
                    v11 = 1;
                } else {
                    v11 = 0;
                }
                if (v11 != 0) {
                    v12 = a0->mUnk_ee;
                    if (v12 >= 0x26c && v12 <= 0x26f && a0->mUnk_13e == v7) {
                        v13 = 1;
                    } else {
                        v13 = 0;
                    }
                    if (v13 != 0) {
                        v10 = 1;
                    } else {
                        v10 = 0;
                    }
                } else {
                    v10 = 0;
                }
            }
            if (v10 != 0) {
                func_0203e5e8(a0, 0x291);
                return (struct Unk02027f7c *) 1;
            }
            v14 = data_0214da84;
            v15 = v14->mUnk_00 * 0x10dcd + 1;
            v14->mUnk_00 = v15;
            if ((u16) ((u32) (v15 << 0x10) >> 0x1f) == 0) {
                return 0;
            }
            func_0203e5e8(a0, 0x292);
            return (struct Unk02027f7c *) 1;
        case 0:
            func_0203e5e8(a0, 0x294);
            return (struct Unk02027f7c *) 1;
    }
}

// non-matching: size: 4 bytes smaller (0x140 vs 0x144); 60 words differ (first +0x8)
struct Unk02027f7c *func_02051f4c(void *a0, struct Unk02027f7c *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a1->mUnk_ea;
    switch (v1) {
        default:
            v2 = func_02027700(a0, a1);
            switch (v2) {
                default:
                    if (v2 == 1) {
                        return 0;
                    }
                    return 0;
                case -1:
                    return 0;
                case 0:
                    func_02035fd8(a0);
                    return func_0202fa5c(a0);
            }
            break;
        case 0x292:
            v3 = func_02027700(a0, a1);
            if (v3 == -1 || v3 == 0) {
                func_02035fd8(a0);
                return func_0202fa5c(a0);
            }
            if (v3 == 1) {
                func_0203e5e8(a0, 0x290);
                return (struct Unk02027f7c *) 1;
            }
            return 0;
        case 0x293:
            v4 = func_02027700(a0, a1);
            if (v4 != -1 && v4 != 0 && v4 != 1) {
                return 0;
            }
            return 0;
        case 0x294:
            v5 = func_02027700(a0, a1);
            switch (v5) {
                default:
                    if (v5 == 1) {
                        return 0;
                    }
                    return 0;
                case -1:
                    return 0;
                case 0:
                    func_02035fd8(a0);
                    return func_0202fa5c(a0);
            }
            break;
    }
}
