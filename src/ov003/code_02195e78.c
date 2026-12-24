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

static inline s32 func_ov003_02195e78_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_02195e78_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_02195e78_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

static inline u16 func_ov003_02196680_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_ov003_02196034_inline(struct Unk0200cf88 *a0, s32 a1) {
    if ((a0->mUnk_b6 & a1) != 0) {
        a0->mUnk_b6 &= ~a1;
        return 1;
    }
    return 0;
}

static inline s32 func_ov003_02196034_inline2(void) {
    s32 v1;

    v1 = data_02159e7c->mUnk_00;
    return v1 == 0xa ? 1 : v1 == 1;
}

static inline s32 func_ov003_02196034_inline3(s32 a0) {
    if (func_ov003_02196034_inline2() == 0) {
        return 0;
    }
    if (a0 < 0x3e8) {
        return 0;
    }
    if (a0 < 0xfa0) {
        if (a0 - 0x3e8 < func_ov003_02196680_inline(0xbb8)) {
            return 1;
        }
        return 0;
    }
    return 1;
}

s32 func_ov003_02196680(struct Unk0200cf88 *a0, struct Unk0202a610 *a1) {
    if (!a1) {
        return 0;
    }
    if (func_02027c58(a0, 1) != 0) {
        switch (func_ov003_02196680_inline(2)) {
            case 0:
                if ((func_020a71f0(a0, a1) & 1) != 0) {
                    func_0203e5e8(a0, 0x3d6);
                    return 1;
                }
                break;
            case 1:
                if ((func_020a71f0(a0, a1) & 2) != 0) {
                    func_0203e5e8(a0, 0x3d7);
                    return 1;
                }
                break;
        }
    } else if ((func_020a71f0(a0, a1) & 4) != 0) {
        func_0203e5e8(a0, 0x3d8);
        return 1;
    }
    switch (func_ov003_02196680_inline(3)) {
        case 0:
            if ((func_020a71f0(a0, a1) & 1) != 0) {
                func_0203e5e8(a0, 0x3d6);
                return 1;
            }
            break;
        case 1:
            if ((func_020a71f0(a0, a1) & 2) != 0) {
                func_0203e5e8(a0, 0x3d7);
                return 1;
            }
            break;
        case 2:
            if ((func_020a71f0(a0, a1) & 4) != 0) {
                func_0203e5e8(a0, 0x3d8);
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_ov003_021964c0(struct Unk0200cf88 *a0, struct Unk0202a610 *a1, s32 a2) {
    func_02035fcc(a0, (s16) (a1->mUnk_88 + 3));
    switch (a2) {
        case 0:
        case 1:
        case 2:
        case 3:
            if (func_02027c58(a0, 1) != 0 && (func_020a71f0(a0, a1) & 1) != 0) {
                func_0203e5e8(a0, 0x3d6);
                return 1;
            }
            func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
            return 1;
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
                return 1;
            }
            if ((func_020a71f0(a0, a1) & 4) != 0) {
                func_0203e5e8(a0, 0x3d8);
                return 1;
            }
            if ((func_020a71f0(a0, a1) & 8) != 0) {
                func_0203e5e8(a0, 0x3d9);
                return 1;
            }
            func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
            return 1;
    }
    return 0;
}

s32 func_ov003_02196338(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_fa - 0x24;
    switch (v1) {
        case 0:
            a0->mUnk_948 = 0;
            func_ov003_02198408(a0);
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

struct Unk02027f7c *func_ov003_02196034(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk0202a610 *v3;
    s32 v4;
    s32 v5;

    if (a0->mUnk_fa == 0x25) {
        if (func_ov003_02196034_inline(a0, 8) != 0) {
            func_02027e54((struct Unk02014188 *) a0, 3, 0x19);
        }
        a0->mUnk_93 = 0;
        a0->mUnk_948 = 5;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_02196338(a0) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (a1 != 0) {
        v3 = func_020350fc(a0);
        if (v3) {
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
                    if (func_ov003_02196034_inline3(v5) != 0) {
                        a0->mUnk_488 = 0;
                        if (func_02034430(a0, v3, 1) != 0) {
                            if (func_ov003_02196034_inline(a0, 0x10) != 0) {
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
        if (a0->mUnk_fa == 0x23) {
            func_0203e5e8(a0, 0x3f7);
            a0->mUnk_fa = 0;
            return (struct Unk02027f7c *) 1;
        }
        if (func_ov003_02198408(a0) != 0) {
            return (struct Unk02027f7c *) 1;
        }
        return func_0202fa5c(a0);
    }
    return 0;
}

s32 func_ov003_02195e78(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v5;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_02195e78_inline2(a0, v1) != 0) {
        return 1;
    }
    if (func_ov003_02196338(a0) != 0) {
        return 1;
    }
    if (v1 && func_020362a8(a0, v1) != 2) {
        func_ov003_02198408(a0);
        return 1;
    }
    v5 = v1->mUnk_98;
    if (a0->mUnk_88 != v5) {
        if (func_01ffdb08(v5) != 0) {
            func_02035fcc(a0, (s16) v5);
            func_0204e860(a0);
            return 1;
        }
        func_ov003_02198408(a0);
        return 1;
    }
    return 0;
}
