#include "ov003/code_02177348.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0200fd80.h"
#include "code_0201ca60.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0216bda8.h"
#include "ov003/code_02175210.h"
#include "ov003/code_02177c58.h"
#include "registers.h"
#include "code_02074848.h"

static inline s32 func_ov003_02177348_inline(s64 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

static inline s32 func_ov003_02177348_inline2(struct Unk02027b28 *a) {
    s32 b;
    s32 c;

    b = func_02028120(a);
    c = func_02028120(a);
    return (s32) (((s64) c * b + 0x800) >> 12);
}

static inline u16 func_ov003_02177348_inline3(s32 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) (a0 * (u16) b) >> 0x10;
}

void func_ov003_02177ba8(struct Unk0200cf88 *a0) {
    Vec3 b32;

    func_02039128((struct Unk02024f08 *) a0);
    if (func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&b32)) != 0) {
        a0->mUnk_278 = b32;
    }
    func_02037130((struct Unk02037130 *) a0, 0x300);
    a0->mUnk_3b4 = b32;
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 0, 1, 1, func_02035264((struct Unk02035264Y *) a0, 1), 0x30, 7, 3, 0);
}

s32 func_ov003_02177a60(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v5;
    s32 v6;
    Vec3 b0;
    Vec3 b12;

    func_02039128((struct Unk02024f08 *) a0);
    v1 = func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&b0));
    if (v1 != 0) {
        a0->mUnk_278 = b0;
        v2 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v3 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b12.y = v2;
        b12.z = v3;
        v4 = func_02028120((struct Unk02027b28 *) a0);
        v5 = &b12;
        func_01ff832c((s32) (((s64) v4 * 0x19a + 0x800) >> 12), v5, &a0->mUnk_2e8, v5);
        func_020dc53c(data_0214da80, &a0->mUnk_3b4, &b12);
        v6 = func_02028120((struct Unk02027b28 *) a0);
        a0->mUnk_3b4.y = a0->mUnk_3b4.y + (s32) (((s64) v6 * 0x802 + 0x800) >> 12);
        if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
            a0->mUnk_450 = 0;
            a0->mUnk_454 = 0;
        }
    } else {
        a0->mUnk_3b4 = b0;
    }
    func_02037130((struct Unk02037130 *) a0, 0x300);
    return v1;
}

void func_ov003_021778b0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v6;

    v1 = 0;
    v2 = 0x3c;
    func_ov003_02177a60(a0);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
        func_020dc448(data_0214da80, &a0->mUnk_2e8,
                      func_ov003_02177348_inline(func_ov003_02177348_inline2((struct Unk02027b28 *) a0), 0x19a)) != 0) {
        v2 = 0x12c;
        v1 = 1;
        func_0203e5ac((struct Unk0202644c *) a0, 2, 0x15);
    } else if (a0->mUnk_156 == 0x15 && func_02035264((struct Unk02035264Y *) a0, 2) != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 0x12);
    }
    v6 = 0;
    if (a0->mUnk_fc > 0x28) {
        if (func_ov003_02177348_inline3(v2) == 0) {
            v6 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1f8, 1, 0, 1, v1, v6, 0x30, 0, 3, 0);
    if (a0->mUnk_156 == 0x15) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
}

void func_ov003_0217758c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v13;

    v1 = 0;
    v2 = func_ov003_02177a60(a0);
    v3 = data_02159e94;
    v4 = (v3->mUnk_82.mUnk_02 & 1) != 0;
    if (v4 != 0) {
        v5 = v3->mUnk_88 > 0;
        a0->mUnk_468 = v5;
    }
    v6 = a0->mUnk_152;
    switch (v6) {
        case 0x166:
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                v1 = 1;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
            }
            break;
        case 0x16a:
            if (func_02035450((struct Unk02012dc8 *) a0, 0x12) != 0) {
                func_02035424((struct Unk02012dc8 *) a0, 0x57);
            }
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                v1 = 1;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
            }
            break;
        default:
            if (a0->mUnk_468 != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x149);
                if (func_02035450((struct Unk02012dc8 *) a0, 0xd) != 0) {
                    func_02035424((struct Unk02012dc8 *) a0, 0x2e);
                }
                if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                    if (func_ov003_02177348_inline3(3) == 0) {
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x16a);
                    } else {
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                    }
                    v1 = 1;
                }
            } else {
                if (v2 == 0) {
                    func_01ff832c(func_02028120((struct Unk02027b28 *) a0) << 2, (Vec3 *) &a0->mUnk_1a4, &a0->mUnk_2a0,
                                  &a0->mUnk_3b4);
                }
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x8d);
                if (func_ov003_02177348_inline3(0x96) == 0) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x166);
                }
                if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                    v1 = 1;
                }
            }
            break;
    }
    if (v1 != 0) {
        if (func_ov003_02177348_inline3(2) == 0) {
            a0->mUnk_468 = 1 - a0->mUnk_468;
        }
    }
    if (v1 != 0 && v4 == 0) {
        func_ov003_0216bfc4((struct Unk02025bfc *) a0);
    }
    v13 = 0;
    if (a0->mUnk_fc > 0x3c && v1 != 0) {
        if (func_ov003_02177348_inline3(2) == 0) {
            v13 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v13, 0x30, 0, 3, 0);
}

void func_ov003_021774cc(struct Unk0200cf88 *a0) {

    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_a0 == 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
        func_02039128((struct Unk02024f08 *) a0);
        func_02025d60((struct Unk02025bfc *) a0);
    }
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mUnk_fc > 0x64, 0x30, 3, 0, 0);
}

void func_ov003_021774c8(void) {}

void func_ov003_02177408(struct Unk0200cf88 *a0) {
    Vec3 b32;

    func_02039128((struct Unk02024f08 *) a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b32.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    func_01ff832c(0x5000, &b32, &a0->mUnk_2a0, &a0->mUnk_278);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mUnk_fc > 0xb4, 0x30, 0, 5, 5);
}

void func_ov003_02177348(struct Unk0200cf88 *a0) {
    Vec3 b32;

    func_02039128((struct Unk02024f08 *) a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b32.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    func_01ff832c(0x1000, &b32, &a0->mUnk_3b4, &a0->mUnk_278);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mUnk_fc > 0x96, 0x30, 0, 5, 5);
}
