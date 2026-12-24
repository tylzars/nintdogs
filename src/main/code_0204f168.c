#include "main/code_0204f168.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

// non-matching: size: 4 bytes smaller (0x618 vs 0x61c); 84 words differ (first +0x10)
struct Unk02027f7c *func_0204f168(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    struct Unk02027f7c *v7;
    struct Unk0214da84 *v8;
    s32 v9;
    u16 v10;
    struct Unk02027f7c *v11;
    struct Unk02027f7c *v12;
    struct Unk02027f7c *v13;
    struct Unk02027f7c *v14;
    struct Unk02027f7c *v15;
    struct Unk0214da84 *v16;
    s32 v17;
    u16 v18;
    struct Unk0214da84 *v19;
    s32 v20;
    u16 v21;
    s32 v22;

    v1 = a1->mUnk_ea;
    switch (v1) {
        default:
            v2 = func_02027700(a0, a1);
            if (v2 != -1 && v2 != 0 && v2 != 1) {
                return 0;
            }
            func_02035fd8(a0);
            if (!a1) {
                return 0;
            }
            a0->mUnk_8a = func_020276f8(a1);
            func_0203e5e8(a0, 0x302);
            return (struct Unk02027f7c *) 1;
        case 0x2fe:
            return 0;
        case 0x2ff:
            v3 = func_02027700(a0, a1);
            if (v3 != -1 && v3 != 0) {
                if (v3 != 1) {
                    return 0;
                }
                v4 = data_0214da84;
                v5 = v4->mUnk_00 * 0x10dcd + 1;
                v6 = (u32) ((u16) v5 * 6) >> 0x10;
                v4->mUnk_00 = v5;
                switch (v6) {
                    case 0:
                        v7 = func_02036258(a0);
                        if ((func_0204469c() & 1) == 0) {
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
                        v11 = func_02036258(a0);
                        if ((func_0204469c() & 2) == 0) {
                            return func_0202fa5c(a0);
                        }
                        if (!v11) {
                            return 0;
                        }
                        func_0203e5e8(a0, 0x282);
                        return (struct Unk02027f7c *) 1;
                    case 2:
                        v12 = func_02036258(a0);
                        if ((func_0204469c() & 4) == 0) {
                            return func_0202fa5c(a0);
                        }
                        if (!v12) {
                            return 0;
                        }
                        func_0203e5e8(a0, 0x289);
                        return (struct Unk02027f7c *) 1;
                    case 3:
                        v13 = func_02036258(a0);
                        if ((func_0204469c() & 8) == 0) {
                            return func_0202fa5c(a0);
                        }
                        if (!v13) {
                            return 0;
                        }
                        func_0203e5e8(a0, 0x28f);
                        return (struct Unk02027f7c *) 1;
                    case 4:
                        v14 = func_02036258(a0);
                        if ((func_0204469c() & 0x10) == 0) {
                            return func_0202fa5c(a0);
                        }
                        if (!v14) {
                            return 0;
                        }
                        a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v14);
                        func_0203e5e8(a0, 0x295);
                        return (struct Unk02027f7c *) 1;
                    case 5:
                        v15 = func_02036258(a0);
                        if ((func_0204469c() & 0x20) == 0) {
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
            } else {
                v19 = data_0214da84;
                v20 = v19->mUnk_00 * 0x10dcd + 1;
                v21 = (u32) ((u16) v20 * 6) >> 0x10;
                v19->mUnk_00 = v20;
                switch (v21) {
                    case 0:
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 7);
                        return (struct Unk02027f7c *) 1;
                    case 1:
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 9);
                        return (struct Unk02027f7c *) 1;
                    case 2:
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 0xb);
                        return (struct Unk02027f7c *) 1;
                    case 3:
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 0xd);
                        return (struct Unk02027f7c *) 1;
                    case 4:
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 0xf);
                        return (struct Unk02027f7c *) 1;
                    case 5:
                        func_02035fcc(a1, (s16) a0->mUnk_88);
                        func_0202706c(a1, 0x11);
                        return (struct Unk02027f7c *) 1;
                    default:
                        return 0;
                }
            }
            break;
        case 0x300:
            v22 = func_02027700(a0, a1);
            if (v22 != -1 && v22 != 0 && v22 != 1) {
                return 0;
            }
            return 0;
    }
}
