#include "ov005/code_0215a0a0_ov005.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_02041914.h"
#include "fixed_divide_and_square_root.h"
#include "code_020681f8.h"
#include "code_02067c84.h"
#include "code_0201fcf8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_0215bc8c.h"

// non-matching: size, frame: 4 bytes smaller (0x1c0 vs 0x1c4); 52 words differ (first +0x8)
void func_ov005_0215ab98(struct Unk02027b28 *a0, u8 *a1, s32 a2) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0203b934_108 *v9;
    s32 v10;
    s32 v11;
    struct Unk021399dc *v12;
    u32 v13;
    struct Unkov005_0215ab98Z b0;
    struct Unkov005_0215ab98Y b12;

    v1 = data_02159e94;
    if ((v1->mUnk_84 & 1) != 0) {
        v2 = v1->mUnk_98;
        v3 = v1->mUnk_94;
        if (v2 <= 0) {
            v2 = -v2;
        }
        if (v3 <= 0) {
            v3 = -v3;
        }
        if (v3 + v2 > 0xa) {
            func_02027ed0(a0, 5, 0x1e);
        } else {
            func_02027ed0(a0, 5, -0xa);
        }
    }
    func_ov005_0215bac8(a0, a1, a2);
    v4 = NNS_G3dGlb.mUnk_58;
    v5 = NNS_G3dGlb.mUnk_64;
    v6 = NNS_G3dGlb.mUnk_54;
    v7 = NNS_G3dGlb.mUnk_60;
    v8 = NNS_G3dGlb.mUnk_6c;
    v9 = data_02159e94;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b0.mUnk_04 = v4;
    b12.mUnk_00 = v6;
    b12.mUnk_04 = v7;
    b12.mUnk_08 = v8;
    b0.mUnk_08 = v5;
    v10 = v9->mUnk_86;
    func_01ff832c(func_02028120(a0) * (0x28 - v10 >> 3), (Vec3 *) &b0, (Vec3 *) a0->mUnk_2a0, (Vec3 *) &a0->mUnk_3b4);
    v11 = data_02159e94->mUnk_88;
    v12 = &a0->mUnk_3b4;
    func_01ff832c(func_02028120(a0) * (0xa - v11 >> 3), (Vec3 *) &b12, (Vec3 *) v12, (Vec3 *) v12);
    a0->mUnk_488 = a0->mUnk_488 + 1;
    v13 = a0->mUnk_11c;
    if (v13 <= 0x14) {
        if ((data_02159e94->mUnk_84 & 2) == 0 && v13 <= 1) {
            return;
        }
        func_ov005_0215bc8c(a0, 1);
        return;
    }
    if ((data_02159e94->mUnk_84 & 1) != 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x43d);
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x440);
}

void func_ov005_0215ab5c(struct Unk02027b28 *a0) {
    if (a0->mUnk_fc > 0xc8) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x448);
    }
    func_ov005_0215ab98(a0, a0->mUnk_384, 0x2008);
}

void func_ov005_0215aabc(struct Unk02027b28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov005_0215aabcZ b0;

    if (a0->mUnk_fc > 0x64) {
        v1 = NNS_G3dGlb.mUnk_60;
        v2 = NNS_G3dGlb.mUnk_6c;
        b0.mUnk_00 = NNS_G3dGlb.mUnk_54;
        b0.mUnk_04 = v1;
        b0.mUnk_08 = v2;
        v3 = func_02009dec((struct Unk0206ab00 *) (&b0), (struct Unk02009dec *) (&a0->mUnk_1a4),
                           (struct Unk02009decB *) a0->mUnk_18c);
        switch (v3) {
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44b);
                break;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x44c);
                break;
        }
    }
    func_ov005_0215ab98(a0, a0->mUnk_348, 0x14d2);
}

void func_ov005_0215aaa4(struct Unk02027b28 *a0) {
    func_ov005_0215ab98(a0, a0->mUnk_360, 0x802);
}

