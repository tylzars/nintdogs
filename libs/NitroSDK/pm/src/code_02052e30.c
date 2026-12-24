#include "code_02052e30.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

// non-matching: size: 8 bytes larger (0x3bc vs 0x3b4); 42 words differ (first +0x68)
struct Unk02027f7c *func_02053154(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk02027f7c *v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    u16 v12;

    v1 = func_02036258(a0);
    if (a0->mUnk_fc > 0xc8) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v1) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (func_0203535c((struct Unk02025bfc *) v1) == 0) {
        return 0;
    }
    v2 = func_02027700(a0, v1);
    switch (v2) {
        default:
            if (v2 != 1) {
                return 0;
            }
            v3 = data_0214da84;
            v4 = v3->mUnk_00 * 0x10dcd + 1;
            v3->mUnk_00 = v4;
            v5 = (u32) (v4 << 0x10) >> 0x1f;
            switch (v5) {
                case 0:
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
                    }
                    break;
                case 1:
                    if ((func_0204469c() & 0x100) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (v1->mUnk_8b - 4) & 0xff) <= 1) {
                        return 0;
                    }
                    func_02035fcc(a0, (s16) (s32) v1->mUnk_88);
                    func_0203e5e8(a0, 0x26f);
                    func_02035fcc((struct Unk0200cf88 *) v1, (s16) (s32) a0->mUnk_88);
                    func_0202706c((struct Unk0200cf88 *) v1, 0x18);
                    return (struct Unk02027f7c *) 1;
            }
            break;
        case 0:
            func_02035fd8(a0);
            return func_0202fa5c(a0);
        case -1:
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v10->mUnk_00 = v11;
            v12 = (u32) (v11 << 0x10) >> 0x1f;
            switch (v12) {
                case 0:
                    func_02035fcc((struct Unk0200cf88 *) v1, (s16) (s32) a0->mUnk_88);
                    func_0202706c((struct Unk0200cf88 *) v1, 0x11);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    if ((func_0204469c() & 0x100) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (v1->mUnk_8b - 4) & 0xff) <= 1) {
                        return 0;
                    }
                    func_02035fcc(a0, (s16) (s32) v1->mUnk_88);
                    func_0203e5e8(a0, 0x273);
                    func_02035fcc((struct Unk0200cf88 *) v1, (s16) (s32) a0->mUnk_88);
                    func_0202706c((struct Unk0200cf88 *) v1, 0x16);
                    return (struct Unk02027f7c *) 1;
            }
            break;
    }
    return 0;
}

struct Unk02027f7c *func_020530ec(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 4) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x289);
    return (struct Unk02027f7c *) 1;
}

static inline s32 func_02052e30_inline(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    if (a1 >= 0x26c && a1 <= 0x26f && a0->mUnk_13e == a2) {
        return 1;
    }
    return 0;
}

static inline s32 func_02052e30_inline2(s32 a0) {
    if (a0 >= 0x259 && a0 <= 0x25f) {
        return 1;
    }
    return 0;
}

static inline s32 func_02052e30_inline3(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_ea;
    if (func_02052e30_inline(a0, v1, a1)) {
        return 1;
    }
    if (func_02052e30_inline2(v1)) {
        if (func_02052e30_inline(a0, a0->mUnk_ee, a1)) {
            return 1;
        }
    }
    return 0;
}

struct Unk02027f7c *func_02052e30(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk02027f7c *v6;
    s32 v7;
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
        func_0203e5e8(a0, 0x28c);
        return (struct Unk02027f7c *) 1;
    }
    v2 = func_02027884((struct Unk02027884 *) a0, v1);
    switch (v2) {
        case 2:
            v3 = data_0214da84;
            v4 = v3->mUnk_00 * 0x10dcd + 1;
            v3->mUnk_00 = v4;
            v5 = (u32) (v4 << 0x10) >> 0x1f;
            switch (v5) {
                case 0:
                    func_0203e5e8(a0, 0x28d);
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
            }
            break;
        case 1:
            v7 = func_020276f8((struct Unk0200cf88 *) v1);
            if (func_02052e30_inline3(a0, v7) != 0) {
                func_0203e5e8(a0, 0x28b);
                return (struct Unk02027f7c *) 1;
            }
            v14 = data_0214da84;
            v15 = v14->mUnk_00 * 0x10dcd + 1;
            v14->mUnk_00 = v15;
            if ((u16) ((u32) (v15 << 0x10) >> 0x1f) == 0) {
                return 0;
            }
            func_0203e5e8(a0, 0x28c);
            return (struct Unk02027f7c *) 1;
        case 0:
            func_0203e5e8(a0, 0x28e);
            return (struct Unk02027f7c *) 1;
    }
    return 0;
}
