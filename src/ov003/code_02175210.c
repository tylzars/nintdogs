#include "ov003/code_02175210.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0201ca60.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_0202c55c.h"
#include "code_02034b38.h"
#include "code_02037a8c.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02177348.h"
#include "ov003/code_02177c58.h"
#include "ov003/code_02189794.h"

static inline s32 func_ov003_021756c4_inline(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028120((struct Unk02027b28 *) a0);
    v2 = func_02028120((struct Unk02027b28 *) a0);
    return (s32) (((s64) v2 * v1 + 0x800) >> 12);
}

void func_ov003_02175b98(struct Unk02024f08 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    u16 v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;

    v1 = 0;
    func_ov003_02177a60((struct Unk0200cf88 *) a0);
    v2 = a0->mUnk_152;
    switch (v2) {
        case 0x168:
            v3 = func_02028114(a0);
            func_02024f08(a0, 1, (s32) (((s64) v3 * 0x1eb + 0x800) >> 12));
            break;
        case 0x169:
            v4 = func_02028114(a0);
            func_02024f08(a0, 1, -(s32) (((s64) v4 * 0x1eb + 0x800) >> 12));
            break;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
        v5 = data_0214da84;
        v1 = 1;
        v6 = v5->mUnk_00 * 0x10dcd + 1;
        v5->mUnk_00 = v6;
        v7 = (u32) ((u16) v6 * 3) >> 0x10;
        switch (v7) {
            case 0:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x168);
                break;
            case 1:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x169);
                break;
            case 2:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x165);
                break;
        }
    }
    v8 = 0;
    if (a0->mUnk_fc > 0x3c && v1 != 0) {
        v9 = data_0214da84;
        v10 = v9->mUnk_00 * 0x10dcd + 1;
        v9->mUnk_00 = v10;
        if ((u16) ((u32) (v10 << 0x10) >> 0x1f) == 0) {
            v8 = 1;
        }
    }
    func_ov003_02177c58((struct Unk0200cf88 *) a0, 0, 0x1ff, 1, 1, 1, 1, v8, 0x30, 0, 3, 0);
}

