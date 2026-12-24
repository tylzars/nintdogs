#include "main/code_02057d5c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_0202dabc.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"

// non-matching: size, frame: 32 bytes larger (0x6cc vs 0x6ac); 117 words differ (first +0x1c)
struct Unk02027f7c *func_02057d5c(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1, s32 a2) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    u16 v12;
    s32 v13;
    u8 b0[12];
    u8 b12[12];
    u8 b24[16];

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        default:
            if (v1 != 2) {
                return 0;
            }
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            v4 = (u32) ((u16) (a2 + 2) * (u16) v3) >> 0x10;
            switch (v4) {
                case 0:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x304);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    if (!a1 || func_0202daec(a0) != 0) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x305);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    v5 = func_020382c4(a0);
                    switch (v5) {
                        case 0:
                            func_0203e5e8(a0, 0x274);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_0203e5e8(a0, 0x275);
                            return (struct Unk02027f7c *) 1;
                        case 2:
                            func_0203e5e8(a0, 0x276);
                            return (struct Unk02027f7c *) 1;
                        case 3:
                            func_0203e5e8(a0, 0x277);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
                default:
                    if (!a1) {
                        return 0;
                    }
                    func_02027658(a1, (struct Unk02027658 *) b0);
                    return func_0203913c(a0, b0, func_020276f8(a1));
            }
            break;
        case 1:
            v6 = data_0214da84;
            v7 = v6->mUnk_00 * 0x10dcd + 1;
            v6->mUnk_00 = v7;
            v8 = (u32) ((u16) (a2 + 2) * (u16) v7) >> 0x10;
            switch (v8) {
                case 0:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x304);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    if (!a1 || func_0202daec(a0) != 0) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x305);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    v9 = func_020382c4(a0);
                    switch (v9) {
                        case 0:
                            func_0203e5e8(a0, 0x274);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_0203e5e8(a0, 0x275);
                            return (struct Unk02027f7c *) 1;
                        case 2:
                            func_0203e5e8(a0, 0x276);
                            return (struct Unk02027f7c *) 1;
                        case 3:
                            func_0203e5e8(a0, 0x277);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
                default:
                    if (!a1) {
                        return 0;
                    }
                    func_02027658(a1, (struct Unk02027658 *) b12);
                    return func_0203913c(a0, b12, func_020276f8(a1));
            }
            break;
        case 0:
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v12 = (u32) ((u16) (a2 + 4) * (u16) v11) >> 0x10;
            v10->mUnk_00 = v11;
            switch (v12) {
                case 0:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x304);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    if (!a1 || func_0202daec(a0) != 0) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x305);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x306);
                    return (struct Unk02027f7c *) 1;
                case 3:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x307);
                    return (struct Unk02027f7c *) 1;
                case 4:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    v13 = func_020382c4(a0);
                    switch (v13) {
                        case 0:
                            func_0203e5e8(a0, 0x274);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            func_0203e5e8(a0, 0x275);
                            return (struct Unk02027f7c *) 1;
                        case 2:
                            func_0203e5e8(a0, 0x276);
                            return (struct Unk02027f7c *) 1;
                        case 3:
                            func_0203e5e8(a0, 0x277);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
                default:
                    if (!a1) {
                        return 0;
                    }
                    func_02027658(a1, (struct Unk02027658 *) b24);
                    return func_0203913c(a0, b24, func_020276f8(a1));
            }
            break;
    }
}
