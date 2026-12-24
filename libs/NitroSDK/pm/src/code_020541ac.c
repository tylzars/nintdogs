#include "code_020541ac.h"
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

static inline u16 func_020545d0_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline u16 func_020545d0_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

// non-matching: size: 12 bytes larger (0x56c vs 0x560); 76 words differ (first +0xc)
struct Unk02027f7c *func_020545d0(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v12;
    struct Unk02027f7c *v16;
    struct Unk02027f7c *v17;
    struct Unk02027f7c *v18;
    struct Unk02027f7c *v19;

    v1 = a1->mUnk_ea;
    switch (v1) {
        default:
            v3 = 0;
            if (a0->mUnk_ea == 0x279 && a0->mUnk_464 != 0) {
                v4 = 1;
            } else {
                v4 = 0;
            }
            if (v4 != 0 && v1 == 0x27c) {
                v3 = 5;
            }
            v5 = func_02027700(a0, a1);
            switch (v5) {
                case 1:
                    switch (func_020545d0_inline2((u16) (v3 + 2))) {
                        case 0:
                            return 0;
                        case 1:
                            func_0203e5e8(a0, 0x301);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 3);
                            return (struct Unk02027f7c *) 1;
                        default:
                            func_0203e5e8(a0, 0x301);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x1b);
                            return (struct Unk02027f7c *) 1;
                    }
                    break;
                case -1:
                case 0:
                    switch (func_020545d0_inline2((u16) (v3 + 2))) {
                        case 0:
                            func_02035fd8(a0);
                            return func_0202f9a0(a0);
                        case 1:
                            func_0203e5e8(a0, 0x301);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 3);
                            return (struct Unk02027f7c *) 1;
                        default:
                            func_0203e5e8(a0, 0x301);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x1b);
                            return (struct Unk02027f7c *) 1;
                    }
                    break;
            }
            break;
        case 0x27d:
            return 0;
        case 0x27e:
        case 0x27f:
            v12 = func_02027700(a0, a1);
            switch (v12) {
                case 1:
                    switch (func_020545d0_inline(4)) {
                        case 0:
                            v16 = func_02036258(a0);
                            if ((func_0204469c() & 2) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v16) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x282);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            v17 = func_02036258(a0);
                            if ((func_0204469c() & 4) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v17) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x289);
                            return (struct Unk02027f7c *) 1;
                        case 2:
                            v18 = func_02036258(a0);
                            if ((func_0204469c() & 8) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v18) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x28f);
                            return (struct Unk02027f7c *) 1;
                        case 3:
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
                    }
                    break;
                case 0:
                    func_02035fd8(a0);
                    return func_0202f9a0(a0);
                case -1:
                    switch (func_020545d0_inline(4)) {
                        case 0:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 9);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0xb);
                            return (struct Unk02027f7c *) 1;
                        case 2:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0xd);
                            return (struct Unk02027f7c *) 1;
                        case 3:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0xf);
                            return (struct Unk02027f7c *) 1;
                    }
                    break;
            }
            break;
        case 0x280:
            return 0;
        case 0x281:
            func_02035fd8(a0);
            return func_0202f9a0(a0);
    }
    return 0;
}

struct Unk02027f7c *func_020541ac(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    struct Unk02027f7c *v6;
    struct Unk02027f7c *v7;
    struct Unk02027f7c *v8;
    struct Unk02027f7c *v9;
    struct Unk02027f7c *v10;

    v1 = a1->mUnk_ea;
    switch (v1) {
        default:
            if (func_0202dfe4(a1) != 0) {
                func_02035fd8(a0);
                return func_0202f9a0(a0);
            }
            v2 = func_02027700(a0, a1);
            switch (v2) {
                case 1:
                    switch (func_020545d0_inline(5)) {
                        case 0:
                            v6 = func_02036258(a0);
                            if ((func_0204469c() & 2) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v6) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x282);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            v7 = func_02036258(a0);
                            if ((func_0204469c() & 4) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v7) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x289);
                            return (struct Unk02027f7c *) 1;
                        case 2:
                            v8 = func_02036258(a0);
                            if ((func_0204469c() & 8) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v8) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x28f);
                            return (struct Unk02027f7c *) 1;
                        case 3:
                            v9 = func_02036258(a0);
                            if ((func_0204469c() & 0x10) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v9) {
                                return 0;
                            }
                            a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v9);
                            func_0203e5e8(a0, 0x295);
                            return (struct Unk02027f7c *) 1;
                        case 4:
                            v10 = func_02036258(a0);
                            if ((func_0204469c() & 0x20) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v10) {
                                return 0;
                            }
                            switch (func_020545d0_inline(2)) {
                                case 0:
                                    func_0203e5e8(a0, 0x2cd);
                                    return (struct Unk02027f7c *) 1;
                                case 1:
                                    func_0203e5e8(a0, 0x2ce);
                                    return (struct Unk02027f7c *) 1;
                            }
                            return 0;
                    }
                    break;
                case 0:
                    func_02035fd8(a0);
                    return func_0202f9a0(a0);
                case -1:
                    switch (func_020545d0_inline(2)) {
                        case 0:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 9);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x11);
                            return (struct Unk02027f7c *) 1;
                    }
                    break;
            }
            break;
        case 0x27e:
        case 0x27f:
        case 0x280:
        case 0x281:
            return 0;
    }
    return 0;
}
