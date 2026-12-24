#include "ov004/code_02167384.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02012a80.h"
#include "code_020135fc.h"
#include "code_0201d674.h"
#include "code_02022438.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_02034b38.h"
#include "code_02037a8c.h"
#include "code_02038ce8.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_020a54c0.h"
#include "code_020ab418.h"
#include "main/code_02037130.h"
#include "main/code_020d73dc.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "ov004/code_02165004_ov004.h"
#include "ov004/code_02167b88.h"
#include "ov004/code_02169ec8.h"
#include "ov004/code_0216c0c4.h"

static inline u16 func_ov004_02167384_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_ov004_0216786c_inline(struct Unk0200cf88 *a0, s32 a1) {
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
        return func_0202d930(a0, 0, (s16) a1, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
    }
    func_02029248((struct Unk0202d3cc *) a0);
    return 0;
}

void func_ov004_02167b74(struct Unk0200cf88 *a0) {
    func_ov004_02167b88(a0, 0, 0);
}

void func_ov004_02167b4c(void *a0) {
    func_0201408c(a0, func_ov004_02167b88((struct Unk0200cf88 *) a0, 0, 1));
}

void func_ov004_02167b38(struct Unk0200cf88 *a0) {
    func_ov004_02167b88(a0, 1, 0);
}

void func_ov004_02167b24(struct Unk0200cf88 *a0) {
    func_ov004_02167b88(a0, 2, 1);
}

void func_ov004_02167b10(struct Unk0200cf88 *a0) {
    func_ov004_02167b88(a0, 3, 1);
}

// non-matching: size: 16 bytes larger (0x2b4 vs 0x2a4); 19 words differ (first +0x80)
void func_ov004_0216786c(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v3;
    struct Unk021249c8 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    struct Unkov004_0216786cZ b8;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    v1 = func_ov004_0216786c_inline(a0, a1);
    if (v1 != 0) {
        return;
    }
    v3 = data_02159e94->mUnk_7a;
    v5 = v3 < 0 || data_021555f8->mUnk_20 <= v3 ? 0 : data_021555f8->mUnk_04[v3];
    if (v5) {
        v6 = v5->mUnk_8c.mUnk_04;
        v7 = v6 == 0 || v6 == 2 ? 1 : v5->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(v5) == 0;
        if (v7 == 0 && v5->mUnk_8c.mUnk_0a == 0x14) {
            b8.mUnk_00 = v5->mUnk_bc;
            v8 = b8.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
            if (v8 > 0 && v8 < 0x1000) {
                func_0203e5e8(a0, 0x4bd);
                v9 = 1;
            } else {
                v9 = 0;
            }
        } else {
            v9 = 0;
        }
    } else {
        v9 = 0;
    }
    if (v9 != 0) {
        func_0203e5e8(a0, a2);
        return;
    }
    if (a3 != 0 && func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_0203e5e8(a0, a2);
        return;
    }
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_ov004_02167850(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 0, 0x4a7, 1);
}

void func_ov004_02167834(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 0, 0x4a8, 1);
}

void func_ov004_02167818(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 1, 0x4a9, 1);
}

void func_ov004_021677fc(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 2, 0x4b1, 1);
}

void func_ov004_021677e0(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 3, 0x4b2, 1);
}

void func_ov004_021677c4(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 2, 0x4aa, 1);
}

void func_ov004_021677a8(struct Unk0200cf88 *a0) {
    func_ov004_0216786c(a0, 3, 0x4ab, 1);
}

void func_ov004_0216777c(struct Unk02012dc8 *a0) {
    func_02012dc8(a0);
    func_ov004_0216786c((struct Unk0200cf88 *) a0, 2, 0x4b3, 0);
}

void func_ov004_02167750(struct Unk02012dc8 *a0) {
    func_02012dc8(a0);
    func_ov004_0216786c((struct Unk0200cf88 *) a0, 3, 0x4b4, 0);
}

// non-matching: size: 12 bytes larger (0x3d8 vs 0x3cc); 53 words differ (first +0x14)
s32 func_ov004_02167384(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    struct Unk021249c8 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov004_02167384Z b8;
    u16 b20[5];

    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_0203910c(a0);
    a0->mUnk_3b4 = a0->mUnk_26c;
    v1 = func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    func_ov004_02168094(a0);
    v2 = func_ov004_0216786c_inline(a0, 0);
    if (v2 != 0) {
        return 1;
    }
    if (a1 != 0) {
        v4 = data_02159e94->mUnk_7a;
        v6 = v4 < 0 || data_021555f8->mUnk_20 <= v4 ? 0 : data_021555f8->mUnk_04[v4];
        if (v6) {
            v7 = v6->mUnk_8c.mUnk_04;
            v8 = v7 == 0 || v7 == 2 ? 1 : v6->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(v6) == 0;
            if (v8 == 0 && v6->mUnk_8c.mUnk_0a == 0x14) {
                b8.mUnk_00 = v6->mUnk_bc;
                v9 = b8.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
                if (v9 > 0 && v9 < 0x1000) {
                    func_0203e5e8(a0, 0x4bd);
                    v10 = 1;
                } else {
                    v10 = 0;
                }
            } else {
                v10 = 0;
            }
        } else {
            v10 = 0;
        }
        if (v10 != 0) {
            return 1;
        }
    }
    if (v1 >= func_02028114(a0) << 2 && a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 >= -(func_02028114(a0) << 2)) {
        return 0;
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
    if (func_ov004_02167384_inline2(b20[a0->mUnk_8e]) == 0) {
        switch (func_ov004_02167384_inline2(5)) {
            case 0:
                func_0203e5e8(a0, 0x4ac);
                break;
            case 1:
                func_0203e5e8(a0, 0x4ad);
                break;
            case 2:
                func_0203e5e8(a0, 0x4ae);
                break;
            case 3:
                func_0203e5e8(a0, 0x4af);
                break;
            case 4:
                func_0203e5e8(a0, 0x4b0);
                break;
        }
    } else {
        func_ov004_0216a2dc(a0);
    }
    return 1;
}
