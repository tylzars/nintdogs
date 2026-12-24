#include "code_02054b30.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02057764.h"
#include "main/code_02057148.h"
#include "main/code_02057d5c.h"

struct Unk02027f7c *func_02055440(struct Unk02037130 *a0, struct Unk0200cf88 *a1, s32 a2) {
    s32 v1;

    if (!a1) {
        return 0;
    }
    v1 = a0->mUnk_8b;
    switch (v1) {
        case 0:
            return func_02057d5c((struct Unk0200cf88 *) a0, a1, a2);
        case 1:
        case 2:
            return func_02057764((struct Unk0200cf88 *) a0, a1, a2);
        case 3:
            return func_02057148((struct Unk0200cf88 *) a0, a1, a2);
        default:
            return 0;
    }
}

struct Unk02027f7c *func_02055368(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 1) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    v4 = (u32) (v3 << 0x10) >> 0x1f;
    switch (v4) {
        case 0:
            func_0203e5e8(a0, 0x278);
            return (struct Unk02027f7c *) 1;
        case 1:
            func_0203e5e8(a0, 0x279);
            return (struct Unk02027f7c *) 1;
        default:
            return 0;
    }
}

// non-matching: size: 16 bytes larger (0x4cc vs 0x4bc); 49 words differ (first +0x4c)
s32 func_02054eac(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk0214da84 *v20;
    s32 v21;
    u16 v22;
    s32 v23;

    v1 = func_02036258(a0);
    if (!v1) {
        return 0;
    }
    if (func_0202daec(a0) >= 0xd) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        v2 = func_020276f8((struct Unk0200cf88 *) v1);
        v3 = a0->mUnk_ea;
        if (v3 >= 0x26c && v3 <= 0x26f && a0->mUnk_13e == v2) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        if (v4 != 0) {
            v5 = 1;
        } else {
            if (v3 >= 0x259 && v3 <= 0x25f) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                v7 = a0->mUnk_ee;
                if (v7 >= 0x26c && v7 <= 0x26f && a0->mUnk_13e == v2) {
                    v8 = 1;
                } else {
                    v8 = 0;
                }
                if (v8 != 0) {
                    v5 = 1;
                } else {
                    v5 = 0;
                }
            } else {
                v5 = 0;
            }
        }
        if (v5 != 0) {
            func_0203e5e8(a0, 0x27c);
            return 1;
        }
        if (v1->mUnk_ea != 0x279) {
            func_0203e5e8(a0, 0x27c);
            return 1;
        }
        v9 = data_0214da84;
        v10 = v9->mUnk_00 * 0x10dcd + 1;
        v9->mUnk_00 = v10;
        v11 = (u32) ((u16) v10 * 3) >> 0x10;
        switch (v11) {
            case 0:
                func_0203e5e8(a0, 0x27c);
                return 1;
            case 1:
                func_0203e5e8(a0, 0x27d);
                return 1;
            case 2:
                return 0;
            default:
                return 0;
        }
    } else {
        v12 = func_02027884((struct Unk02027884 *) a0, v1);
        switch (v12) {
            default:
                if (v12 != 2) {
                    return 0;
                }
                if (v1->mUnk_ea == 0x279) {
                    func_0203e5e8(a0, 0x27f);
                    return 1;
                }
                func_0203e5e8(a0, 0x27e);
                return 1;
            case 1:
                v13 = func_020276f8((struct Unk0200cf88 *) v1);
                v14 = a0->mUnk_ea;
                if (v14 >= 0x26c && v14 <= 0x26f && a0->mUnk_13e == v13) {
                    v15 = 1;
                } else {
                    v15 = 0;
                }
                if (v15 != 0) {
                    v16 = 1;
                } else {
                    if (v14 >= 0x259 && v14 <= 0x25f) {
                        v17 = 1;
                    } else {
                        v17 = 0;
                    }
                    if (v17 != 0) {
                        v18 = a0->mUnk_ee;
                        if (v18 >= 0x26c && v18 <= 0x26f && a0->mUnk_13e == v13) {
                            v19 = 1;
                        } else {
                            v19 = 0;
                        }
                        if (v19 != 0) {
                            v16 = 1;
                        } else {
                            v16 = 0;
                        }
                    } else {
                        v16 = 0;
                    }
                }
                if (v16 != 0) {
                    func_0203e5e8(a0, 0x27c);
                    return 1;
                }
                if (v1->mUnk_ea != 0x279) {
                    func_0203e5e8(a0, 0x27c);
                    return 1;
                }
                v20 = data_0214da84;
                v21 = v20->mUnk_00 * 0x10dcd + 1;
                v20->mUnk_00 = v21;
                v22 = (u32) ((u16) v21 * 3) >> 0x10;
                switch (v22) {
                    case 0:
                        func_0203e5e8(a0, 0x27c);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x27d);
                        return 1;
                    case 2:
                        return 0;
                    default:
                        return 0;
                }
                break;
            case 0:
                v23 = func_02027884((struct Unk02027884 *) a0, v1);
                switch (v23) {
                    default:
                        if (v23 == 2) {
                            func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                            func_0202706c((struct Unk0200cf88 *) v1, 0x19);
                        }
                        break;
                    case 1:
                        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                        func_0202706c((struct Unk0200cf88 *) v1, 0x19);
                        break;
                    case 0:
                        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                        func_0202706c((struct Unk0200cf88 *) v1, 0x1a);
                        break;
                }
                func_0203e5e8(a0, 0x280);
                return 1;
        }
    }
}

// non-matching: size: 4 bytes smaller (0x378 vs 0x37c); 47 words differ (first +0x10)
struct Unk02027f7c *func_02054b30(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk02027f7c *v6;
    struct Unk02027f7c *v7;
    struct Unk02027f7c *v8;
    struct Unk02027f7c *v9;
    struct Unk0214da84 *v10;
    s32 v11;
    u16 v12;

    v1 = a1->mUnk_ea;
    if (v1 != 0x27e && v1 != 0x27f) {
        return 0;
    }
    v2 = func_02027700(a0, a1);
    switch (v2) {
        default:
            if (v2 != 1) {
                return 0;
            }
            v3 = data_0214da84;
            v4 = v3->mUnk_00 * 0x10dcd + 1;
            v5 = (u32) (v4 << 0x10) >> 0x1e;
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
                default:
                    return 0;
            }
            break;
        case 0:
            func_02035fd8(a0);
            return func_0202f9a0(a0);
        case -1:
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v12 = (u32) (v11 << 0x10) >> 0x1e;
            v10->mUnk_00 = v11;
            switch (v12) {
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
