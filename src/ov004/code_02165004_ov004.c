#include "ov004/code_02165004_ov004.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020115cc.h"
#include "code_0201d674.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_02034b38.h"
#include "code_020362a8.h"
#include "code_02038ce8.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_02041bfc.h"
#include "code_02080f80.h"
#include "code_02089a4c.h"
#include "code_020a54c0.h"
#include "main/code_02037130.h"
#include "main/code_020d73dc.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "ov003/code_0218e144.h"
#include "ov003/code_0218e274.h"
#include "ov004/code_02165c3c.h"
#include "ov004/code_02169ec8.h"
#include "ov004/code_0216c0c4.h"

// non-matching: size: 4 bytes smaller (0x3f8 vs 0x3fc); 117 words differ (first +0x8)
void func_ov004_02165840(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk0214da84 *v13;
    s32 v14;
    struct Unk0214da84 *v15;
    s32 v16;
    u16 v17;
    struct Unkov004_02165840Z b8;

    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    v4 = 0;
    a0->mUnk_484 = v4;
    v5 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        a0->mUnk_26c = v3->mUnk_bc;
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x392);
        v5 = func_02036874((s32) a0, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        v4 = v3->mUnk_f8;
    }
    if (a0->mUnk_100.mUnk_12 != 0) {
        v6 = 0;
    } else {
        v7 = a0->mUnk_f0;
        if (v7 != 0 && v7 == 0x6f) {
            v6 = 0;
        } else if (func_02022dc0(a0) != 0) {
            v6 = func_0202d930(a0, 0, 0, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
        } else {
            func_02029248((struct Unk0202d3cc *) a0);
            v6 = 0;
        }
    }
    if (v6 != 0) {
        return;
    }
    if (v3) {
        if (!func_020350fc(a0)) {
            v8 = 0;
        } else {
            func_020427d4(a0->mUnk_88);
            func_02028ec4((struct Unk02028ec4 *) a0, 0x53, 1);
            func_0203e5e8(a0, 0x47b);
            v8 = 1;
        }
        if (v8 != 0) {
            return;
        }
        v9 = v4 + 0x10000;
        v10 = func_02028114(a0);
        if (v5 > (s32) (((s64) v9 * v10 + 0x800) >> 12)) {
            func_0203e5e8(a0, 0x4bd);
            return;
        }
        v11 = v4 + 0x2000;
        v12 = func_02028114(a0);
        if (v5 >= (s32) (((s64) v11 * v12 + 0x800) >> 12)) {
            return;
        }
        func_0203e5e8(a0, 0x4c1);
        return;
    }
    b8.mUnk_00[0] = data_ov004_0216e2fc.mUnk_00;
    b8.mUnk_02 = data_ov004_0216e2fc.mUnk_02;
    b8.mUnk_04 = data_ov004_0216e2fc.mUnk_04;
    b8.mUnk_06 = data_ov004_0216e2fc.mUnk_06;
    b8.mUnk_08 = data_ov004_0216e2fc.mUnk_08;
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(1);
    }
    func_020a5860();
    v13 = data_0214da84;
    v14 = v13->mUnk_00 * 0x10dcd + 1;
    v13->mUnk_00 = v14;
    if ((u16) ((u32) (b8.mUnk_00[a0->mUnk_8e] * (u16) v14) >> 0x10) != 0) {
        func_ov004_0216a2dc(a0);
        return;
    }
    v15 = data_0214da84;
    v16 = v15->mUnk_00 * 0x10dcd + 1;
    v17 = (u32) ((u16) v16 * 5) >> 0x10;
    v15->mUnk_00 = v16;
    switch (v17) {
        case 0:
            func_0203e5e8(a0, 0x4ac);
            return;
        case 1:
            func_0203e5e8(a0, 0x4ad);
            return;
        case 2:
            func_0203e5e8(a0, 0x4ae);
            return;
        case 3:
            func_0203e5e8(a0, 0x4af);
            return;
        case 4:
            func_0203e5e8(a0, 0x4b0);
            return;
        default:
            return;
    }
}

void func_ov004_02165830(struct Unkov004_02165830 *a0) {
    func_ov004_02165d10(a0, 0x100);
}

