#include "main/code_020517c0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

// non-matching: size: 20 bytes larger (0x7a0 vs 0x78c); 105 words differ (first +0x10)
struct Unk02027f7c *func_020517c0(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    struct Unk02027f7c *v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    u16 v10;
    struct Unk02027f7c *v11;
    struct Unk02027f7c *v12;
    struct Unk0214da84 *v13;
    s32 v14;
    u16 v15;
    struct Unk0214da84 *v16;
    s32 v17;
    u16 v18;
    s32 v19;
    struct Unk02027f7c *v20;
    struct Unk0214da84 *v21;
    s32 v22;
    u16 v23;
    struct Unk0214da84 *v24;
    s32 v25;
    u16 v26;
    struct Unk02027f7c *v27;
    struct Unk0214da84 *v28;
    s32 v29;
    u16 v30;

    v1 = a1->mUnk_ea;
    switch (v1) {
        default:
            v2 = func_02027700(a0, a1);
            switch (v2) {
                default:
                    if (v2 != 1) {
                        return 0;
                    }
                    v3 = func_02036258(a0);
                    if ((func_0204469c() & 0x20) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v3) {
                        return 0;
                    }
                    v4 = data_0214da84;
                    v5 = v4->mUnk_00 * 0x10dcd + 1;
                    v4->mUnk_00 = v5;
                    v6 = (u32) (v5 << 0x10) >> 0x1f;
                    switch (v6) {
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
                    func_02035fcc(a1, (s16) a0->mUnk_88);
                    func_0202706c(a1, 0x11);
                    return (struct Unk02027f7c *) 1;
            }
            break;
        case 0x293:
            v7 = func_02027700(a0, a1);
            if (v7 != -1 && v7 != 0) {
                if (v7 != 1) {
                    return 0;
                }
                v8 = data_0214da84;
                v9 = v8->mUnk_00 * 0x10dcd + 1;
                v8->mUnk_00 = v9;
                v10 = (u32) ((u16) v9 * 3) >> 0x10;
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
                        v12 = func_02036258(a0);
                        if ((func_0204469c() & 0x20) == 0) {
                            return func_0202fa5c(a0);
                        }
                        if (!v12) {
                            return 0;
                        }
                        v13 = data_0214da84;
                        v14 = v13->mUnk_00 * 0x10dcd + 1;
                        v13->mUnk_00 = v14;
                        v15 = (u32) (v14 << 0x10) >> 0x1f;
                        switch (v15) {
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
            } else {
                v16 = data_0214da84;
                v17 = v16->mUnk_00 * 0x10dcd + 1;
                v16->mUnk_00 = v17;
                v18 = (u32) ((u16) v17 * 3) >> 0x10;
                switch (v18) {
                    case 0:
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 0xf);
                        return (struct Unk02027f7c *) 1;
                    case 1:
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 0x11);
                        return (struct Unk02027f7c *) 1;
                    case 2:
                        if ((func_0204469c() & 0x80) == 0) {
                            return func_0202fa5c(a0);
                        }
                        if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                            return 0;
                        }
                        func_02035fcc(a0, (s16) a1->mUnk_88);
                        func_0203e5e8(a0, 0x272);
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 0x15);
                        return (struct Unk02027f7c *) 1;
                    default:
                        return 0;
                }
            }
            break;
        case 0x294:
            v19 = func_02027700(a0, a1);
            switch (v19) {
                case -1:
                    break;
                default:
                    if (v19 != 1) {
                        return 0;
                    }
                    v20 = func_02036258(a0);
                    if ((func_0204469c() & 0x20) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v20) {
                        return 0;
                    }
                    v21 = data_0214da84;
                    v22 = v21->mUnk_00 * 0x10dcd + 1;
                    v21->mUnk_00 = v22;
                    v23 = (u32) (v22 << 0x10) >> 0x1f;
                    switch (v23) {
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
                    v24 = data_0214da84;
                    v25 = v24->mUnk_00 * 0x10dcd + 1;
                    v24->mUnk_00 = v25;
                    v26 = (u32) (v25 << 0x10) >> 0x1f;
                    switch (v26) {
                        case 0:
                            v27 = func_02036258(a0);
                            if ((func_0204469c() & 0x20) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v27) {
                                return 0;
                            }
                            v28 = data_0214da84;
                            v29 = v28->mUnk_00 * 0x10dcd + 1;
                            v28->mUnk_00 = v29;
                            v30 = (u32) (v29 << 0x10) >> 0x1f;
                            switch (v30) {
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
                        case 1:
                            func_02035fcc(a1, (s16) a0->mUnk_88);
                            func_0202706c(a1, 0x11);
                            return (struct Unk02027f7c *) 1;
                        default:
                            func_02035fcc(a1, (s16) a0->mUnk_88);
                            func_0202706c(a1, 0x11);
                            return (struct Unk02027f7c *) 1;
                    }
                    break;
            }
            func_02035fcc(a1, (s16) a0->mUnk_88);
            func_0202706c(a1, 0x11);
            return (struct Unk02027f7c *) 1;
    }
}
