#include "code_0202dabc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02028490.h"
#include "code_02009688.h"
#include "code_0202a610.h"
#include "fixed_arctangent.h"
#include "main/code_0202e1e0.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

s32 func_0202dff8(s32 a0, u32 a1) {
    switch (a0) {
        case 0:
            if (a1 > 0x3000 && a1 <= 0x5000) {
                return 3;
            }
            if (a1 > 0x5000 && a1 <= 0xb000) {
                return 2;
            }
            if (a1 > 0xb000 && a1 <= 0xd000) {
                return 4;
            }
            return 1;
        case 1:
            if (a1 > 0x3000 && a1 <= 0x5000) {
                return 3;
            }
            if (a1 > 0x5000 && a1 <= 0xb000) {
                return 2;
            }
            if (a1 > 0xb000 && a1 <= 0xd000) {
                return 4;
            }
            return 1;
        case 2:
            return 0;
        case 3:
            if (a1 > 0x4000 && a1 <= 0x7000) {
                return 3;
            }
            if (a1 > 0x7000 && a1 <= 0x9000) {
                return 2;
            }
            if (a1 > 0x9000 && a1 <= 0xc000) {
                return 4;
            }
            return 1;
        case 4:
            if (a1 > 0x3000 && a1 <= 0x7000) {
                return 3;
            }
            if (a1 > 0x7000 && a1 <= 0x9000) {
                return 0;
            }
            if (a1 > 0x9000 && a1 <= 0xd000) {
                return 4;
            }
            return 1;
        case 5:
            if (a1 != 0 && a1 <= 0x3000) {
                return 3;
            }
            if (a1 > 0x3000 && a1 <= 0x9000) {
                return 0;
            }
            if (a1 > 0x9000 && a1 <= 0xe000) {
                return 4;
            }
            return 1;
        case 6:
            if (a1 != 0 && a1 <= 0x2000) {
                return 1;
            }
            if (a1 > 0x2000 && a1 <= 0x7000) {
                return 3;
            }
            if (a1 > 0x7000 && a1 <= 0xd000) {
                return 0;
            }
            return 4;
        case 7:
            return 0;
        case 8:
            return 0;
        default:
            return 0;
    }
}

s32 func_0202dfe4(struct Unk0200cf88 *a0) {
    return a0->mUnk_8d >= 5;
}

s32 func_0202dfb0(struct Unk0200cf88 *a0) {
    if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 2) {
        return 1;
    }
    return 0;
}

s32 func_0202df7c(void *a0) {
    struct Unk02028ca0 *v1 = a0;

    if (data_02159e7c->mUnk_00 == 0x11 && v1->mUnk_9e8->mUnk_72 == 4) {
        return 1;
    }
    return 0;
}

static inline u16 func_0202dbc4_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_0202dbc4_inline2(u32 a0) {
    if (func_0202dbc4_inline(0x64) < a0) {
        return 1;
    }
    return 0;
}

static inline s32 func_0202dbc4_inline3(struct Unk0202db08 *a0) {
    switch (a0->mUnk_8b) {
        case 0:
        case 1:
        case 3:
            switch (a0->mUnk_8e) {
                case 2:
                    return 1;
                case 4:
                    return func_0202dbc4_inline2(0x5a);
                case 3:
                    return func_0202dbc4_inline2(0x50);
                case 0:
                    return func_0202dbc4_inline2(0x46);
                case 1:
                    return func_0202dbc4_inline2(0x3c);
                default:
                    break;
            }
            break;
        case 4:
        case 5:
            return 1;
        case 2:
            return 0;
        default:
            break;
    }
    return 0;
}

static inline s32 func_0202dbc4_inline4(struct Unk0202db08 *a0) {
    s32 v1;

    v1 = 0;
    if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
        v1 = 1;
    }
    return v1;
}

s32 func_0202dbc4(struct Unk0202db08 *a0) {
    s32 v1;

    if (func_0202dbc4_inline4(a0)) {
        return 1;
    }
    if (data_02159e7c->mUnk_00 == 0xa) {
        v1 = func_0202dbc4_inline3(a0) != 0;
        if (v1 == 0) {
            return v1;
        }
        return func_0202dbc4_inline2(0x46);
    }
    return func_0202dbc4_inline3(a0);
}

static inline s32 func_0202db08_inline(u16 *a0) {
    s32 v1 = data_02159e94->mUnk_94;
    s32 v2 = data_02159e94->mUnk_98;

    if (v1 * v1 + v2 * v2 <= 25) {
        return 0;
    }
    *a0 = FX_Atan2Idx(v1, v2);
    return 1;
}

s32 func_0202db08(void *a0, s32 a1) {
    struct Unk0202db08 *v3 = a0;
    u16 v1;
    s32 v2;

    if (func_0202db08_inline(&v1)) {
        if (func_0202dbc4(v3)) {
            return func_0202e1e0(v3, a1, v1);
        }
        v2 = func_0202dff8(a1, v1);
        if (v2 == 0) {
            return 0;
        }
        v3->mUnk_ea = v2 + 0x1de + (s16) a1 * (s16) 5;
        return 1;
    }
    return 0;
}

s32 func_0202daec(struct Unk0200cf88 *a0) {
    return data_0213b3e0[a0->mUnk_152[0]].mUnk_07;
}

s32 func_0202dabc(struct Unk0200cf88 *a0) {
    return (s16) ((s32 *) &data_02139dd0)[data_0213b3e0[a0->mUnk_152[0]].mUnk_07];
}
