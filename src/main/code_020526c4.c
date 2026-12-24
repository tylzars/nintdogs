#include "main/code_020526c4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

struct Unk02027f7c *func_020526c4(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk02027f7c *v6;
    struct Unk02027f7c *v7;
    struct Unk02027f7c *v8;
    struct Unk0214da84 *v9;
    s32 v10;
    u16 v11;
    s32 v12;
    struct Unk0214da84 *v13;
    s32 v14;
    u16 v15;
    struct Unk02027f7c *v16;
    struct Unk0214da84 *v17;
    s32 v18;
    u16 v19;
    s32 v20;
    struct Unk0214da84 *v21;
    s32 v22;
    u16 v23;

    v1 = a1->mUnk_ea;
    switch (v1) {
        default:
            v2 = func_02027700(a0, a1);
            switch (v2) {
                case 1:
                    v3 = data_0214da84;
                    v4 = v3->mUnk_00 * 0x10dcd + 1;
                    v3->mUnk_00 = v4;
                    v5 = (u32) ((u16) v4 * 3) >> 0x10;
                    switch (v5) {
                        case 0:
                            v6 = func_02036258(a0);
                            if ((func_0204469c() & 8) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v6) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x28f);
                            return (struct Unk02027f7c *) 1;
                        case 1:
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
                        case 2:
                            v8 = func_02036258(a0);
                            if ((func_0204469c() & 0x20) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v8) {
                                return 0;
                            }
                            v9 = data_0214da84;
                            v10 = v9->mUnk_00 * 0x10dcd + 1;
                            v9->mUnk_00 = v10;
                            v11 = (u32) (v10 << 0x10) >> 0x1f;
                            switch (v11) {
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
                    return func_0202fa5c(a0);
                case -1:
                    func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                    func_0202706c(a1, 0x11);
                    return (struct Unk02027f7c *) 1;
            }
            break;
        case 0x28c:
            return 0;
        case 0x28d:
            v12 = func_02027700(a0, a1);
            switch (v12) {
                case 1:
                    v13 = data_0214da84;
                    v14 = v13->mUnk_00 * 0x10dcd + 1;
                    v13->mUnk_00 = v14;
                    v15 = (u32) (v14 << 0x10) >> 0x1f;
                    switch (v15) {
                        case 0:
                            v16 = func_02036258(a0);
                            if ((func_0204469c() & 0x10) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v16) {
                                return 0;
                            }
                            a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v16);
                            func_0203e5e8(a0, 0x295);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            if ((func_0204469c() & 0x80) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                                return 0;
                            }
                            func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
                            func_0203e5e8(a0, 0x26e);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x17);
                            return (struct Unk02027f7c *) 1;
                    }
                    break;
                case -1:
                case 0:
                    v17 = data_0214da84;
                    v18 = v17->mUnk_00 * 0x10dcd + 1;
                    v17->mUnk_00 = v18;
                    v19 = (u32) (v18 << 0x10) >> 0x1f;
                    switch (v19) {
                        case 0:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0xf);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            if ((func_0204469c() & 0x80) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                                return 0;
                            }
                            func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
                            func_0203e5e8(a0, 0x272);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x15);
                            return (struct Unk02027f7c *) 1;
                    }
            }
            break;
        case 0x28e:
            v20 = func_02027700(a0, a1);
            switch (v20) {
                case 1:
                    if ((func_0204469c() & 0x100) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                        return 0;
                    }
                    func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
                    func_0203e5e8(a0, 0x26f);
                    func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                    func_0202706c(a1, 0x18);
                    return (struct Unk02027f7c *) 1;
                case -1:
                case 0:
                    v21 = data_0214da84;
                    v22 = v21->mUnk_00 * 0x10dcd + 1;
                    v21->mUnk_00 = v22;
                    v23 = (u32) (v22 << 0x10) >> 0x1f;
                    switch (v23) {
                        case 0:
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x11);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            if ((func_0204469c() & 0x100) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                                return 0;
                            }
                            func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
                            func_0203e5e8(a0, 0x273);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x16);
                            return (struct Unk02027f7c *) 1;
                    }
            }
            break;
    }
    return 0;
}