// non-matching: order: 6 words differ (first +0x74)
void func_ov004_0216539c(struct Unkov004_0216539c *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    struct Unkov004_0216539cB *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    s32 v12;
    s32 v13;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    if (v3) {
        v4 = &a0->mUnk_26c;
        v4->mUnk_00 = v3->mUnk_bc;
        a0->mUnk_3b4 = v4->mUnk_00;
    }
    v5 = a0->mUnk_464;
    switch (v5) {
        case 0:
            func_0203910c((s32) a0);
            v6 = func_02037130((struct Unk02037130 *) a0, 0x314);
            if (func_02036874((s32) a0, &a0->mUnk_3b4) < 0x3000) {
                a0->mUnk_464 = 1;
                a0->mUnk_468 = 0;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                func_02026b9c((struct Unk02025bfc *) a0);
            } else if (v6 < func_02028114(a0) * 3) {
                a0->mUnk_464 = 3;
                a0->mUnk_468 = 0;
                a0->mUnk_93 = 5;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x8e);
                func_02026504((struct Unk0200e890 *) a0);
            }
            break;
        case 1:
            v7 = func_02028120((struct Unk02027b28 *) a0);
            if (a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 > (s32) (((s64) v7 * 0x300c + 0x800) >> 12)) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x85);
            } else {
                v8 = func_02028120((struct Unk02027b28 *) a0);
                if (a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 > (s32) (((s64) v8 * 0x2008 + 0x800) >> 12)) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x86);
                } else {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x87);
                }
            }
            v9 = func_02028120((struct Unk02027b28 *) a0);
            if (func_02036874((s32) a0, &a0->mUnk_3b4) < (s32) (((s64) v9 * 0x300c + 0x800) >> 12)) {
                a0->mUnk_93 = 0x10;
            } else {
                a0->mUnk_93 = 7;
            }
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0x3c) {
                a0->mUnk_464 = 2;
                a0->mUnk_468 = 0;
                v10 = data_0214da84;
                v11 = v10->mUnk_00 * 0x10dcd + 1;
                v10->mUnk_00 = v11;
                if ((u16) ((u32) (v11 << 0x10) >> 0x1f) != 0) {
                    v12 = func_02028114(a0);
                    a0->mUnk_46c = (s32) (((s64) v12 * 0x120 + 0x800) >> 12);
                } else {
                    v13 = func_02028114(a0);
                    a0->mUnk_46c = -(s32) (((s64) v13 * 0x120 + 0x800) >> 12);
                }
                a0->mUnk_93 = 5;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x8e);
                func_02025dc4((struct Unk02025bfc *) a0);
            }
            break;
        case 2:
            func_02024fe0((struct Unk0200e890 *) a0, a0->mUnk_46c);
            a0->mUnk_278 = a0->mUnk_26c;
            func_02039128((struct Unk02024f08 *) a0);
            func_02037130((struct Unk02037130 *) a0, 0x310);
            a0->mUnk_26c = a0->mUnk_278;
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0xf) {
                a0->mUnk_464 = 0;
                a0->mUnk_468 = 0;
                a0->mUnk_93 = 5;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x12);
                func_0202674c((struct Unk02025bfc *) a0);
            }
            break;
        case 3:
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0x1e) {
                a0->mUnk_464 = 0;
                a0->mUnk_468 = 0;
                a0->mUnk_93 = 5;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x12);
                func_0202674c((struct Unk02025bfc *) a0);
            }
            break;
    }
    if (a0->mUnk_fc != 0x64) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4c4);
}

// non-matching: regs, order: 130 words differ (first +0x1c)
void func_ov004_02165004(struct Unkov004_02165004 *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    s32 v4;
    struct Unk0215a070 *v5;
    s32 (*v6)();
    s32 v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    u16 v13;
    struct Unkov004_02165004Z b8;

    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        a0->mUnk_260 = 0;
        a0->mUnk_268 = 0;
        if (func_0203547c((struct Unk02012dc8 *) a0, data_02124d4c[a0->mUnk_468]) != 0) {
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (data_02124d4c[a0->mUnk_468] == -1) {
                a0->mUnk_468 = 0;
            }
            v4 = a0->mUnk_88;
            v5 = data_0215a070;
            if (v5) {
                v5 = v5->mUnk_00.mUnk_00;
            }
            v6 = (s32(*)())((s32 *) data_02138450)[v4];
            if (!v5) {
                v5 = 0;
            }
            func_02081208(v5, 0x65, v6);
            func_0208a2b4((struct Unk0208a2b4 *) a0->mUnk_95c, -2, 0);
        }
    }
    if (a0->mUnk_112 != 0) {
        v7 = 0;
    } else {
        v8 = a0->mUnk_f0;
        if (v8 != 0 && v8 == 0x6f) {
            v7 = 0;
        } else if (func_02022dc0((struct Unk0200cf88 *) a0) != 0) {
            v7 = func_0202d930(a0, 0, 0, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
        } else {
            func_02029248((struct Unk0202d3cc *) a0);
            v7 = 0;
        }
    }
    if (v7 != 0) {
        return;
    }
    if (v3) {
        if (a0->mUnk_fc <= 0x96) {
            return;
        }
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x4c5);
        return;
    }
    b8.mUnk_00[0] = data_ov004_0216e2fc.mUnk_00;
    b8.mUnk_02 = data_ov004_0216e2fc.mUnk_02;
    b8.mUnk_04 = data_ov004_0216e2fc.mUnk_04;
    b8.mUnk_06 = data_ov004_0216e2fc.mUnk_06;
    b8.mUnk_08 = data_ov004_0216e2fc.mUnk_08;
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(1);
    }
    func_020a5860();
    v9 = data_0214da84;
    v10 = v9->mUnk_00 * 0x10dcd + 1;
    v9->mUnk_00 = v10;
    if ((u16) ((u32) (b8.mUnk_00[a0->mUnk_8e] * (u16) v10) >> 0x10) != 0) {
        func_ov004_0216a2dc((struct Unk0200cf88 *) a0);
        return;
    }
    v11 = data_0214da84;
    v12 = v11->mUnk_00 * 0x10dcd + 1;
    v13 = (u32) ((u16) v12 * 5) >> 0x10;
    v11->mUnk_00 = v12;
    switch (v13) {
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ac);
            return;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ad);
            return;
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ae);
            return;
        case 3:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4af);
            return;
        case 4:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4b0);
            return;
        default:
            return;
    }
}
