#include "code_0201d674.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202ba94.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "itcm/code_01ff8058.h"

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_0201e320(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x168;
    a0->mUnk_93 = 5;
    func_02025e24(a0);
    func_02025c4c(a0);
}

// non-matching: size: 4 bytes smaller (0x34 vs 0x38); 5 words differ (first +0x8)
void func_0201e2e8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x169;
    a0->mUnk_93 = 5;
    func_02025e24(a0);
    func_02025c4c(a0);
}

// non-matching: size: 4 bytes smaller (0x34 vs 0x38); 5 words differ (first +0x8)
void func_0201e2b0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x16b;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025c4c(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_0201e27c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x16c;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025c4c(a0);
}

// non-matching: size: 4 bytes smaller (0x34 vs 0x38); 5 words differ (first +0x8)
void func_0201e244(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x16d;
    a0->mUnk_97 = 4;
    func_020266e8(a0);
    func_02025c4c(a0);
}

// non-matching: size: 4 bytes smaller (0x34 vs 0x38); 5 words differ (first +0x8)
void func_0201e20c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x16e;
    a0->mUnk_97 = 4;
    func_020266e8(a0);
    func_02025c4c(a0);
}

// non-matching: size: 4 bytes smaller (0x98 vs 0x9c); 9 words differ (first +0x8)
void func_0201e170(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;

    a0->mUnk_152 = 0x16f;
    a0->mUnk_97 = 4;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_156 = 1;
    }
}

// non-matching: size: 8 bytes smaller (0x40 vs 0x48); 6 words differ (first +0x1c)
void func_0201e128(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11;
    a0->mUnk_156 = 4;
    a0->mUnk_93 = 2;
    a0->mUnk_97 = 5;
    func_020266e8(a0);
    func_02025ba0(a0);
}

// non-matching: size: 8 bytes smaller (0x3c vs 0x44); 7 words differ (first +0x1c)
void func_0201e0e4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11;
    a0->mUnk_156 = 0x12;
    a0->mUnk_93 = 2;
    a0->mUnk_97 = 2;
    func_020266e8(a0);
    func_02025ba0(a0);
}

// non-matching: size: 8 bytes smaller (0x40 vs 0x48); 6 words differ (first +0x1c)
void func_0201e09c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11;
    a0->mUnk_156 = 4;
    a0->mUnk_93 = 2;
    a0->mUnk_97 = 5;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_0201e070(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x165;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201e044(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x167;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201e01c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xb0;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201dff4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xb1;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201dfcc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xc3;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201dfa4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xc4;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201df7c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xcd;
    func_02025e08(a0);
    func_02025a18(a0);
}

void func_0201df54(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xce;
    func_02025e08(a0);
    func_02025a18(a0);
}

// non-matching: size: 8 bytes smaller (0xb8 vs 0xc0); 11 words differ (first +0x8)
void func_0201de94(struct Unk02025bfc *a0) {
    s32 v1;
    s16 v2;
    struct Unk0214da84 *v3;
    s32 v4;

    a0->mUnk_152 = 0x111;
    v1 = a0->mUnk_164;
    switch (v1) {
        case 0x11:
            v2 = 0x12;
            break;
        case 0x12:
            v2 = 0x11;
            break;
        default:
            v3 = data_0214da84;
            v4 = v3->mUnk_00 * 0x10dcd + 1;
            v3->mUnk_00 = v4;
            v2 = (u16) ((u32) (v4 << 0x10) >> 0x1f) + 0x11;
            break;
    }
    a0->mUnk_154 = v2;
    a0->mUnk_97 = 4;
    a0->mUnk_98 = 6;
    func_02026b9c(a0);
    func_02025ba0(a0);
    func_0202bdcc(a0);
}

// non-matching: size: 4 bytes smaller (0x48 vs 0x4c); 6 words differ (first +0x14)
void func_0201de48(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x124;
    a0->mUnk_97 = 4;
    func_02026b9c(a0);
    func_02025ba0(a0);
    func_0202bdcc(a0);
    func_02023644(a0, 0x27, 1);
}

// non-matching: order: 6 words differ (first +0x30)
void func_0201ddbc(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;

    a0->mUnk_152 = 0xc3;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_156 = 1;
    }
}

// non-matching: order: 6 words differ (first +0x30)
void func_0201dd30(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;

    a0->mUnk_152 = 0xc4;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_156 = 1;
    }
}

// non-matching: order: 6 words differ (first +0x30)
void func_0201dca4(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;

    a0->mUnk_152 = 0xcd;
    func_02026b9c(a0);
    func_02025a74(a0);
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_156 = 1;
    }
}

// non-matching: order: 6 words differ (first +0x30)
void func_0201dc18(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;

    a0->mUnk_152 = 0xce;
    func_02026b9c(a0);
    func_02025a74(a0);
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_156 = 1;
    }
}

