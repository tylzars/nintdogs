#include "ov003/code_02195e78.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_02034430.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_0203820c.h"
#include "code_0203de80.h"
#include "code_0204e4c4.h"
#include "code_020a6d78.h"
#include "code_020ab418.h"
#include "itcm/code_01ffd8f8.h"
#include "ov003/code_0219803c.h"

// non-matching: size: 36 bytes larger (0x220 vs 0x1fc); 52 words differ (first +0x2c)
s32 func_ov003_02196680(struct Unk0200cf88 *a0, struct Unk0202a610 *a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;

    if (!a1) {
        return 0;
    }
    if (func_02027c58(a0, 1) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        v3 = (u32) (v2 << 0x10) >> 0x1f;
        switch (v3) {
            case 0:
                if ((func_020a71f0(a0, a1) & 1) != 0) {
                    func_0203e5e8(a0, 0x3d6);
                    return 1;
                }
            l63:;
                v4 = data_0214da84;
                v5 = v4->mUnk_00 * 0x10dcd + 1;
                v4->mUnk_00 = v5;
                v6 = (u32) ((u16) v5 * 3) >> 0x10;
                switch (v6) {
                    case 0:
                        if ((func_020a71f0(a0, a1) & 1) != 0) {
                            func_0203e5e8(a0, 0x3d6);
                            return 1;
                        }
                        return 0;
                    case 1:
                        if ((func_020a71f0(a0, a1) & 2) != 0) {
                            func_0203e5e8(a0, 0x3d7);
                            return 1;
                        }
                        return 0;
                    case 2:
                        if ((func_020a71f0(a0, a1) & 4) != 0) {
                            func_0203e5e8(a0, 0x3d8);
                            return 1;
                        }
                        return 0;
                    default:
                        return 0;
                }
                break;
            case 1:
                if ((func_020a71f0(a0, a1) & 2) != 0) {
                    func_0203e5e8(a0, 0x3d7);
                    return 1;
                }
                goto l63;
            default:
                goto l63;
        }
    } else if ((func_020a71f0(a0, a1) & 4) != 0) {
        func_0203e5e8(a0, 0x3d8);
        return 1;
    }
    goto l63;
}

// non-matching: size: 36 bytes smaller (0x19c vs 0x1c0); 48 words differ (first +0x2c)
void func_ov003_021964c0(struct Unk0200cf88 *a0, struct Unk0202a610 *a1, s32 a2) {
    func_02035fcc(a0, (s16) (a1->mUnk_88 + 3));
    switch (a2) {
        case 0:
        case 1:
        case 2:
        case 3:
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xd:
        case 0xe:
            if (func_02027c58(a0, 1) != 0 && (func_020a71f0(a0, a1) & 2) != 0) {
                func_0203e5e8(a0, 0x3d7);
                return;
            }
            if ((func_020a71f0(a0, a1) & 4) != 0) {
                func_0203e5e8(a0, 0x3d8);
                return;
            }
            if ((func_020a71f0(a0, a1) & 8) != 0) {
                func_0203e5e8(a0, 0x3d9);
                return;
            }
            func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
            return;
        case 0xb:
        case 0xc:
        default:
            return;
    }
    if (func_02027c58(a0, 1) != 0 && (func_020a71f0(a0, a1) & 1) != 0) {
        func_0203e5e8(a0, 0x3d6);
        return;
    }
    func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
}

s32 func_ov003_02196338(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_fa - 0x24;
    switch (v1) {
        case 0:
            a0->mUnk_948 = 0;
            func_ov003_02198408((struct Unk02027f7c *) a0);
            a0->mUnk_fa = 0;
            return 1;
        case 2:
            a0->mUnk_948 = 8;
            func_0203e5e8(a0, 0x3de);
            a0->mUnk_fa = 0;
            return 1;
        case 5:
            a0->mUnk_948 = 4;
            a0->mUnk_48c = 0;
            a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 = 0;
            a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = 0;
            a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 = 0;
            func_0203e5e8(a0, 0x3b0);
            a0->mUnk_fa = 0;
            return 1;
        case 6:
            a0->mUnk_948 = 1;
            func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
            a0->mUnk_fa = 0;
            return 1;
        case 8:
            a0->mUnk_948 = 0x10;
            func_0203e5e8(a0, 0x419);
            a0->mUnk_fa = 0;
            return 1;
        case 7:
            a0->mUnk_948 = 0x10;
            func_0203e5e8(a0, 0x416);
            a0->mUnk_fa = 0;
            return 1;
        case 9:
            a0->mUnk_948 = 2;
            func_0203e5e8(a0, 0x414);
            a0->mUnk_fa = 0;
            return 1;
        case 1:
        case 3:
        case 4:
        default:
            return 0;
    }
}