// non-matching: size: 88 bytes larger (0x208 vs 0x1b0); 48 words differ (first +0x8)
s32 func_ov005_0215a8f4(struct Unk02027b28 *a0, s32 a1) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk021555f8B *v7;
    struct Unk021249c8 *v8;
    s32 v9;

    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 1;
    a0->mUnk_11e = 0;
    if (func_ov005_0215bc8c(a0, 0) != 0) {
        return 1;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        if (v2->mUnk_20 <= v1) {
            v3 = 0;
        } else {
            v3 = v2->mUnk_04[v1];
        }
    } else {
        v3 = 0;
    }
    if (v3 && v3->mUnk_8c.mUnk_0a == 9 && v3->mUnk_8c.mUnk_04 == 3) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v4 == 0) {
        if (v1 >= 0) {
            v7 = data_021555f8;
            if (v7->mUnk_20 <= v1) {
                v8 = 0;
            } else {
                v8 = v7->mUnk_04[v1];
            }
        } else {
            v8 = 0;
        }
        if (v8 && v8->mUnk_8c.mUnk_0a == 0xa) {
            v9 = 1;
        } else {
            v9 = 0;
        }
        if (v9 != 0) {
            if (a0->mUnk_8b == 2 && (v5 = func_02027f68(a0, 5)) > func_02041be4(a0)) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x440);
                v6 = 1;
            } else {
                v6 = 0;
            }
        } else {
            v6 = 0;
        }
    } else if (a0->mUnk_8b == 2 && (v5 = func_02027f68(a0, 5)) > func_02041be4(a0)) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x440);
        v6 = 1;
    } else {
        v6 = 0;
    }
    if (v6 == 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x43d);
        return 1;
    }
    return 0;
}

void func_ov005_0215a8d8(struct Unk02027b28 *a0) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov005_0215a8f4(a0, v1);
}

