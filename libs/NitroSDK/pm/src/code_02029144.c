#include "code_02029144.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_020a54c0.h"
#include "main/code_020dbb00.h"
#include "registers.h"

s32 func_02029874(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_8b != 2) {
        goto done;
    }
    v1 = data_02139c48[a0->mUnk_8d];
    v2 = a0->mUnk_9e8->mUnk_18[5];
    if (v2 > v1) {
        a0->mUnk_ea = a1 + 0x1d5;
        return 1;
    }
done:
    return 0;
}

static inline s32 func_0202938c_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_0202938c_inline2(s32 a0, s32 a1) {
    return func_0202938c_inline(func_0202938c_inline(a0, a0), a1);
}

static inline s32 func_0202938c_inline3(s32 a0) {
    return a0 == func_020a5d54() && a0 == data_0214da84->mUnk_07;
}

s32 func_0202958c(struct Unk02012dc8 *a0) {
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && func_0202938c_inline3(a0->mUnk_88)) {
        if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_378,
                          func_0202938c_inline2(a0->mUnk_9e8->mUnk_08, 0x1004)) != 0 ||
            func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_384,
                          func_0202938c_inline2(a0->mUnk_9e8->mUnk_08, 0x14d2)) != 0) {
            a0->mUnk_ea = a0->mUnk_484 + 0x220;
            return 1;
        }
        if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                          func_0202938c_inline2(a0->mUnk_9e8->mUnk_08, 0x14d2)) != 0 ||
            func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_324,
                          func_0202938c_inline2(a0->mUnk_9e8->mUnk_08, 0x19a)) != 0 ||
            func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_330,
                          func_0202938c_inline2(a0->mUnk_9e8->mUnk_08, 0x19a)) != 0 ||
            func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_360,
                          func_0202938c_inline2(a0->mUnk_9e8->mUnk_08, 0x802)) != 0) {
            a0->mUnk_ea = 0x217;
            return 1;
        }
    }
    return 0;
}

s32 func_0202938c(struct Unk02012dc8 *a0) {
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && func_0202938c_inline3(a0->mUnk_88)) {
        if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_30c[a0->mUnk_484],
                          func_0202938c_inline2(a0->mUnk_9e8->mUnk_08, 0x334)) != 0) {
            a0->mUnk_ea = a0->mUnk_484 + 0x21c;
            return 1;
        }
        if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &((struct Unk0202938cB *) a0->mUnk_324)[a0->mUnk_484],
                          func_0202938c_inline2(a0->mUnk_9e8->mUnk_08, 0x19a)) != 0) {
            a0->mUnk_ea = a0->mUnk_484 + 0x21e;
            return 1;
        }
        if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_360,
                          func_0202938c_inline2(a0->mUnk_9e8->mUnk_08, 0x802)) != 0) {
            a0->mUnk_ea = a0->mUnk_484 + 0x213;
            return 1;
        }
    }
    return 0;
}

s32 func_0202937c(struct Unk0200cf88 *a0, s32 a1) {
    a0->mUnk_ea = a1 + 0x110;
    return 1;
}

s32 func_02029278(struct Unk02029144 *a0, s32 a1, s32 a2) {
    if (a1 <= 0) {
        return 1;
    }
    if (a1 >= 0x6f) {
        return 0;
    }
    switch (a1) {
        default:
            return 1;
        case 1:
            switch (a0->mUnk_8b) {
                case 0:
                case 4:
                    return 1;
                case 1:
                case 3:
                    return 1;
                case 2:
                    return 0;
                case 5:
                    return data_02159e94->mUnk_50 >> 0xd > 0x12c;
            }
        case 2:
            if (a2 != 0) {
                return 1;
            }
            return a0->mUnk_9e8->mUnk_2a + (data_02159e94->mUnk_50 >> 0xd) > 0x3e8;
        case 3:
            if (a2 != 0) {
                return 1;
            }
            return a0->mUnk_9e8->mUnk_30 + (data_02159e94->mUnk_50 >> 0xd) > 0x3e8;
    }
}

void func_02029248(struct Unk0202d3cc *a0) {
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

void func_02029190(struct Unk02029144 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    u8 *v3;
    u8 *v4;

    v1 = a1;
    if (a3 < 0) {
        return;
    }
    if (func_02029278(a0, a1, a2) == 0) {
        v1 = (s8) -v1;
    }
    v2 = a0->mUnk_f0;
    if (v2 > 0 && v2 < 0x6f) {
        if (v1 <= 0) {
            return;
        }
        if (v1 == v2) {
            return;
        }
    }
    v3 = &a0->mUnk_a8;
    *v3 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 0x6f;
    v4 = &a0->mUnk_a5;
    *v4 = 0;
    a0->mUnk_a3 = 0;
    *v3 = 1;
    a0->mUnk_f0 = v1;
    *v4 = a2;
    a0->mUnk_112 = a3;
}

void func_02029144(struct Unk02029144 *a0) {
    if (func_02029278(a0, (s16) -a0->mUnk_f0, a0->mUnk_a5) == 0) {
        return;
    }
    a0->mUnk_a8 = 0;
    a0->mUnk_f0 = -a0->mUnk_f0;
}
