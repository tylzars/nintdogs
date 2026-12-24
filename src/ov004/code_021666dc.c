#include "ov004/code_021666dc.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0201d674.h"
#include "code_02022438.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_02034b38.h"
#include "code_020362a8.h"
#include "code_02037a8c.h"
#include "code_02038ce8.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_0208d820.h"
#include "code_020a54c0.h"
#include "main/code_02037130.h"
#include "main/code_020d73dc.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "ov004/code_02165004_ov004.h"
#include "ov004/code_02167384.h"
#include "ov004/code_02167b88.h"
#include "ov004/code_02169ec8.h"
#include "ov004/code_0216a5a4.h"
#include "ov004/code_0216c0c4.h"

static inline u16 func_ov004_021666dc_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_ov004_021666dc_inline(struct Unk0200cf88 *a0, s32 a1) {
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

void func_ov004_02167338(struct Unk02037ed0 *a0) {
    if (a0->mUnk_fc < 0x190) {
        func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
    }
    func_ov004_02167384((struct Unk0200cf88 *) a0, 0);
    if (a0->mUnk_ea == 0x4c6) {
        return;
    }
    func_0208dae8(1);
}

void func_ov004_02167318(struct Unk02037ed0 *a0) {
    func_020396cc((struct Unk020145e8 *) a0);
    func_ov004_02167384((struct Unk0200cf88 *) a0, 1);
}

void func_ov004_021672f8(struct Unk02037ed0 *a0) {
    func_020396cc((struct Unk020145e8 *) a0);
    func_ov004_02167384((struct Unk0200cf88 *) a0, 1);
}

void func_ov004_021672d8(struct Unk02037ed0 *a0) {
    func_0203968c(a0);
    func_ov004_02167384((struct Unk0200cf88 *) a0, 1);
}

void func_ov004_02167258(struct Unk02037ed0 *a0) {
    s32 v1;

    func_0203968c(a0);
    if (func_ov004_0216c608() == 0) {
        a0->mUnk_464 = 1;
    }
    if (a0->mUnk_464 == 0) {
        func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
    } else {
        v1 = func_02028114(a0);
        a0->mUnk_484 = ((s64) v1 * 0x1c0 + 0x800) >> 12;
    }
    func_ov004_02167384((struct Unk0200cf88 *) a0, 1);
}

void func_ov004_02167120(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x40 + 0x800) >> 12;
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = -(a0->mUnk_25c << 4);
    }
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c.mUnk_00 = a0->mUnk_2a0;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 + 0x64000;
    func_0203910c(a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094(a0);
    if (func_02035450((struct Unk02012dc8 *) a0, 0x2f) == 0) {
        return;
    }
    func_ov004_0216a5a4(a0);
    func_0203e5e8(a0, 0x4b8);
}

void func_ov004_02166fe8(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x30 + 0x800) >> 12;
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_25c * -0xe;
    }
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c.mUnk_00 = a0->mUnk_2a0;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 + 0x64000;
    func_0203910c(a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094(a0);
    if (func_02035450((struct Unk02012dc8 *) a0, 0x2f) == 0) {
        return;
    }
    func_ov004_0216a5a4(a0);
    func_0203e5e8(a0, 0x4b8);
}

void func_ov004_02166eb0(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x41 + 0x800) >> 12;
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_25c * -0x11;
    }
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c.mUnk_00 = a0->mUnk_2a0;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 + 0x64000;
    func_0203910c(a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094(a0);
    if (func_02035450((struct Unk02012dc8 *) a0, 0x3c) == 0) {
        return;
    }
    func_ov004_0216a5a4(a0);
    func_0203e5e8(a0, 0x4b8);
}

void func_ov004_02166d78(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x40 + 0x800) >> 12;
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = -(a0->mUnk_25c << 4);
    }
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c.mUnk_00 = a0->mUnk_2a0;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 + 0x64000;
    func_0203910c(a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094(a0);
    if (func_02035450((struct Unk02012dc8 *) a0, 0x3e) == 0) {
        return;
    }
    func_ov004_0216a5a4(a0);
    func_0203e5e8(a0, 0x4b8);
}