void func_ov005_0215a8b8(struct Unk02027b28 *a0) {
    func_ov005_0215a8f4(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov005_0215a898(struct Unk02027b28 *a0) {
    func_ov005_0215a8f4(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov005_0215a878(struct Unk02027b28 *a0) {
    func_ov005_0215a8f4(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov005_0215a858(struct Unk02027b28 *a0) {
    func_ov005_0215a8f4(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov005_0215a838(struct Unk02027b28 *a0) {
    func_ov005_0215a8f4(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov005_0215a818(struct Unk02027b28 *a0) {
    func_ov005_0215a8f4(a0, func_0203535c((struct Unk02025bfc *) a0));
}

static inline struct Unk021249c8 *func_ov005_0215a408_inline(s16 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

static inline s32 func_ov005_0215a408_inline2(struct Unk021249c8 *a0) {
    if (a0 != 0 && a0->mUnk_8c.mUnk_0a == 9 && a0->mUnk_8c.mUnk_04 == 3) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov005_0215a408_inline3(struct Unk021249c8 *a0) {
    if (a0 != 0 && a0->mUnk_8c.mUnk_0a == 0xa) {
        return 1;
    }
    return 0;
}

void func_ov005_0215a408(struct Unkov005_0215a408Y *a0, s16 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    Vec3 b0;

    func_020dc53c(data_0214da80, &a0->mUnk_3c0[a1], &a0->mUnk_2f4[a1]);
    VEC_Subtract(&a0->mUnk_3c0[a1], &a0->mUnk_2dc, &b0);
    v1 = (s32) (((s64) b0.x * b0.x + 0x800) >> 12) + (s32) (((s64) b0.y * b0.y + 0x800) >> 12) +
         (s32) (((s64) b0.z * b0.z + 0x800) >> 12);
    v2 = func_02028120((struct Unk02027b28 *) a0);
    v3 = (s32) (((s64) v2 * 0x19a0 + 0x800) >> 12);
    if (v1 < (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        func_01ff832c(func_02067ca0(v3, FX_Sqrt(v1)), &b0, &a0->mUnk_2dc, &a0->mUnk_3c0[a1]);
    }
    func_02027ed0(a0, 5, 0xa);
    if (!(data_02159e94->mUnk_84 & 1)) {
        a0->mUnk_11a++;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 0;
    v4 = data_02159e94->mUnk_98;
    v5 = data_02159e94->mUnk_94;
    if ((v5 > 0 ? v5 : -v5) + (v4 > 0 ? v4 : -v4) > 2) {
        a0->mUnk_11e = 0xc;
    } else if (a0->mUnk_11e != 0) {
        a0->mUnk_11e--;
    }
    if (a0->mUnk_11e != 0) {
        a0->mUnk_97 = 2;
        a0->mUnk_3b4 = a0->mUnk_278;
        func_0203e5ac((struct Unk0202644c *) a0, 2, 4);
        func_0203e5ac((struct Unk0202644c *) a0, 3, (s16) (data_0213aa2d[*a0->mUnk_9e8].mUnk_00 + 2));
    } else {
        a0->mUnk_97 = 0;
        a0->mUnk_3b4 = *(struct Unkov005_0215a408Z *) ((u8 *) data_02159e94->mUnk_1c + 0x30);
        func_0203e5ac((struct Unk0202644c *) a0, 2, 0);
        func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
    }
    v6 = func_02028120((struct Unk02027b28 *) a0);
    v7 = func_02028120((struct Unk02027b28 *) a0);
    v8 = (s32) (((s64) v7 * v6 + 0x800) >> 12);
    v9 = (s32) (((s64) v8 * 0x334 + 0x800) >> 12);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, &a0->mUnk_2f4[a1], v9) == 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x43d);
        return;
    }
    v10 = data_02159e94->mUnk_7a;
    if (!func_ov005_0215a408_inline2(func_ov005_0215a408_inline(v10)) &&
        !func_ov005_0215a408_inline3(func_ov005_0215a408_inline(v10))) {
        return;
    }
    if (a0->mUnk_8b != 2) {
        return;
    }
    if (func_02027f68(a0, 5) > func_02041be4((struct Unk02027b28 *) a0)) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x440);
    }
}

void func_ov005_0215a3f8(struct Unkov005_0215a408Y *a0) {
    func_ov005_0215a408(a0, 0);
}

void func_ov005_0215a3e8(struct Unkov005_0215a408Y *a0) {
    func_ov005_0215a408(a0, 1);
}

// non-matching: regs, order: 24 words differ (first +0xf8)
void func_ov005_0215a0a0(struct Unk02027b28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0203b934_108 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk021555f8B *v13;
    struct Unk021249c8 *v14;
    s32 v15;
    struct Unk021555f8B *v16;
    struct Unk021249c8 *v17;
    s32 v18;
    s32 v19;

    func_020dc53c(data_0214da80, a0->mUnk_420, a0->mUnk_360);
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_152[0] == 0x15c && func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x15d);
    }
    v1 = func_02028120(a0);
    v2 = func_02028120(a0);
    v3 = ((s64) v2 * v1 + 0x800) >> 12;
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_360, ((s64) v3 * 0x802 + 0x800) >> 12) != 0) {
        a0->mUnk_474 = 0;
        a0->mUnk_478 = a0->mUnk_478 + 1;
        v4 = a0->mUnk_47c;
        v5 = data_02159e94->mUnk_94;
        if (v5 <= 0) {
            v5 = -v5;
        }
        a0->mUnk_47c = v4 + v5;
        v6 = data_02159e94->mUnk_98;
        v7 = a0->mUnk_47c;
        if (v6 <= 0) {
            v6 = -v6;
        }
        a0->mUnk_47c = v7 + v6;
    } else {
        a0->mUnk_474 = a0->mUnk_474 + 1;
    }
    func_02027ed0(a0, 5, 0xa);
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 0;
    v8 = data_02159e94;
    v9 = v8->mUnk_98;
    v10 = v8->mUnk_94;
    if (v9 <= 0) {
        v9 = -v9;
    }
    if (v10 <= 0) {
        v10 = -v10;
    }
    if (v10 + v9 > 2) {
        a0->mUnk_11e = 0xc;
    } else {
        v11 = a0->mUnk_11e;
        if (v11 != 0) {
            a0->mUnk_11e = v11 - 1;
        }
    }
    if (a0->mUnk_474 > 5) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x43d);
        return;
    }
    if (a0->mUnk_fc > 0x3c) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x44d);
        return;
    }
    v12 = data_02159e94->mUnk_7a;
    if (v12 >= 0) {
        v13 = data_021555f8;
        v14 = v13->mUnk_20 <= v12 ? 0 : v13->mUnk_04[v12];
    } else {
        v14 = 0;
    }
    v15 = v14 && v14->mUnk_8c.mUnk_0a == 9 && v14->mUnk_8c.mUnk_04 == 3;
    if (v15 == 0) {
        if (v12 >= 0) {
            v16 = data_021555f8;
            v17 = v16->mUnk_20 <= v12 ? 0 : v16->mUnk_04[v12];
        } else {
            v17 = 0;
        }
        v18 = v17 && v17->mUnk_8c.mUnk_0a == 0xa;
        if (v18 == 0) {
            return;
        }
    }
    if (a0->mUnk_8b != 2) {
        return;
    }
    v19 = func_02027f68(a0, 5);
    if (v19 <= func_02041be4(a0)) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x440);
}
