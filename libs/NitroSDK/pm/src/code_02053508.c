#include "code_02053508.h"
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
#include "code_020541ac.h"
#include "code_02054b30.h"

// non-matching: size, frame: 28 bytes larger (0xc0 vs 0xa4); 35 words differ (first +0x0)
struct Unk02027f7c *func_02054108(struct Unk0200cf88 *a0) {
    u32 v1;
    struct Unk02027f7c *v2;

    v1 = a0->mUnk_fc;
    v2 = func_02036258(a0);
    if (v1 > 0x320) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v2) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (v1 == 0xb4) {
        return func_02054b30(a0, (struct Unk0200cf88 *) v2);
    }
    if (v1 == 0xfa) {
        return func_020545d0(a0, (struct Unk0200cf88 *) v2);
    }
    if (v1 != 0x320) {
        return 0;
    }
    return func_020541ac(a0, (struct Unk0200cf88 *) v2);
}

// non-matching: regs, order: 167 words differ (first +0x68)
struct Unk02027f7c *func_02053d70(struct Unk0200cf88 *a0) {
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
    if (v2 != -1 && v2 != 0) {
        if (v2 != 1) {
            return 0;
        }
        v3 = data_0214da84;
        v4 = v3->mUnk_00 * 0x10dcd + 1;
        v3->mUnk_00 = v4;
        v5 = (u32) (v4 << 0x10) >> 0x1f;
        switch (v5) {
            case 0:
                if ((func_0204469c() & 0x100) == 0) {
                    return func_0202fa5c(a0);
                }
                if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (v1->mUnk_8b - 4) & 0xff) <= 1) {
                    return 0;
                }
                func_02035fcc(a0, (s16) v1->mUnk_88);
                func_0203e5e8(a0, 0x26f);
                func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                func_0202706c((struct Unk0200cf88 *) v1, 0x18);
                return (struct Unk02027f7c *) 1;
            case 1:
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
                    default:
                        return 0;
                }
                break;
            default:
                return 0;
        }
    } else {
        v10 = data_0214da84;
        v11 = v10->mUnk_00 * 0x10dcd + 1;
        v10->mUnk_00 = v11;
        v12 = (u32) (v11 << 0x10) >> 0x1f;
        switch (v12) {
            case 0:
                func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                func_0202706c((struct Unk0200cf88 *) v1, 0x11);
                return (struct Unk02027f7c *) 1;
            case 1:
                if ((func_0204469c() & 0x100) == 0) {
                    return func_0202fa5c(a0);
                }
                if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 || (u32) ((s8) (v1->mUnk_8b - 4) & 0xff) <= 1) {
                    return 0;
                }
                func_02035fcc(a0, (s16) v1->mUnk_88);
                func_0203e5e8(a0, 0x273);
                func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                func_0202706c((struct Unk0200cf88 *) v1, 0x16);
                return (struct Unk02027f7c *) 1;
            default:
                return 0;
        }
    }
}

struct Unk02027f7c *func_02053d08(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 2) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x282);
    return (struct Unk02027f7c *) 1;
}

