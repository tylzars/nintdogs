#include "main/code_0204e900.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"

struct Unk02027f7c *func_0204e900(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk02027f7c *v6;
    struct Unk02027f7c *v7;
    struct Unk0214da84 *v8;
    s32 v9;
    u16 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    u16 v13;
    struct Unk02027f7c *v14;
    struct Unk02027f7c *v15;
    struct Unk0214da84 *v16;
    s32 v17;
    u16 v18;
    s32 v19;
    struct Unk0214da84 *v20;
    s32 v21;
    u16 v22;
    struct Unk02027f7c *v23;
    struct Unk0214da84 *v24;
    s32 v25;
    u16 v26;
    struct Unk0214da84 *v27;
    s32 v28;
    u16 v29;

    v1 = a1->mUnk_ea;
    switch (v1) {
        case 0x2fe:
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
                        case 2:
                            if ((func_0204469c() & 0x100) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                                return 0;
                            }
                            func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
                            func_0203e5e8(a0, 0x26f);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x18);
                            return (struct Unk02027f7c *) 1;
                    }
                    break;
                case 0:
                case -1:
                    v11 = data_0214da84;
                    v12 = v11->mUnk_00 * 0x10dcd + 1;
                    v11->mUnk_00 = v12;
                    v13 = (u32) ((u16) v12 * 3) >> 0x10;
                    switch (v13) {
                        case 0:
                            v14 = func_02036258(a0);
                            if ((func_0204469c() & 2) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v14) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x282);
                            return (struct Unk02027f7c *) 1;
                        case 1:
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
                        case 2:
                            if ((func_0204469c() & 0x100) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                                return 0;
                            }
                            func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
                            func_0203e5e8(a0, 0x26f);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x18);
                            return (struct Unk02027f7c *) 1;
                    }
            }
            break;
        case 0x2ff:
            func_02035fd8(a0);
            if (!a1) {
                return 0;
            }
            a0->mUnk_8a = func_020276f8(a1);
            func_0203e5e8(a0, 0x302);
            return (struct Unk02027f7c *) 1;
        case 0x300:
            v19 = func_02027700(a0, a1);
            switch (v19) {
                case 1:
                    v20 = data_0214da84;
                    v21 = v20->mUnk_00 * 0x10dcd + 1;
                    v20->mUnk_00 = v21;
                    v22 = (u32) (v21 << 0x10) >> 0x1f;
                    switch (v22) {
                        case 0:
                            v23 = func_02036258(a0);
                            if ((func_0204469c() & 0x20) == 0) {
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
                            if ((func_0204469c() & 0x100) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                                return 0;
                            }
                            func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
                            func_0203e5e8(a0, 0x26f);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x18);
                            return (struct Unk02027f7c *) 1;
                    }
                    break;
                case 0:
                    func_02035fd8(a0);
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x302);
                    return (struct Unk02027f7c *) 1;
                case -1:
                    v27 = data_0214da84;
                    v28 = v27->mUnk_00 * 0x10dcd + 1;
                    v27->mUnk_00 = v28;
                    v29 = (u32) (v28 << 0x10) >> 0x1f;
                    switch (v29) {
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
                    break;
            }
            break;
    }
    return 0;
}
