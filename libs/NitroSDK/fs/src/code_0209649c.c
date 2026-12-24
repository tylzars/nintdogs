#include "code_0209649c.h"
#include "code_020703a4.h"
#include "code_02093e00.h"
#include "code_02095290.h"
#include "code_02096a2c.h"
#include "code_02098c60.h"
#include "code_02099940.h"
#include "main/code_020959b8.h"
#include "code_02070e7c.h"
#include "code_02073090.h"
#include "code_02088ee4.h"
#include "code_02094890.h"
#include "code_020976e8.h"

s32 func_020969e4(void) {
    s32 v1;

    v1 = data_021545e8;
    if (v1 == 5 || v1 == 6 || data_0215460c != 0) {
        return -0xb;
    }
    return data_0213d178;
}

s32 func_02096930(void) {
    s32 v1;
    s32 v2;

    v1 = data_021545e8;
    if (v1 == 5 || v1 == 6 || data_0215460c != 0) {
        if (data_02154638 != 0 || data_0215460c != 0) {
            return -0xa;
        }
        v2 = v1 == 6 && data_021545e4 >= 3 && data_021545ec == 0;
        return v2 == 0 ? -8 : -9;
    }
    return data_0213d178;
}

void func_020968e8(void) {
    data_02154604 = data_0215465c;
    data_021545e8 = 2;
    data_02154600 = 0;
    data_0215464c = 0;
}

struct Unk02096518 {
    struct Unk02154664B *mUnk_00;
};

static inline void func_02096518_inline3(void) {
    data_02154604 = data_0215465c;
    data_021545e8 = 2;
    data_02154600 = 0;
    data_0215464c = 0;
}

static inline void func_02096518_inline2(s32 a0, s32 a1, s32 a2) {
    if (((struct Unk02096518 *) data_0215467c)[a0].mUnk_00->mUnk_94[a1].mUnk_04 == 1) {
        ((struct Unk02096518 *) data_0215467c)[a0].mUnk_00->mUnk_94[a1].mUnk_00 = a2;
    }
}

static inline void func_02096518_inline(s32 a0) {
    u32 v1;
    s32 j;

    v1 = data_02154670[a0];
    for (j = 0; v1 != 0; v1 >>= 1, j++) {
        func_02096518_inline2(a0, j, (v1 & 1) ? TRUE : FALSE);
    }
}

s32 func_02096518(void) {
    u32 i;
    s32 v1;
    s32 v2;
    u32 v4;
    u32 k;

    if (data_021545e8 == 4) {
        v1 = 0;
        for (i = 0; i < 3; i++) {
            if (data_0213d17c & (1 << i)) {
                func_02096518_inline(i);
                if (data_02154670[i] != 0) {
                    v1 = 1;
                }
            }
        }
        if (func_020998e8() == 0) {
            if (func_02094814(data_021545d8, data_0215465c, (struct Unk020940a0 *) &data_02154658, 0, data_021545fc) ==
                0) {
                func_020958c8(data_0215483c, data_0213d17c, 0);
                for (v2 = 0; v2 < 3; v2++) {
                    if (data_0213d17c & (1 << v2)) {
                        data_021546a4[v2] = data_0215483c[v2];
                    }
                }
                data_0213d170 = data_0213d17c;
            }
        } else if (v1 == 1) {
            data_02154638 = data_0213d17c;
            func_020999c8(data_0213d17c, 0x20000000);
            data_02154620 = 1;
        }
    } else {
        v4 = data_0213d174 >> 1;
        for (k = 0; k < 3; k++) {
            if (data_0213d174 & (1 << k)) {
                func_02096518_inline(k);
            }
        }
        if (func_020998e8() == 0) {
            v2 = func_02094814(data_021545d8, data_0215465c, (struct Unk020940a0 *) &data_02154658, 0, data_021545fc);
            func_02097a2c(data_02154608, 1, 0, 0x1f40, 0, data_02154658);
            func_02097ac0(0x39, 1, 0x3c, (u32) data_02154608);
            NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) (&data_0215460c), 0x13, 0x7c);
            NNS_SndPlayerSetVolume((NNSSndSeqPlayer **) (&data_0215460c), 0x40);
            if (v2 == 0) {
                func_020958c8(data_0215483c, data_0213d174, 0);
            }
            if (data_0215483c[v4].mUnk_80 != 0) {
                data_0213d178 = data_0215483c[v4].mUnk_00[0].mUnk_00;
            } else {
                data_0213d178 = data_0215483c[v4].mUnk_84;
            }
        }
        data_02154638 = data_0213d174;
        func_020999c8(data_0213d174, 0x10000000);
        data_02154620 = 1;
    }
    if (func_020998e8() == 0) {
        func_02096518_inline3();
    }
    return 1;
}

void func_0209649c(void) {
    func_02097a2c(data_02154608, 1, 0, 0x1f40, 0, data_02154658);
    func_02097ac0(0x39, 1, 0x3c, (u32) data_02154608);
    NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) (&data_0215460c), 0x13, 0x7c);
    NNS_SndPlayerSetVolume((NNSSndSeqPlayer **) (&data_0215460c), 0x40);
}
