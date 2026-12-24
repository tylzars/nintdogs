#include "ov003/code_02179404.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0200fd80.h"
#include "code_020135fc.h"
#include "code_02022438.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202a0bc.h"
#include "code_0202c55c.h"
#include "code_0202dabc.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020a54c0.h"
#include "fixed_arctangent.h"
#include "main/code_02037130.h"
#include "ov003/code_02179cf4.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218a244.h"
#include "ov003/code_0218ac1c.h"
#include "registers.h"

void func_ov003_02179ce4(struct Unk020138fc *a0) {
    func_ov003_02179cf4(a0, 0);
}

void func_ov003_02179cd4(struct Unk020138fc *a0) {
    func_ov003_02179cf4(a0, 1);
}

void func_ov003_02179cc4(struct Unk020138fc *a0) {
    func_ov003_02179cf4(a0, 1);
}

void func_ov003_02179cb4(struct Unk020138fc *a0) {
    func_ov003_02179cf4(a0, 1);
}

void func_ov003_02179a58(struct Unk020138fc *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 b0[16];

    v1 = 0;
    if (func_0202dfe4((struct Unk0200cf88 *) a0) == 0 && func_020a5d38() != 0) {
        v1 = 1;
    }
    func_02039128((struct Unk02024f08 *) a0);
    func_02028490(a0, &a0->mUnk_278);
    func_020285d8((struct Unk02025bfc *) a0, (struct Unk020285d8B *) b0, &a0->mUnk_3b4);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    a0->mUnk_488 = a0->mUnk_488 + a1;
    if (func_0202c9f0(a0, 0) != 0) {
        return;
    }
    if (func_0202a3a0(a0, 0) != 0) {
        return;
    }
    if (func_02026de0((struct Unk0200cf88 *) a0) != 0 || func_02026d2c(a0) != 0) {
        v2 = func_020382c4((struct Unk0200cf88 *) a0);
        switch (v2) {
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x30f);
                break;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x311);
                break;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x312);
                break;
            case 3:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x313);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248((struct Unk0202d3cc *) a0);
            return;
        }
        if (func_02022e04((struct Unk0200cf88 *) a0, 1) == 0) {
            return;
        }
        func_02029248((struct Unk0202d3cc *) a0);
        return;
    }
    if (func_0202a5a8(a0) != 0) {
        a0->mUnk_488 = 0;
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x35a);
        func_02033dd4((struct Unk02025bfc *) a0);
        return;
    }
    if (v1 == 0) {
        return;
    }
    v3 = func_0203820c(a0);
    switch (v3) {
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30a);
            return;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30c);
            return;
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30d);
            return;
        case 3:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30e);
            return;
        default:
            return;
    }
}

void func_ov003_02179a34(struct Unk0200cf88 *a0) {
    func_02010464(a0, 0);
    func_ov003_02179a58((struct Unk020138fc *) a0, 0xa);
}

void func_ov003_02179a10(struct Unk0200cf88 *a0) {
    func_02010464(a0, 0);
    func_ov003_02179a58((struct Unk020138fc *) a0, 1);
}

// non-matching: size: 4 bytes larger (0x538 vs 0x534); 112 words differ (first +0x50)
void func_ov003_021794dc(struct Unk020138fc *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk02124e64 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unkov003_021794dcZ b0;

    func_02039128((struct Unk02024f08 *) a0);
    func_02028490(a0, &a0->mUnk_278);
    func_020285d8((struct Unk02025bfc *) a0, (struct Unk020285d8B *) (&b0), &a0->mUnk_3b4);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    v1 = b0.mUnk_00 - a0->mUnk_2a0;
    v2 = b0.mUnk_08 - a0->mUnk_2a8;
    v3 = (s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12);
    if (a3 != 0 && func_02035450((struct Unk02012dc8 *) a0, a1) != 0 &&
        func_02035424((struct Unk02012dc8 *) a0, a2) != 0) {
        v4 = a0->mUnk_8b;
        if (v4 != 4 && v4 != 5) {
            v5 = func_02028114(a0);
            v6 = (s32) (((s64) v5 * 0x11c + 0x800) >> 12);
        } else {
            v7 = func_02028114(a0);
            v6 = (s32) (((s64) v7 * 0x60 + 0x800) >> 12);
        }
        v8 = (s32) (((s64) v6 * v6 + 0x800) >> 12);
        if (v3 < v8) {
            a0->mUnk_260 = v1;
        }
        if (v3 < v8) {
            a0->mUnk_268 = v2;
        } else {
            v9 = FX_Atan2Idx(v1, v2) >> 4 << 1;
            v10 = data_02124e64;
            v11 = v10->mUnk_00[v9];
            a0->mUnk_260 = (s32) (((s64) v11 * v6 + 0x800) >> 12);
            v12 = v10->mUnk_00[v9 + 1];
            a0->mUnk_268 = (s32) (((s64) v12 * v6 + 0x800) >> 12);
        }
    }
    a0->mUnk_11c = 1;
    a0->mUnk_11e = 0;
    if (a0->mUnk_8e == 1) {
        a0->mUnk_93 = 0x17;
    } else if ((data_02159e94->mUnk_84 & 1) != 0) {
        a0->mUnk_93 = a6;
    } else {
        a0->mUnk_93 = a7;
    }
    v13 = 0;
    if (a0->mUnk_8b == 3) {
        a0->mUnk_488 = a0->mUnk_488 + 2;
    } else {
        a0->mUnk_488 = a0->mUnk_488 + 1;
    }
    if (a0->mUnk_f0 == 1) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
            v13 = 1;
        }
        func_02029248((struct Unk0202d3cc *) a0);
    }
    if (v13 == 0) {
        if (func_02022e04((struct Unk0200cf88 *) a0, 1) != 0) {
            func_ov003_02189adc((struct Unk02025bfc *) a0);
            return;
        }
        if (func_0202c55c(a0, 1) != 0) {
            return;
        }
        if (a4 != 0 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 && func_0202a3a0(a0, 1) != 0) {
            return;
        }
        if (func_02026de0((struct Unk0200cf88 *) a0) != 0 || func_02026d2c(a0) != 0) {
            v14 = func_020382c4((struct Unk0200cf88 *) a0);
            switch (v14) {
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x30f);
                    break;
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x311);
                    break;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x312);
                    break;
                case 3:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x313);
                    break;
            }
            if (a0->mUnk_f0 == 1) {
                func_02029248((struct Unk0202d3cc *) a0);
                return;
            }
            if (func_02022e04((struct Unk0200cf88 *) a0, 1) == 0) {
                return;
            }
            func_02029248((struct Unk0202d3cc *) a0);
            return;
        }
        if (func_0202a5a8(a0) == 0) {
            if (func_020a5d38() == 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x35e);
                return;
            }
            if (a3 == 0 && v3 > 0x400) {
                func_ov003_0218a6e4(a0);
                return;
            }
            if (a5 == 0) {
                return;
            }
            func_ov003_0218ac1c(a0);
            return;
        }
        a0->mUnk_488 = 0;
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x35a);
        func_02033dd4((struct Unk02025bfc *) a0);
        return;
    }
    v15 = func_0203820c(a0);
    switch (v15) {
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30a);
            return;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30c);
            return;
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30d);
            return;
        case 3:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30e);
            return;
        default:
            return;
    }
}

void func_ov003_02179494(void *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, func_0203535c(a0), 0x13, 0x13);
}

void func_ov003_02179404(struct Unk020138fc *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x50) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}