// non-matching: size: 4 bytes smaller (0xe8 vs 0xec); 10 words differ (first +0xc)
void func_0201db2c(struct Unk0201db2c *a0) {
    s32 v1;

    a0->mUnk_152 = 0x177;
    a0->mUnk_97 = 4;
    func_02026bc0((struct Unk02025bfc *) a0);
    func_02025ba0((struct Unk02025bfc *) a0);
    v1 = func_01ff8930(func_02028120((struct Unk02027b28 *) a0));
    a0->mUnk_25c = (s32) (((s64) v1 * -0xc0 + 0x800) >> 12);
    func_0202bdcc((struct Unk02025bfc *) a0);
    func_02023644((struct Unk02025bfc *) a0, 0x26, 1);
    if (a0->mUnk_a3 == 0) {
        return;
    }
    if (func_02022ddc((struct Unk0200cf88 *) a0, a0->mUnk_f2, a0->mUnk_a6) == 0) {
        return;
    }
    a0->mUnk_260 = a0->mUnk_18c >> 3;
    a0->mUnk_264 = 0x668;
    a0->mUnk_268 = a0->mUnk_194 >> 3;
}

// non-matching: size: 4 bytes smaller (0xec vs 0xf0); 9 words differ (first +0x18)
void func_0201da3c(struct Unk0201da3c *a0) {
    s32 v1;

    a0->mUnk_152 = 0x178;
    a0->mUnk_97 = 4;
    func_02026bc0((struct Unk02025bfc *) a0);
    func_02025ba0((struct Unk02025bfc *) a0);
    v1 = func_01ff8930(func_02028120((struct Unk02027b28 *) a0));
    a0->mUnk_25c = (s32) (((s64) v1 * -0xc0 + 0x800) >> 12);
    func_0202bdcc((struct Unk02025bfc *) a0);
    func_02023644((struct Unk02025bfc *) a0, 0x26, 2);
    if (a0->mUnk_a3 == 0) {
        return;
    }
    if (func_02022ddc((struct Unk0200cf88 *) a0, a0->mUnk_f2, a0->mUnk_a6) == 0) {
        return;
    }
    a0->mUnk_260 = -(a0->mUnk_18c >> 3);
    a0->mUnk_264 = 0x668;
    a0->mUnk_268 = -(a0->mUnk_194 >> 3);
}

// non-matching: size: 4 bytes smaller (0x34 vs 0x38); 5 words differ (first +0x8)
void func_0201da04(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x179;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025538(a0);
}

void func_0201d9dc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    func_02026b9c(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_0201d9a8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025ba0(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_0201d974(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12;
    a0->mUnk_93 = 5;
    func_0202674c(a0);
    func_02025ba0(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_0201d940(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13;
    a0->mUnk_93 = 5;
    func_02026a9c(a0);
    func_02025ba0(a0);
}

// non-matching: size: 4 bytes smaller (0x34 vs 0x38); 6 words differ (first +0x14)
void func_0201d908(struct Unk02025bfc *a0) {
    a0->mUnk_152 = func_02037fb8(a0);
    a0->mUnk_93 = 5;
    func_02026984(a0);
    func_02025ba0(a0);
}

void func_0201d8d0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x84;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x29, 1);
}

void func_0201d8a8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 6;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201d870(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x8b;
    func_020264a0(a0);
    func_02025ba0(a0);
    func_02023644(a0, 0x29, 1);
}

void func_0201d838(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x8d;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x28, 1);
}

void func_0201d808(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_156 = 9;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201d7d8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_156 = 6;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x4c vs 0x50); 5 words differ (first +0x14)
void func_0201d788(struct Unk02025bfc *a0) {
    struct Unk02036164B *v1;

    a0->mUnk_152 = 0x90;
    a0->mUnk_93 = 2;
    func_02026568(a0);
    func_02025ba0(a0);
    v1 = func_02036164((struct Unk0200cf88 *) a0);
    if (v1) {
        a0->mUnk_26c = v1->mUnk_08;
    }
}

// non-matching: size: 8 bytes smaller (0x10c vs 0x114); 7 words differ (first +0x18)
void func_0201d674(struct Unk0201d674 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    s16 v6;

    a0->mUnk_152 = 0x11;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_020266e8((struct Unk02025bfc *) a0);
    func_02025ba0((struct Unk02025bfc *) a0);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) (v2 & 0xfff);
    v1->mUnk_00 = v2;
    a0->mUnk_26c = (s32) (((s64) v3 * 0x14000 + 0x800) >> 12) - 0xa000;
    v4 = data_0214da84;
    v5 = v4->mUnk_00 * 0x10dcd + 1;
    v6 = (u16) (v5 & 0xfff);
    v4->mUnk_00 = v5;
    a0->mUnk_274 = (s32) (((s64) v6 * 0x14000 + 0x800) >> 12) - 0xa000;
    func_02029248((struct Unk0202d3cc *) a0);
}
