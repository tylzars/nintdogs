#include "ov004/code_02165c3c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200fd80.h"
#include "code_0201d674.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_02041bfc.h"
#include "code_020a54c0.h"
#include "main/code_02037130.h"
#include "main/code_020d73dc.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "ov004/code_02165004_ov004.h"
#include "ov004/code_02169ec8.h"
#include "ov004/code_0216c0c4.h"

static inline u16 func_ov004_02166090_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_ov004_021663b0_inline(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_100.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0:
            break;
        case 0x6f:
            return 0;
    }
    if (func_02022dc0(a0) != 0) {
        return func_0202d930(a0, 0, a1, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
    }
    func_02029248((struct Unk0202d3cc *) a0);
    return 0;
}

void func_ov004_021663b0(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;
    struct Unk021399dc *v4;
    s32 v5;
    u16 b8[5];

    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        v4 = &a0->mUnk_26c;
        *v4 = v3->mUnk_bc;
        a0->mUnk_3b4 = *v4;
        func_0203910c(a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    v5 = func_ov004_021663b0_inline(a0, 0);
    if (v5 != 0) {
        return;
    }
    if (!v3) {
        b8[0] = data_ov004_0216e2fc[0];
        b8[1] = data_ov004_0216e2fc[1];
        b8[2] = data_ov004_0216e2fc[2];
        b8[3] = data_ov004_0216e2fc[3];
        b8[4] = data_ov004_0216e2fc[4];
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        if (func_ov004_02166090_inline2(b8[a0->mUnk_8e]) == 0) {
            switch (func_ov004_02166090_inline2(5)) {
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
            }
        } else {
            func_ov004_0216a2dc(a0);
        }
    } else {
        if (func_02035264((struct Unk02035264Y *) a0, 1) == 0) {
            return;
        }
        func_0203e5e8(a0, 0x4bd);
    }
}

void func_ov004_02166090(struct Unk02027f7c *a0) {
    s32 v1;
    struct Unk021249c8 *v3;
    struct Unk02036768B *v4;
    s32 v5;
    u16 b8[5];

    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        v4 = &a0->mUnk_26c;
        v4->mUnk_00 = v3->mUnk_bc;
        a0->mUnk_278 = v4->mUnk_00;
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    v5 = func_ov004_021663b0_inline((struct Unk0200cf88 *) a0, 0);
    if (v5 != 0) {
        return;
    }
    if (!v3) {
        b8[0] = data_ov004_0216e2fc[0];
        b8[1] = data_ov004_0216e2fc[1];
        b8[2] = data_ov004_0216e2fc[2];
        b8[3] = data_ov004_0216e2fc[3];
        b8[4] = data_ov004_0216e2fc[4];
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        if (func_ov004_02166090_inline2(b8[a0->mUnk_8e]) == 0) {
            switch (func_ov004_02166090_inline2(5)) {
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
            }
        } else {
            func_ov004_0216a2dc((struct Unk0200cf88 *) a0);
        }
    } else {
        if (func_0200ce3c(a0) != 0) {
            return;
        }
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x4bd);
    }
}

void func_ov004_02165d10(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    struct Unk021249c8 *v3;
    struct Unk021399dc *v4;
    s32 v5;
    s32 v7;
    u16 b8[5];

    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        v4 = &a0->mUnk_26c;
        *v4 = v3->mUnk_bc;
        a0->mUnk_278 = *v4;
        a0->mUnk_3b4 = *v4;
        func_02037130((struct Unk02037130 *) a0, a1);
    }
    v5 = func_ov004_021663b0_inline(a0, 0);
    if (v5 != 0) {
        return;
    }
    if (!v3) {
        b8[0] = data_ov004_0216e2fc[0];
        b8[1] = data_ov004_0216e2fc[1];
        b8[2] = data_ov004_0216e2fc[2];
        b8[3] = data_ov004_0216e2fc[3];
        b8[4] = data_ov004_0216e2fc[4];
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        if (func_ov004_02166090_inline2(b8[a0->mUnk_8e]) == 0) {
            switch (func_ov004_02166090_inline2(5)) {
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
            }
        } else {
            func_ov004_0216a2dc(a0);
        }
    } else {
        if (!func_020350fc(a0)) {
            v7 = 0;
        } else {
            func_020427d4(a0->mUnk_88);
            func_02028ec4((struct Unk02028ec4 *) a0, 0x53, 1);
            func_0203e5e8(a0, 0x47b);
            v7 = 1;
        }
        if (v7 != 0) {
            return;
        }
        if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
            return;
        }
        func_0203e5e8(a0, 0x4bd);
    }
}

void func_ov004_02165c3c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_a0 == 0 ? 0x100 : func_02035424((struct Unk02012dc8 *) a0, 0xa) != 0 ? 0x112 : 0x100;
    v2 = func_02028114(a0);
    if (func_0202517c((struct Unk0202517c *) a0, 0x12, ((s64) v2 * 0x500 + 0x800) >> 12) == 0) {
        v3 = func_02028114(a0);
        func_0202517c((struct Unk0202517c *) a0, 0x22, ((s64) v3 * 0x140 + 0x800) >> 12);
    }
    func_ov004_02165d10(a0, v1);
}
