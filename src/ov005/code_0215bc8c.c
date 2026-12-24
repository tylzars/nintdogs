#include "ov005/code_0215bc8c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0203de80.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_02164100.h"

static inline struct Unk021249c8 *func_ov005_0215bc8c_inline(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

static inline s32 func_ov005_0215bc8c_inline2(s32 a0) {
    struct Unk021249c8 *v0 = func_ov005_0215bc8c_inline(a0);

    if (v0 && v0->mUnk_8c.mUnk_0a == 0xa) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov005_0215bc8c_inline3(s32 a0) {
    struct Unk021249c8 *v0 = func_ov005_0215bc8c_inline(a0);

    if (v0 && v0->mUnk_8c.mUnk_0a == 9 && v0->mUnk_8c.mUnk_04 == 3) {
        return 1;
    }
    return 0;
}

s32 func_ov005_0215bc8c(struct Unk02027b28 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk021249c8 *v7;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 b0;
    Vec3 b12;
    u8 b24[16];

    v1 = NNS_G3dGlb.mUnk_60;
    v2 = NNS_G3dGlb.mUnk_6c;
    b0.x = NNS_G3dGlb.mUnk_54;
    b0.y = v1;
    b0.z = v2;
    v3 = func_02009dec((struct Unk0206ab00 *) &b0, (struct Unk02009c1c *) (&a0->mUnk_1a4),
                       (struct Unk02009c1c *) a0->mUnk_18c);
    v4 = func_02009d24((struct Unk0206ab00 *) &b0, (struct Unk02009c1c *) (&a0->mUnk_1a4),
                       (struct Unk02009c1c *) a0->mUnk_18c);
    if (func_ov005_0215bc8c_inline2(data_02159e94->mUnk_7a) != 0) {
        v7 = func_ov005_0215bc8c_inline(data_02159e94->mUnk_7a);
        if (a1 != 0 && v7 &&
            func_ov005_02164960(v7, (struct Unkov005_02164960 *) &b12, (struct Unkov005_02164960B *) b24) != 0) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_0200b890(a0->mUnk_378, &b12, b24) < (s32) (((s64) v11 * 0x1004 + 0x800) >> 12)) {
                a0->mUnk_464 = 0;
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x447);
                return 1;
            }
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_0200b890(a0->mUnk_384, &b12, b24) < (s32) (((s64) v11 * 0x14d2 + 0x800) >> 12)) {
                a0->mUnk_464 = 0;
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x444);
                return 1;
            }
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_0200b890(a0->mUnk_348, &b12, b24) < (s32) (((s64) v11 * 0x14d2 + 0x800) >> 12)) {
                a0->mUnk_464 = 0;
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x445);
                return 1;
            }
            if (v4 != 0) {
                v9 = func_02028120(a0);
                v10 = func_02028120(a0);
                v11 = ((s64) v10 * v9 + 0x800) >> 12;
                if (func_0200b890(a0->mUnk_354, &b12, b24) < (s32) (((s64) v11 * 0x334 + 0x800) >> 12)) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x446);
                    return 1;
                }
            }
        }
    } else {
        if (v4 != 2) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_2f4, ((s64) v11 * 0x334 + 0x800) >> 12) !=
                0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44e);
                return 1;
            }
        }
        if (v4 != 1) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_300, ((s64) v11 * 0x334 + 0x800) >> 12) !=
                0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44f);
                return 1;
            }
        }
        if (v3 != 2 && v3 != 3) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_30c, ((s64) v11 * 0x334 + 0x800) >> 12) !=
                0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x449);
                return 1;
            }
        }
        if (v3 != 1 && v3 != 3) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_318, ((s64) v11 * 0x334 + 0x800) >> 12) !=
                0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44a);
                return 1;
            }
        }
        if (v4 != 2 && v4 != 0) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_324, ((s64) v11 * 0x19a + 0x800) >> 12) !=
                0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44b);
                return 1;
            }
        }
        if (v4 != 1 && v4 != 0) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_330, ((s64) v11 * 0x19a + 0x800) >> 12) !=
                0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44c);
                return 1;
            }
        }
        if (a1 != 0) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378, ((s64) v11 * 0x1004 + 0x800) >> 12) !=
                0) {
                a0->mUnk_464 = 0;
                if (func_ov005_0215bc8c_inline3(data_02159e94->mUnk_7a) != 0) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x447);
                } else {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x441);
                }
                return 1;
            }
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384, ((s64) v11 * 0x14d2 + 0x800) >> 12) !=
                0) {
                a0->mUnk_464 = 0;
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x442);
                return 1;
            }
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = ((s64) v10 * v9 + 0x800) >> 12;
            if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348, ((s64) v11 * 0x14d2 + 0x800) >> 12) !=
                0) {
                a0->mUnk_464 = 0;
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x443);
                return 1;
            }
            if (v4 != 0) {
                v9 = func_02028120(a0);
                v10 = func_02028120(a0);
                v11 = ((s64) v10 * v9 + 0x800) >> 12;
                if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_360,
                                  ((s64) v11 * 0x334 + 0x800) >> 12) != 0) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x450);
                    return 1;
                }
            }
        }
    }
    return 0;
}
