#include "code_02057764.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_0202dabc.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"

static inline u16 func_02057764_inline(u16 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

struct Unk02027f7c *func_02057764(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1, s32 a2) {
    s32 v1;
    s32 v5;
    s32 v9;
    s32 v13;
    struct Unk02027658 b0;
    struct Unk02027658 b12;
    struct Unk02027658 b24;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        case 2:
            switch (func_02057764_inline(a2 + 1)) {
                case 0:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x304);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    if (a1) {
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
                        }
                    }
                    return 0;
                default:
                    if (!a1) {
                        return 0;
                    }
                    func_02027658(a1, &b0);
                    return func_0203913c(a0, &b0, func_020276f8(a1));
            }
            break;
        case 1:
            switch (func_02057764_inline(a2 + 2)) {
                case 0:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x304);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    if (a1 && func_0202daec(a0) == 0) {
                        a0->mUnk_8a = func_020276f8(a1);
                        func_0203e5e8(a0, 0x305);
                        return (struct Unk02027f7c *) 1;
                    }
                    return 0;
                case 2:
                    if (a1) {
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
                        }
                    }
                    return 0;
                default:
                    if (!a1) {
                        return 0;
                    }
                    func_02027658(a1, &b12);
                    return func_0203913c(a0, &b12, func_020276f8(a1));
            }
            break;
        case 0:
            switch (func_02057764_inline(a2 + 3)) {
                case 0:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x304);
                    return (struct Unk02027f7c *) 1;
                case 1:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x306);
                    return (struct Unk02027f7c *) 1;
                case 2:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x307);
                    return (struct Unk02027f7c *) 1;
                case 3:
                    if (a1) {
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
                        }
                    }
                    return 0;
                default:
                    if (!a1) {
                        return 0;
                    }
                    func_02027658(a1, &b24);
                    return func_0203913c(a0, &b24, func_020276f8(a1));
            }
            break;
    }
    return 0;
}