// non-matching: size: 4 bytes larger (0x308 vs 0x304); 83 words differ (first +0x1c)
struct Unk02027f7c *func_ov003_02196034(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0202a610 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    if (a0->mUnk_fa == 0x25) {
        v1 = a0->mUnk_b6;
        if ((v1 & 8) != 0) {
            a0->mUnk_b6 = v1 & ~8;
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (v2 != 0) {
            func_02027e54((struct Unk02014188 *) a0, 3, 0x19);
        }
        a0->mUnk_93 = 0;
        a0->mUnk_948 = 5;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_02196338(a0) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (a1 == 0) {
        return 0;
    }
    v3 = func_020350fc(a0);
    if (!v3) {
        if (a0->mUnk_fa != 0x23) {
            if (func_ov003_02198408((struct Unk02027f7c *) a0) != 0) {
                return (struct Unk02027f7c *) 1;
            }
            return func_0202fa5c(a0);
        }
        func_0203e5e8(a0, 0x3f7);
        a0->mUnk_fa = 0;
        return (struct Unk02027f7c *) 1;
    }
    v4 = v3->mUnk_96;
    switch (v4) {
        case 3:
            func_0203e5e8(a0, 0x43c);
            a0->mUnk_fa = 0;
            return (struct Unk02027f7c *) 1;
        case 0xe:
            func_0203e5e8(a0, 0x428);
            a0->mUnk_fa = 0;
            return (struct Unk02027f7c *) 1;
        default:
            v5 = func_02027eb8(a0, 4);
            v6 = data_02159e7c->mUnk_00;
            v7 = v6 == 0xa ? 1 : v6 == 1;
            if (v7 == 0) {
                v10 = 0;
            } else if (v5 < 0x3e8) {
                v10 = 0;
            } else if (v5 < 0xfa0) {
                v8 = data_0214da84;
                v9 = v8->mUnk_00 * 0x10dcd + 1;
                v10 = (u32) ((u16) v9 * 0xbb8) >> 0x10 << 0x10;
                v11 = v5 - 0x3e8;
                if (v11 < v10 >> 0x10) {
                    v10 = 1;
                }
                v8->mUnk_00 = v9;
                if (v11 >= v10 >> 0x10) {
                    v10 = 0;
                }
            } else {
                v10 = 1;
            }
            if (v10 != 0) {
                a0->mUnk_488 = 0;
                if (func_02034430(a0, v3, 1) != 0) {
                    v12 = a0->mUnk_b6;
                    if ((v12 & 0x10) != 0) {
                        a0->mUnk_b6 = v12 & ~0x10;
                        v13 = 1;
                    } else {
                        v13 = 0;
                    }
                    if (v13 != 0) {
                        func_02027e54((struct Unk02014188 *) a0, 4, 0x32);
                    }
                }
                func_0203e5e8(a0, (s16) (func_02038588(a0, func_02027eb8(a0, 4)) + 0x3ba));
            } else {
                func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
            }
            a0->mUnk_fa = 0;
            return (struct Unk02027f7c *) 1;
    }
}

// non-matching: size: 24 bytes larger (0x1d4 vs 0x1bc); 31 words differ (first +0x14)
s32 func_ov003_02195e78(struct Unk0200cf88 *a0) {
    struct Unkov003_02195e78Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (struct Unkov003_02195e78Z *) func_020361ac((struct Unk02027f7c *) a0);
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v4 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v4 = 0;
    } else if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v4 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v1) == 0) {
            v4 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v4 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return 1;
    }
    if (func_ov003_02196338(a0) != 0) {
        return 1;
    }
    if (v1 && func_020362a8(a0, v1) != 2) {
        func_ov003_02198408((struct Unk02027f7c *) a0);
        return 1;
    }
    v5 = v1->mUnk_98;
    if (a0->mUnk_88 == v5) {
        return 0;
    }
    if (func_01ffdb08(v5) == 0) {
        func_ov003_02198408((struct Unk02027f7c *) a0);
        return 1;
    }
    func_02035fcc(a0, (s16) v5);
    func_0204e860(a0);
    return 1;
}
