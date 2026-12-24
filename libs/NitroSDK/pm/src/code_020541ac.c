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

// non-matching: size: 40 bytes smaller (0x538 vs 0x560); 91 words differ (first +0xc)
struct Unk02027f7c *func_020545d0(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    u16 v11;
    s32 v12;
    struct Unk0214da84 *v13;
    s32 v14;
    u16 v15;
    struct Unk02027f7c *v16;
    struct Unk02027f7c *v17;
    struct Unk02027f7c *v18;
    struct Unk02027f7c *v19;
    struct Unk0214da84 *v20;
    s32 v21;
    u16 v22;

    v1 = a1->mUnk_ea;
    v2 = v1 - 0x27d;
    switch (v2) {
        case 1:
        case 2:
            break;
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
            if (v5 != -1 && v5 != 0) {
                if (v5 != 1) {
                    return 0;
                }
                v6 = data_0214da84;
                v7 = v6->mUnk_00 * 0x10dcd + 1;
                v6->mUnk_00 = v7;
                v8 = (u32) ((u16) (v3 + 2) * (u16) v7) >> 0x10;
                switch (v8) {
                    case 0:
                        return 0;
                    case 1:
                        func_0203e5e8(a0, 0x301);
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 3);
                        return (struct Unk02027f7c *) 1;
                    default:
                        func_0203e5e8(a0, 0x301);
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 0x1b);
                        return (struct Unk02027f7c *) 1;
                }
            } else {
                v9 = data_0214da84;
                v10 = v9->mUnk_00 * 0x10dcd + 1;
                v9->mUnk_00 = v10;
                v11 = (u32) ((u16) (v3 + 2) * (u16) v10) >> 0x10;
                switch (v11) {
                    case 0:
                        func_02035fd8(a0);
                        return func_0202f9a0(a0);
                    case 1:
                        func_0203e5e8(a0, 0x301);
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 3);
                        return (struct Unk02027f7c *) 1;
                    default:
                        func_0203e5e8(a0, 0x301);
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 0x1b);
                        return (struct Unk02027f7c *) 1;
                }
            }
            break;
        case 0:
            return 0;
        case 3:
            return 0;
        case 4:
            func_02035fd8(a0);
            return func_0202f9a0(a0);
    }
    v12 = func_02027700(a0, a1);
    switch (v12) {
        default:
            if (v12 != 1) {
                return 0;
            }
            v13 = data_0214da84;
            v14 = v13->mUnk_00 * 0x10dcd + 1;
            v15 = (u32) (v14 << 0x10) >> 0x1e;
            v13->mUnk_00 = v14;
            switch (v15) {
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
                default:
                    return 0;
            }
            break;
        case 0:
            func_02035fd8(a0);
            return func_0202f9a0(a0);
        case -1:
            v20 = data_0214da84;
            v21 = v20->mUnk_00 * 0x10dcd + 1;
            v22 = (u32) (v21 << 0x10) >> 0x1e;
            v20->mUnk_00 = v21;
            switch (v22) {
                case 0:
                    func_02035fcc(a1, (s16) a0->mUnk_88);
                    func_0202706c(a1, 9);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    func_02035fcc(a1, (s16) a0->mUnk_88);
                    func_0202706c(a1, 0xb);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    func_02035fcc(a1, (s16) a0->mUnk_88);
                    func_0202706c(a1, 0xd);
                    return (struct Unk02027f7c *) 1;
                case 3:
                    func_02035fcc(a1, (s16) a0->mUnk_88);
                    func_0202706c(a1, 0xf);
                    return (struct Unk02027f7c *) 1;
                default:
                    return 0;
            }
            break;
    }
}

// non-matching: size: 12 bytes larger (0x430 vs 0x424); 45 words differ (first +0x10)
struct Unk02027f7c *func_020541ac(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk02027f7c *v6;
    struct Unk02027f7c *v7;
    struct Unk02027f7c *v8;
    struct Unk02027f7c *v9;
    struct Unk02027f7c *v10;
    struct Unk0214da84 *v11;
    s32 v12;
    u16 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    u16 v16;

    v1 = a1->mUnk_ea - 0x27e;
    switch (v1) {
        default:
            if (func_0202dfe4(a1) != 0) {
                func_02035fd8(a0);
                return func_0202f9a0(a0);
            }
            v2 = func_02027700(a0, a1);
            switch (v2) {
                default:
                    if (v2 != 1) {
                        return 0;
                    }
                    v3 = data_0214da84;
                    v4 = v3->mUnk_00 * 0x10dcd + 1;
                    v5 = (u32) ((u16) v4 * 5) >> 0x10;
                    v3->mUnk_00 = v4;
                    switch (v5) {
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
                            v11 = data_0214da84;
                            v12 = v11->mUnk_00 * 0x10dcd + 1;
                            v11->mUnk_00 = v12;
                            v13 = (u32) (v12 << 0x10) >> 0x1f;
                            switch (v13) {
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
                        default:
                            return 0;
                    }
                    break;
                case 0:
                    func_02035fd8(a0);
                    return func_0202f9a0(a0);
                case -1:
                    v14 = data_0214da84;
                    v15 = v14->mUnk_00 * 0x10dcd + 1;
                    v14->mUnk_00 = v15;
                    v16 = (u32) (v15 << 0x10) >> 0x1f;
                    switch (v16) {
                        case 0:
                            func_02035fcc(a1, (s16) a0->mUnk_88);
                            func_0202706c(a1, 9);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_02035fcc(a1, (s16) a0->mUnk_88);
                            func_0202706c(a1, 0x11);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
            }
            break;
        case 0:
        case 1:
        case 2:
        case 3:
            return 0;
    }
}
