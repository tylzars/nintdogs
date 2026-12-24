#include "ov003/code_02181da0.h"
#include "main/code_020298c0.h"
#include "main/code_02037130.h"
#include "code_02025254.h"
#include "code_02038ce8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_0201ca60.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021805a8.h"
#include "ov003/code_02182a64.h"
#include "ov003/code_02189794.h"

static inline s32 func_ov003_02182014_inline(s64 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

static inline s32 func_ov003_02182014_inline2(struct Unk02027b28 *a) {
    s32 b;
    s32 c;

    b = func_02028120(a);
    c = func_02028120(a);
    return (s32) (((s64) c * b + 0x800) >> 12);
}

void func_ov003_02182a2c(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 1, 0x1f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182a20(struct Unk0200cf88 *a0) {
    func_ov003_02180990(a0);
}

void func_ov003_02182a14(struct Unk0200cf88 *a0) {
    func_ov003_0218079c(a0);
}

void func_ov003_02182a08(struct Unk0200cf88 *a0) {
    func_ov003_021805a8(a0);
}

void func_ov003_021829fc(struct Unk0200cf88 *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021829f0(struct Unk0200cf88 *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021829e4(struct Unk0200cf88 *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021829d8(struct Unk0200cf88 *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021829cc(struct Unk0200cf88 *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02182974(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_fc == 0x50) {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
    }
    v1 = a0->mUnk_fc > 0x64;
    func_ov003_02182bf8(a0, 3, 0x1f, 0, v1);
}

void func_ov003_0218293c(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 3, 0x1f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182904(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 3, 0x1f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_021828cc(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 3, 0x1f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182894(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 3, 0x1f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_0218283c(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_fc == 0x50) {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
    }
    v1 = a0->mUnk_fc > 0x64;
    func_ov003_02182bf8(a0, 4, 0x1f, 0, v1);
}

void func_ov003_02182804(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 4, 0x1f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_021827cc(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 4, 0x1f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182794(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 4, 0x1f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_0218275c(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 4, 0x1f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182704(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_fc == 0x50) {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
    }
    v1 = a0->mUnk_fc > 0x64;
    func_ov003_02182bf8(a0, 5, 0x57, 0, v1);
}

void func_ov003_021826cc(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 5, 0x57, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182694(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 5, 0x57, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_0218265c(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 5, 0x57, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182624(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 5, 0x57, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_021825cc(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_fc == 0x50) {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
    }
    v1 = a0->mUnk_fc > 0x64;
    func_ov003_02182bf8(a0, 6, 0x2f, 0, v1);
}

void func_ov003_02182594(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 6, 0x2f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_0218255c(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 6, 0x2f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182524(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 6, 0x2f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_021824ec(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 6, 0x2f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182494(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_fc == 0x50) {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
    }
    v1 = a0->mUnk_fc > 0x64;
    func_ov003_02182bf8(a0, 7, 0x7f, 0, v1);
}

void func_ov003_0218245c(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 7, 0x7f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182424(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 7, 0x7f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_021823ec(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 7, 0x7f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_021823b4(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 7, 0x7f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_0218235c(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_fc == 0x50) {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
    }
    v1 = a0->mUnk_fc > 0x64;
    func_ov003_02182bf8(a0, 8, 0x7f, 0, v1);
}

void func_ov003_02182324(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 8, 0x7f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_021822ec(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 8, 0x7f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_021822b4(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 8, 0x7f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_0218227c(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 8, 0x7f, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182014(struct Unk0200cf88 *a0) {
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      func_ov003_02182014_inline(func_ov003_02182014_inline2((struct Unk02027b28 *) a0), 0x1004)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      func_ov003_02182014_inline(func_ov003_02182014_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      func_ov003_02182014_inline(func_ov003_02182014_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0) {
        a0->mUnk_100.mUnk_1c = 0;
        a0->mUnk_100.mUnk_1e = 1;
    } else {
        a0->mUnk_100.mUnk_1c = 1;
        a0->mUnk_100.mUnk_1e = 0;
    }
    if (a0->mUnk_100.mUnk_1c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    func_ov003_02189ca8((struct Unk02027b28 *) a0, func_0202dabc(a0));
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_a0 == 0) {
        func_02039128((struct Unk02024f08 *) a0);
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
        func_02025d60((struct Unk02025bfc *) a0);
    }
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (func_020298c0((struct Unk020298c0 *) a0, 0, 0x1ff, 0) == 0 && a0->mUnk_a1 == 0) {
        func_0203e5e8(a0, 0xec);
    }
}

void func_ov003_02182008(struct Unk0200cf88 *a0) {
    func_ov003_02182014(a0);
}

void func_ov003_02181ffc(struct Unk0200cf88 *a0) {
    func_ov003_02182014(a0);
}

// non-matching: size: 108 bytes larger (0x2c8 vs 0x25c); 99 words differ (first +0x30)
void func_ov003_02181da0(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s64 v3;
    s32 v4;
    s32 v5;
    struct Unk020dc448 *v6;
    s64 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    struct Unk020dc448 *v13;
    s64 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    s32 v18;
    s32 v19;
    struct Unk020dc448 *v20;
    s64 v21;

    func_02024fe0((struct Unk0200e890 *) a0, a3);
    v1 = func_02028120((struct Unk02027b28 *) a0);
    v2 = func_02028120((struct Unk02027b28 *) a0);
    v3 = (s64) v2 * v1;
    v4 = (u32) ((s32) v3 + 0x800) >> 0xc | (s32) ((v3 + 0x800) >> 32) << 0x14;
    v5 = v4 >> 0x1f;
    v6 = (struct Unk020dc448 *) (data_0214da80);
    v7 = (u64) v4 * 0x1004;
    if (func_020dc448(v6, a0->mUnk_378,
                      (u32) ((s32) v7 + 0x800) >> 0xc |
                          ((((s64) (v5 * 0x1004 + (v4 * 0 + (s32) (v7 >> 32))) << 32 | (u32) (s32) v7) + 0x800) >> 32)
                              << 0x14) == 0) {
        v8 = func_02028120((struct Unk02027b28 *) a0);
        v9 = func_02028120((struct Unk02027b28 *) a0);
        v10 = (s64) v9 * v8;
        v11 = (u32) ((s32) v10 + 0x800) >> 0xc | ((v10 + 0x800) >> 32) << 0x14;
        v12 = v11 >> 0x1f;
        v13 = (struct Unk020dc448 *) (data_0214da80);
        v14 = (u64) v11 * 0x14d2;
        if (func_020dc448(
                v13, a0->mUnk_384,
                (u32) ((s32) v14 + 0x800) >> 0xc |
                    ((((s64) (v12 * 0x14d2 + (v11 * 0 + (s32) (v14 >> 32))) << 32 | (u32) (s32) v14) + 0x800) >> 32)
                        << 0x14) == 0) {
            v15 = func_02028120((struct Unk02027b28 *) a0);
            v16 = func_02028120((struct Unk02027b28 *) a0);
            v17 = (s64) v16 * v15;
            v18 = (u32) ((s32) v17 + 0x800) >> 0xc | ((v17 + 0x800) >> 32) << 0x14;
            v19 = v18 >> 0x1f;
            v20 = (struct Unk020dc448 *) (data_0214da80);
            v21 = (u64) v18 * 0x14d2;
            if (func_020dc448(
                    v20, a0->mUnk_348,
                    (u32) ((s32) v21 + 0x800) >> 0xc |
                        ((((s64) (v19 * 0x14d2 + (v18 * 0 + (s32) (v21 >> 32))) << 32 | (u32) (s32) v21) + 0x800) >> 32)
                            << 0x14) != 0) {
                a0->mUnk_100.mUnk_1c = 0;
                a0->mUnk_100.mUnk_1e = 1;
            } else {
                a0->mUnk_100.mUnk_1c = 1;
                a0->mUnk_100.mUnk_1e = 0;
            }
        } else {
            a0->mUnk_100.mUnk_1c = 0;
            a0->mUnk_100.mUnk_1e = 1;
        }
    } else {
        a0->mUnk_100.mUnk_1c = 0;
        a0->mUnk_100.mUnk_1e = 1;
    }
    if (a0->mUnk_100.mUnk_1c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    func_ov003_02189ca8((struct Unk02027b28 *) a0, func_0202dabc(a0));
    switch (a1) {
        case 1:
            func_0202f694(a0);
            break;
        case 2:
            func_0202f5a8(a0);
            break;
        case 3:
            func_0202f4b8(a0);
            break;
        case 4:
            func_0202f3cc(a0);
            break;
        case 5:
            func_0202f2dc(a0);
            break;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}