// non-matching: size: 12 bytes larger (0x294 vs 0x288); 33 words differ (first +0x50)
s32 func_02053a80(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    s32 v12;

    v1 = func_02036258(a0);
    if (!v1) {
        return 0;
    }
    if (func_0202daec(a0) >= 0xd) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        func_0203e5e8(a0, 0x286);
        return 1;
    }
    v2 = func_02027884((struct Unk02027884 *) a0, v1);
    switch (v2) {
        default:
            if (v2 == 2) {
                func_0203e5e8(a0, 0x287);
                return 1;
            }
            return 0;
        case 1:
            v3 = func_020276f8((struct Unk0200cf88 *) v1);
            v4 = a0->mUnk_ea;
            if (v4 >= 0x26c && v4 <= 0x26f && a0->mUnk_13e == v3) {
                v5 = 1;
            } else {
                v5 = 0;
            }
            if (v5 != 0) {
                v6 = 1;
            } else {
                if (v4 >= 0x259 && v4 <= 0x25f) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
                if (v7 != 0) {
                    v8 = a0->mUnk_ee;
                    if (v8 >= 0x26c && v8 <= 0x26f && a0->mUnk_13e == v3) {
                        v9 = 1;
                    } else {
                        v9 = 0;
                    }
                    if (v9 != 0) {
                        v6 = 1;
                    } else {
                        v6 = 0;
                    }
                } else {
                    v6 = 0;
                }
            }
            if (v6 != 0) {
                func_0203e5e8(a0, 0x285);
                return 1;
            }
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v10->mUnk_00 = v11;
            if ((u16) ((u32) (v11 << 0x10) >> 0x1f) == 0) {
                return 0;
            }
            func_0203e5e8(a0, 0x286);
            return 1;
        case 0:
            v12 = func_02027884((struct Unk02027884 *) a0, v1);
            switch (v12) {
                default:
                    if (v12 == 2) {
                        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                        func_0202706c((struct Unk0200cf88 *) v1, 0x1c);
                    }
                    break;
                case 1:
                    func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                    func_0202706c((struct Unk0200cf88 *) v1, 0x1c);
                    break;
                case 0:
                    func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                    func_0202706c((struct Unk0200cf88 *) v1, 0x1d);
                    break;
            }
            func_0203e5e8(a0, 0x288);
            return 1;
    }
}

// non-matching: size: 8 bytes smaller (0x570 vs 0x578); 84 words differ (first +0x10)
struct Unk02027f7c *func_02053508(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    struct Unk02027f7c *v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;
    s32 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    u16 v13;
    struct Unk02027f7c *v14;
    struct Unk02027f7c *v15;
    struct Unk02027f7c *v16;
    struct Unk0214da84 *v17;
    s32 v18;
    u16 v19;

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
                    v7 = data_0214da84;
                    v8 = v7->mUnk_00 * 0x10dcd + 1;
                    v7->mUnk_00 = v8;
                    v9 = (u32) (v8 << 0x10) >> 0x1f;
                    switch (v9) {
                        case 0:
                            func_02035fcc(a1, (s16) a0->mUnk_88);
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
                            func_02035fcc(a0, (s16) a1->mUnk_88);
                            func_0203e5e8(a0, 0x273);
                            func_02035fcc(a1, (s16) a0->mUnk_88);
                            func_0202706c(a1, 0x16);
                            return (struct Unk02027f7c *) 1;
                        default:
                            return 0;
                    }
                    break;
            }
            break;
        case 0x287:
            v10 = func_02027700(a0, a1);
            switch (v10) {
                default:
                    if (v10 != 1) {
                        return 0;
                    }
                    v11 = data_0214da84;
                    v12 = v11->mUnk_00 * 0x10dcd + 1;
                    v13 = (u32) (v12 << 0x10) >> 0x1e;
                    v11->mUnk_00 = v12;
                    switch (v13) {
                        case 0:
                            v14 = func_02036258(a0);
                            if ((func_0204469c() & 4) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v14) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x289);
                            return (struct Unk02027f7c *) 1;
                        case 1:
                            v15 = func_02036258(a0);
                            if ((func_0204469c() & 8) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v15) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x28f);
                            return (struct Unk02027f7c *) 1;
                        case 2:
                            v16 = func_02036258(a0);
                            if ((func_0204469c() & 0x20) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v16) {
                                return 0;
                            }
                            v17 = data_0214da84;
                            v18 = v17->mUnk_00 * 0x10dcd + 1;
                            v17->mUnk_00 = v18;
                            v19 = (u32) (v18 << 0x10) >> 0x1f;
                            switch (v19) {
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
                        case 3:
                            if ((func_0204469c() & 0x80) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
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
        case 0x288:
            return 0;
    }
}
