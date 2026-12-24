#include "main/code_0202e1e0.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202dabc.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

static inline BOOL func_0202e1e0_inline(struct Unk0202db08 *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return TRUE;
    }
    if (a0->mUnk_f0 == 0x57) {
        return TRUE;
    }
    if (a0->mUnk_ea >= 0xf && a0->mUnk_ea <= 0x4b) {
        return TRUE;
    }
    if (a0->mUnk_ea >= 0x119 && a0->mUnk_ea <= 0x13c) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_0202e1e0_inline2(struct Unk0202db08 *a0) {
    if (func_0202e1e0_inline(a0)) {
        return FALSE;
    }
    if (a0->mUnk_ea >= 0x478 && a0->mUnk_ea <= 0x47e) {
        return FALSE;
    }
    if (a0->mUnk_ea >= 0x4c7 && a0->mUnk_ea <= 0x4ca) {
        return FALSE;
    }
    if (a0->mUnk_f0 == 0x53) {
        return FALSE;
    }
    if (a0->mUnk_f0 == 0x54) {
        return FALSE;
    }
    return TRUE;
}

static inline void func_0202e1e0_inline3(struct Unk0202db08 *a0, s32 a1) {
    if (func_0202e1e0_inline2(a0)) {
        a0->mUnk_a8 = 0;
        a0->mUnk_112 = 0;
        a0->mUnk_f0 = 0xb;
        a0->mUnk_a5 = a1;
    }
}

static inline u16 func_0202e1e0_inline4(u16 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) ((u16) b * a0) >> 0x10;
}

BOOL func_0202e1e0(struct Unk0202db08 *a0, s32 a1, u32 a2) {
    switch (a1) {
        case 0:
            if (a2 > 0x3000 && a2 <= 0x5000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1e1;
                    return TRUE;
                }
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x225;
                    return TRUE;
                }
                a0->mUnk_ea = 0x224;
                func_0202e1e0_inline3(a0, 5);
                return TRUE;
            }
            if (a2 > 0x5000 && a2 <= 0xb000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x224;
                    func_0202e1e0_inline3(a0, 3);
                    return TRUE;
                }
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x224;
                    func_0202e1e0_inline3(a0, 3);
                    return TRUE;
                }
                a0->mUnk_ea = 0x224;
                func_0202e1e0_inline3(a0, 4);
                return TRUE;
            }
            if (a2 > 0xb000 && a2 <= 0xd000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1e2;
                    return TRUE;
                }
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x226;
                    return TRUE;
                }
                a0->mUnk_ea = 0x224;
                func_0202e1e0_inline3(a0, 6);
                return TRUE;
            }
            if ((data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) || a0->mUnk_9e8->mUnk_64e < 0x1f4) {
                a0->mUnk_ea = 0x1df;
                return TRUE;
            }
            if (a0->mUnk_8b != 5) {
                if (func_0202e1e0_inline4(5) == 0) {
                    a0->mUnk_ea = 0x224;
                    func_0202e1e0_inline3(a0, 1);
                    return TRUE;
                }
                a0->mUnk_ea = 0x1df;
                return TRUE;
            }
            return FALSE;
        case 1:
            if (a2 > 0x3000 && a2 <= 0x7000) {
                a0->mUnk_ea = 0x230;
                return TRUE;
            }
            if (a2 > 0x7000 && a2 <= 0x9000) {
                a0->mUnk_ea = 0x22f;
                return TRUE;
            }
            if (a2 > 0x9000 && a2 <= 0xd000) {
                a0->mUnk_ea = 0x231;
                return TRUE;
            }
            a0->mUnk_ea = 0x1e4;
            return TRUE;
        case 2:
            a0->mUnk_ea = 0x233;
            return TRUE;
        case 3:
            if (a2 > 0x3000 && a2 <= 0x7000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1f0;
                    return TRUE;
                }
                a0->mUnk_ea = 0x237;
                return TRUE;
            }
            if (a2 > 0x7000 && a2 <= 0x9000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1ef;
                    return TRUE;
                }
                a0->mUnk_ea = 0x236;
                return TRUE;
            }
            if (a2 > 0x9000 && a2 <= 0xd000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1f1;
                    return TRUE;
                }
                a0->mUnk_ea = 0x238;
                return TRUE;
            }
            if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                a0->mUnk_ea = 0x1ee;
                return TRUE;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x235;
                return TRUE;
            }
            return FALSE;
        case 4:
            if (a2 > 0x3000 && a2 <= 0x7000) {
                a0->mUnk_ea = 0x23b;
                return TRUE;
            }
            if (a2 > 0x7000 && a2 <= 0x9000) {
                return FALSE;
            }
            if (a2 > 0x9000 && a2 <= 0xd000) {
                a0->mUnk_ea = 0x23c;
                return TRUE;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x23a;
                return TRUE;
            }
            return FALSE;
        case 5:
            if (a2 > 0x3000 && a2 <= 0x9000) {
                return FALSE;
            }
            if (a2 > 0x9000 && a2 <= 0xe000) {
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x241;
                    return TRUE;
                }
                return FALSE;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x243;
                return TRUE;
            }
            return FALSE;
        case 6:
            if (a2 > 0x2000 && a2 <= 0x7000) {
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x242;
                    return TRUE;
                }
                return FALSE;
            }
            if (a2 > 0x7000 && a2 <= 0xd000) {
                return FALSE;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x244;
                return TRUE;
            }
            return FALSE;
        case 7:
            if (a2 > 0x2000 && a2 <= 0x8000) {
                return FALSE;
            }
            if (a2 > 0x8000 && a2 <= 0xd000) {
                a0->mUnk_ea = 0x247;
                return TRUE;
            }
            a0->mUnk_ea = 0x251;
            return TRUE;
        case 8:
            if (a2 > 0x3000 && a2 <= 0x8000) {
                a0->mUnk_ea = 0x248;
                return TRUE;
            }
            if (a2 > 0x8000 && a2 <= 0xe000) {
                return FALSE;
            }
            a0->mUnk_ea = 0x252;
            return TRUE;
    }
    return FALSE;
}