void func_ov003_02175aa4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    struct Unkov003_02175aa4Z b32;

    func_02039128((struct Unk02024f08 *) a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b32.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b32.mUnk_04 = v1;
    b32.mUnk_08 = v2;
    func_01ff832c(0x1000, (Vec3 *) &b32, (Vec3 *) &a0->mUnk_3b4, (Vec3 *) &a0->mUnk_278);
    v3 = 0;
    if (a0->mUnk_fc > 0xc8) {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        if ((u16) ((u32) ((u16) v5 * 0x64) >> 0x10) == 0) {
            v3 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v3, 0x30, 0, 1, 1);
}

// non-matching: size, frame: 4 bytes larger (0xc0 vs 0xbc); 8 words differ (first +0x10)
void func_ov003_021759e8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_021759e8Z b32;

    func_02039128((struct Unk02024f08 *) a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b32.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b32.mUnk_04 = v1;
    b32.mUnk_08 = v2;
    func_01ff832c(0x1000, (Vec3 *) &b32, (Vec3 *) &a0->mUnk_3b4, (Vec3 *) &a0->mUnk_278);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    v3 = a0->mUnk_fc;
    v4 = 1;
    if (v3 > 0x96) {
        v3 = 1;
    }
    v5 = 1;
    if (v3 <= 0x96) {
        v3 = 0;
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, v4, v5, 1, v3, 0x30, 0, 1, 1);
}

void func_ov003_021758dc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    struct Unkov003_021758dcZ b32;

    func_02039128((struct Unk02024f08 *) a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b32.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b32.mUnk_04 = v1;
    b32.mUnk_08 = v2;
    func_01ff832c(0x1000, (Vec3 *) &b32, (Vec3 *) &a0->mUnk_3b4, (Vec3 *) &a0->mUnk_278);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02022b6c(a0);
    v3 = 0;
    if (a0->mUnk_fc > 0x64) {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        if ((u16) ((u32) ((u16) v5 * 0x3c) >> 0x10) == 0) {
            v3 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v3, 0x30, 0, 3, 0);
}

void func_ov003_021756c4(struct Unk0200cf88 *a0) {
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      (s32) (((s64) func_ov003_021756c4_inline(a0) * 0x1004 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      (s32) (((s64) func_ov003_021756c4_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      (s32) (((s64) func_ov003_021756c4_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0) {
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
    func_0202f694(a0);
    if (a0->mUnk_a1 == 0) {
        func_0203e5e8(a0, 0xec);
        return;
    }
    if (func_0203614c(a0) != 0) {
        return;
    }
    func_0203e5e8(a0, 0xec);
}

// non-matching: size: 4 bytes smaller (0x3f4 vs 0x3f8); 32 words differ (first +0x13c)
void func_ov003_021752cc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = func_02022e04(a0, 0x23);
    a0->mUnk_3b4 = a0->mUnk_360;
    if (a0->mUnk_98 == 7) {
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 =
            a0->mUnk_2a0.mUnk_00.mUnk_00 +
            (*(s32 *) &a0->mUnk_18c[0] - (a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_00 << 1));
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_2a0.mUnk_00.mUnk_04;
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 =
            a0->mUnk_2a0.mUnk_00.mUnk_08 +
            (*(s32 *) &a0->mUnk_18c[8] - (a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_08 << 1));
    } else {
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 =
            a0->mUnk_2a0.mUnk_00.mUnk_00 -
            (*(s32 *) &a0->mUnk_18c[0] + (a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_00 << 1));
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_2a0.mUnk_00.mUnk_04;
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 =
            a0->mUnk_2a0.mUnk_00.mUnk_08 -
            (*(s32 *) &a0->mUnk_18c[8] + (a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_08 << 1));
    }
    func_0203910c((s32) a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    if (a0->mUnk_f0 == 1) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    if (v1 == 0 && func_0202c55c(a0, 0) != 0) {
        return;
    }
    if (a0->mUnk_a3 != 0 && v1 != 0) {
        (a0->mUnk_122)++;
        v9 = func_02022bac(a0);
        v10 = a0->mUnk_fc;
        if (v10 <= v9) {
            return;
        }
        v11 = data_02159e7c->mUnk_00;
        if (v11 == 1 || v11 == 4) {
            func_0203e5e8(a0, 0x3ab);
            return;
        }
        v12 = func_020382c4(a0);
        switch (v12) {
            case 0:
                func_0203e5e8(a0, 0x3ab);
                return;
            case 1:
                func_0203e5e8(a0, 0x3ad);
                return;
            case 2:
                func_0203e5e8(a0, 0x3ae);
                return;
            case 3:
                func_0203e5e8(a0, 0x3af);
                return;
            default:
                return;
        }
    } else if (v1 != 0) {
        v2 = a0->mUnk_a5;
        v3 = 0x32;
        switch (v2) {
            case 3:
            case 4:
                v3 = 0x26;
                break;
            case 5:
            case 6:
                v3 = 0x14;
                break;
            case 7:
            case 8:
                v3 = 0xf;
                break;
        }
        v4 = a0->mUnk_fc;
        if (v4 <= v3) {
            return;
        }
        v5 = data_02159e7c->mUnk_00;
        if (v5 == 1 || v5 == 4) {
            func_0203e5e8(a0, 0x3ab);
            return;
        }
        v6 = func_020382c4(a0);
        switch (v6) {
            case 0:
                func_0203e5e8(a0, 0x3ab);
                return;
            case 1:
                func_0203e5e8(a0, 0x3ad);
                return;
            case 2:
                func_0203e5e8(a0, 0x3ae);
                return;
            case 3:
                func_0203e5e8(a0, 0x3af);
                return;
            default:
                return;
        }
    } else {
        if ((u32) a0->mUnk_fc <= 0xc8) {
            return;
        }
        v7 = data_02159e7c->mUnk_00;
        if (v7 == 1 || v7 == 4) {
            func_0203e5e8(a0, 0x3ab);
            return;
        }
        v8 = func_020382c4(a0);
        switch (v8) {
            case 0:
                func_0203e5e8(a0, 0x3ab);
                return;
            case 1:
                func_0203e5e8(a0, 0x3ad);
                return;
            case 2:
                func_0203e5e8(a0, 0x3ae);
                return;
            case 3:
                func_0203e5e8(a0, 0x3af);
                return;
            default:
                return;
        }
    }
}

void func_ov003_02175290(void *a0) {
    func_020390b8((s32) a0, 0x23c);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a4);
}

void func_ov003_02175250(void *a0) {
    func_020390b8((s32) a0, 0xfdc4);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a4);
}

void func_ov003_02175210(void *a0) {
    func_020390b8((s32) a0, 0x23c);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a5);
}
