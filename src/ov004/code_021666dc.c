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

void func_ov004_02167338(struct Unk02037ed0 *a0) {
    if (a0->mUnk_fc < 0x190) {
        func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
    }
    func_ov004_02167384(a0, 0);
    if (a0->mUnk_ea == 0x4c6) {
        return;
    }
    func_0208dae8(1);
}

void func_ov004_02167318(struct Unk02037ed0 *a0) {
    func_020396cc((struct Unk020145e8 *) a0);
    func_ov004_02167384(a0, 1);
}

void func_ov004_021672f8(struct Unk02037ed0 *a0) {
    func_020396cc((struct Unk020145e8 *) a0);
    func_ov004_02167384(a0, 1);
}

void func_ov004_021672d8(struct Unk02037ed0 *a0) {
    func_0203968c(a0);
    func_ov004_02167384(a0, 1);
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
        a0->mUnk_484 = (s32) (((s64) v1 * 0x1c0 + 0x800) >> 12);
    }
    func_ov004_02167384(a0, 1);
}

void func_ov004_02167120(struct Unkov004_02167120 *a0) {
    s32 v1;

    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x40 + 0x800) >> 12);
        a0->mUnk_264 = -(a0->mUnk_25c << 4);
    }
    a0->mUnk_2a0.mUnk_00 = a0->mUnk_2a0.mUnk_00 - a0->mUnk_484;
    a0->mUnk_26c.mUnk_00 = a0->mUnk_26c.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c = a0->mUnk_2a0;
    a0->mUnk_26c.mUnk_00 = a0->mUnk_26c.mUnk_00 + 0x64000;
    func_0203910c((s32) a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094((struct Unk0200cf88 *) a0);
    if (func_02035450((struct Unk02012dc8 *) a0, 0x2f) == 0) {
        return;
    }
    func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4b8);
}

void func_ov004_02166fe8(struct Unkov004_02166fe8 *a0) {
    s32 v1;

    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x30 + 0x800) >> 12);
        a0->mUnk_264 = a0->mUnk_25c * -0xe;
    }
    a0->mUnk_2a0.mUnk_00 = a0->mUnk_2a0.mUnk_00 - a0->mUnk_484;
    a0->mUnk_26c.mUnk_00 = a0->mUnk_26c.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c = a0->mUnk_2a0;
    a0->mUnk_26c.mUnk_00 = a0->mUnk_26c.mUnk_00 + 0x64000;
    func_0203910c((s32) a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094((struct Unk0200cf88 *) a0);
    if (func_02035450((struct Unk02012dc8 *) a0, 0x2f) == 0) {
        return;
    }
    func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4b8);
}

void func_ov004_02166eb0(struct Unkov004_02166eb0 *a0) {
    s32 v1;

    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x41 + 0x800) >> 12);
        a0->mUnk_264 = a0->mUnk_25c * -0x11;
    }
    a0->mUnk_2a0.mUnk_00 = a0->mUnk_2a0.mUnk_00 - a0->mUnk_484;
    a0->mUnk_26c.mUnk_00 = a0->mUnk_26c.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c = a0->mUnk_2a0;
    a0->mUnk_26c.mUnk_00 = a0->mUnk_26c.mUnk_00 + 0x64000;
    func_0203910c((s32) a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094((struct Unk0200cf88 *) a0);
    if (func_02035450((struct Unk02012dc8 *) a0, 0x3c) == 0) {
        return;
    }
    func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4b8);
}

void func_ov004_02166d78(struct Unkov004_02166d78 *a0) {
    s32 v1;

    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x40 + 0x800) >> 12);
        a0->mUnk_264 = -(a0->mUnk_25c << 4);
    }
    a0->mUnk_2a0.mUnk_00 = a0->mUnk_2a0.mUnk_00 - a0->mUnk_484;
    a0->mUnk_26c.mUnk_00 = a0->mUnk_26c.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c = a0->mUnk_2a0;
    a0->mUnk_26c.mUnk_00 = a0->mUnk_26c.mUnk_00 + 0x64000;
    func_0203910c((s32) a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094((struct Unk0200cf88 *) a0);
    if (func_02035450((struct Unk02012dc8 *) a0, 0x3e) == 0) {
        return;
    }
    func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4b8);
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
        v3 = (s32) (((s64) v1 * v2 + 0x800) >> 12);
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

// non-matching: size, frame: 4 bytes smaller (0x5cc vs 0x5d0); 138 words differ (first +0x8)
void func_ov004_021666dc(struct Unk02027f7c *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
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
    s32 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    struct Unk0214da84 *v16;
    s32 v17;
    u16 v18;
    s32 v19;
    s32 v20;
    struct Unk0214da84 *v21;
    s32 v22;
    struct Unk0214da84 *v23;
    s32 v24;
    u16 v25;
    u8 b8[2];
    struct Unkov004_021666dcZ b10;
    struct Unkov004_021666dcY b20;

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
        func_0203910c((s32) a0);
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
    if (a0->mUnk_112 != 0) {
        v12 = 0;
    } else {
        v13 = a0->mUnk_f0;
        if (v13 != 0 && v13 == 0x6f) {
            v12 = 0;
        } else if (func_02022dc0((struct Unk0200cf88 *) a0) != 0) {
            v12 = func_0202d930(a0, 0, 0, func_0203b920(a0), a0->mUnk_a5, 1);
        } else {
            func_02029248((struct Unk0202d3cc *) a0);
            v12 = 0;
        }
    }
    if (v12 != 0) {
        return;
    }
    if (!v3) {
        b10.mUnk_00[0] = data_ov004_0216e2fc.mUnk_00;
        b10.mUnk_02 = data_ov004_0216e2fc.mUnk_02;
        b10.mUnk_04 = data_ov004_0216e2fc.mUnk_04;
        b10.mUnk_06 = data_ov004_0216e2fc.mUnk_06;
        *(u16 *) ((u8 *) &b10 + 8) = data_ov004_0216e2fc.mUnk_08;
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        v14 = data_0214da84;
        v15 = v14->mUnk_00 * 0x10dcd + 1;
        v14->mUnk_00 = v15;
        if ((u16) ((u32) (b10.mUnk_00[a0->mUnk_8e] * (u16) v15) >> 0x10) != 0) {
            func_ov004_0216a2dc((struct Unk0200cf88 *) a0);
            return;
        }
        v16 = data_0214da84;
        v17 = v16->mUnk_00 * 0x10dcd + 1;
        v18 = (u32) ((u16) v17 * 5) >> 0x10;
        v16->mUnk_00 = v17;
        switch (v18) {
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
        b20.mUnk_00[0] = data_ov004_0216e2fc.mUnk_00;
        b20.mUnk_02 = data_ov004_0216e2fc.mUnk_02;
        b20.mUnk_04 = data_ov004_0216e2fc.mUnk_04;
        b20.mUnk_06 = data_ov004_0216e2fc.mUnk_06;
        b20.mUnk_08 = data_ov004_0216e2fc.mUnk_08;
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        v21 = data_0214da84;
        v22 = v21->mUnk_00 * 0x10dcd + 1;
        v21->mUnk_00 = v22;
        if ((u16) ((u32) (b20.mUnk_00[a0->mUnk_8e] * (u16) v22) >> 0x10) != 0) {
            func_ov004_0216a2dc((struct Unk0200cf88 *) a0);
            return;
        }
        v23 = data_0214da84;
        v24 = v23->mUnk_00 * 0x10dcd + 1;
        v25 = (u32) ((u16) v24 * 5) >> 0x10;
        v23->mUnk_00 = v24;
        switch (v25) {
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
}