// non-matching: regs, order: 33 words differ (first +0x28)
s32 func_ov004_02166cac(void *a0, struct Unk021249c8 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (!a1) {
        return 0;
    }
    if (a1->mUnk_8c.mUnk_0a != 0x14) {
        v1 = a3 + 0x1000;
        v2 = func_02028114(a0);
        v3 = ((s64) v1 * v2 + 0x800) >> 12;
        if (a2 > (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
            func_0203e5e8(a0, 0x4c2);
            return 1;
        }
        func_0203e5e8(a0, 0x4c0);
        return 1;
    }
    if (a2 >= func_02028114(a0) << 2) {
        return 0;
    }
    func_0203e5e8(a0, 0x4c3);
    return 1;
}

// non-matching: regs, order: 177 words differ (first +0x8)
void func_ov004_021666dc(struct Unk02027f7c *a0) {
    s32 v1;
    struct Unk021249c8 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02036768B *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v19;
    s32 v20;
    u8 b8[2];
    u16 b10[5];
    u16 b20[5];

    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    v4 = 0;
    a0->mUnk_484 = v4;
    v5 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_484;
    v6 = 1;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (v3) {
        v4 = v3->mUnk_f8;
        v7 = &a0->mUnk_26c;
        v7->mUnk_00 = v3->mUnk_bc;
        a0->mUnk_3b4 = v7->mUnk_00;
        func_0203910c(a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
        v5 = func_02036768(a0, (struct Unk02036768 *) v3, v7, v7, (s16 *) b8);
        v8 = v3->mUnk_8c.mUnk_0a;
        if (v8 != 0x13) {
            if (v8 == 0x14) {
                v9 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
                v6 = 1;
                if (v9 - a0->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 >= -(func_02028114(a0) << 2) && v9 >= -0x5000) {
                    v6 = 0;
                }
            }
        } else {
            v6 = 1;
            v10 = func_02028120((struct Unk02027b28 *) a0);
            v11 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
            if (v11 >= -(data_02159e78->mUnk_0c - (s32) (((s64) v10 * 0x14cc + 0x800) >> 12)) && v11 <= 0x8000) {
                v6 = 0;
            }
        }
    }
    func_0203968c(a0);
    v12 = func_ov004_021666dc_inline((struct Unk0200cf88 *) a0, 0);
    if (v12 != 0) {
        return;
    }
    if (!v3) {
        b10[0] = data_ov004_0216e2fc[0];
        b10[1] = data_ov004_0216e2fc[1];
        b10[2] = data_ov004_0216e2fc[2];
        b10[3] = data_ov004_0216e2fc[3];
        b10[4] = data_ov004_0216e2fc[4];
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        if (func_ov004_021666dc_inline2(b10[a0->mUnk_8e]) != 0) {
            func_ov004_0216a2dc((struct Unk0200cf88 *) a0);
            return;
        }
        switch (func_ov004_021666dc_inline2(5)) {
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
        if (v6 == 0) {
            if (func_0200cf10(a0) != 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4bf);
                return;
            }
            v19 = v4 + 0x1e000;
            v20 = func_02028114(a0);
            if (v5 >= (s32) (((s64) v19 * v20 + 0x800) >> 12)) {
                return;
            }
            func_ov004_02166cac(a0, v3, v5, v4);
            return;
        }
        b20[0] = data_ov004_0216e2fc[0];
        b20[1] = data_ov004_0216e2fc[1];
        b20[2] = data_ov004_0216e2fc[2];
        b20[3] = data_ov004_0216e2fc[3];
        b20[4] = data_ov004_0216e2fc[4];
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        if (func_ov004_021666dc_inline2(b20[a0->mUnk_8e]) != 0) {
            func_ov004_0216a2dc((struct Unk0200cf88 *) a0);
            return;
        }
        switch (func_ov004_021666dc_inline2(5)) {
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
    }
}
