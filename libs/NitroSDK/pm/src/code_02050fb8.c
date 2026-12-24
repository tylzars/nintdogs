#include "code_02050fb8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02050aa4.h"

// non-matching: size: 12 bytes larger (0x360 vs 0x354); 59 words differ (first +0x74)
struct Unk02027f7c *func_0205146c(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    struct Unk02027f7c *v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    s32 v7;
    struct Unk02027f7c *v8;
    struct Unk0214da84 *v9;
    s32 v10;
    u16 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    u16 v14;

    v1 = func_02036258(a0);
    if (a0->mUnk_fc > 0x78) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v1) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (func_0203278c(a0, func_020276f8((struct Unk0200cf88 *) v1)) == 0) {
        return 0;
    }
    if (func_0202dfe4((struct Unk0200cf88 *) v1) != 0) {
        v2 = func_02027700(a0, v1);
        if (v2 == -1 || v2 == 0) {
            func_02035fd8(a0);
            return func_0202fa5c(a0);
        }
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
    } else {
        v7 = func_02027700(a0, v1);
        switch (v7) {
            default:
                if (v7 != 1) {
                    return 0;
                }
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
                    default:
                        return 0;
                }
                break;
            case 0:
                func_02035fd8(a0);
                return func_0202fa5c(a0);
            case -1:
                v12 = data_0214da84;
                v13 = v12->mUnk_00 * 0x10dcd + 1;
                v12->mUnk_00 = v13;
                v14 = (u32) (v13 << 0x10) >> 0x1f;
                switch (v14) {
                    case 0:
                        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                        func_0202706c((struct Unk0200cf88 *) v1, 9);
                        return (struct Unk02027f7c *) 1;
                    case 1:
                        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                        func_0202706c((struct Unk0200cf88 *) v1, 0x11);
                        return (struct Unk02027f7c *) 1;
                    default:
                        return 0;
                }
                break;
        }
    }
}

s32 func_02051444(struct Unk02051444 *a0) {
    s32 v1;

    v1 = a0->mUnk_ea;
    if (v1 >= 0x2a1 && v1 <= 0x2b8) {
        return 1;
    }
    return 0;
}

// non-matching: order: 96 words differ (first +0x60)
s32 func_02051220(struct Unk02012dc8 *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_ea;
    if (v1 >= 0x2a1 && v1 <= 0x2ac) {
        return 1;
    }
    if ((s8) a0->mUnk_484 >= 1) {
        return 4;
    }
    if ((u16) (s16) (v1 - 0x2b1) > 1) {
        if ((u16) (s16) (v1 + 0xfffffd45) > 1) {
            if (v1 == 0x2c4 || v1 == 0x2c9) {
                if (func_02035450(a0, 8) != 0 && func_02035424(a0, 0x30) != 0) {
                    return 3;
                }
                return 1;
            }
            if ((u16) (s16) (v1 - 0x2bd) <= 1) {
                return 1;
            }
            if (v1 == 0x2ba || v1 == 0x2c3 || v1 == 0x2c8) {
                return 1;
            }
            if (v1 != 0x2ab && v1 != 0x2b5 && v1 != 0x2bf) {
                if (v1 >= 0x2a1 && v1 <= 0x2cc) {
                    v2 = 1;
                } else {
                    v2 = 0;
                }
            } else {
                v2 = 0;
            }
            if (v2 != 0) {
                v3 = 1;
            } else {
                v3 = 0;
            }
            return (s16) v3;
        }
        if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x3a) != 0) {
            return 3;
        }
        return 1;
    }
    if (func_02035450(a0, 0x10) != 0 && func_02035424(a0, 0x36) != 0) {
        return 3;
    }
    return 1;
}

struct Unk02027f7c *func_020511a8(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x10) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v1);
    func_0203e5e8(a0, 0x295);
    return (struct Unk02027f7c *) 1;
}

// non-matching: size: 16 bytes larger (0x200 vs 0x1f0); 20 words differ (first +0x1c)
s32 func_02050fb8(struct Unk02050fb8 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk02050fb8Z b0;

    v1 = func_0202daec((struct Unk0200cf88 *) a0);
    switch (v1) {
        case 1:
        case 2:
        case 3:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x2ad);
            return 1;
        case 4:
        case 5:
        case 6:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b9);
            return 1;
        case 7:
        case 9:
        case 0xb:
        case 0xd:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c3);
            return 1;
        case 8:
        case 0xa:
        case 0xc:
        case 0xe:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c8);
            return 1;
        case 0:
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            v4 = (u32) (v3 << 0x10) >> 0x1f;
            switch (v4) {
                case 0:
                    func_02027658(a1, (struct Unk02027658 *) (&b0));
                    v5 = b0.mUnk_00 - a0->mUnk_2a0;
                    v6 = a0->mUnk_18c;
                    v7 = b0.mUnk_08 - a0->mUnk_2a8;
                    v8 = a0->mUnk_194;
                    v9 = 0;
                    if ((s32) (((s64) v5 * v6 + 0x800) >> 12) + (s32) (((s64) v7 * v8 + 0x800) >> 12) <= 0) {
                        v9 = 1;
                    }
                    if ((s16) v9 == 0) {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a4);
                    } else {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a3);
                    }
                    return 1;
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a1);
                    return 1;
                default:
                    return 0;
            }
            break;
        default:
            return 0;
    }
}
