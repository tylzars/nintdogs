#include "ov004/code_02169ec8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_020325d0.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_0204e4c4.h"
#include "code_020a54c0.h"
#include "main/code_020d73dc.h"
#include "ov004/code_02165004_ov004.h"
#include "ov004/code_0216a5a4.h"
#include "ov004/code_0216c0c4.h"

s32 func_ov004_0216a2dc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    u16 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    u16 v14;
    struct Unk0214da84 *v15;
    s32 v16;
    u16 v17;

    v1 = a0->mUnk_ea;
    if (a0->mUnk_488 < 0x64) {
        v1 = 0x4b5;
    } else {
        v2 = a0->mUnk_8e;
        if (func_0203b0ac(a0) != 0) {
            switch (v2) {
                case 0:
                case 1:
                case 2:
                    v2 = 1;
                    break;
                case 3:
                case 4:
                    v2 = 4;
                    break;
            }
        }
        switch (v2) {
            case 0:
                v3 = data_0214da84;
                v4 = v3->mUnk_00 * 0x10dcd + 1;
                v5 = (u32) ((u16) v4 * 0xa) >> 0x10;
                v3->mUnk_00 = v4;
                switch (v5) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        v1 = 0x4b7;
                        break;
                    default:
                        v1 = 0x4b6;
                        break;
                }
                break;
            case 1:
                v6 = data_0214da84;
                v7 = v6->mUnk_00 * 0x10dcd + 1;
                v8 = (u32) ((u16) v7 * 0xa) >> 0x10;
                v6->mUnk_00 = v7;
                switch (v8) {
                    case 0:
                    case 1:
                        v1 = 0x4b7;
                        break;
                    case 2:
                    case 3:
                        v1 = 0x4b5;
                        break;
                    default:
                        v1 = 0x4b6;
                        break;
                }
                break;
            case 2:
                v9 = data_0214da84;
                v10 = v9->mUnk_00 * 0x10dcd + 1;
                v9->mUnk_00 = v10;
                v11 = (u32) ((u16) v10 * 0xa) >> 0x10;
                switch (v11) {
                    case 0:
                        v1 = 0x4b7;
                        break;
                    case 1:
                        v1 = 0x4b5;
                        break;
                    default:
                        v1 = 0x4b6;
                        break;
                }
                break;
            case 3:
                v12 = data_0214da84;
                v13 = v12->mUnk_00 * 0x10dcd + 1;
                v14 = (u32) ((u16) v13 * 0xa) >> 0x10;
                v12->mUnk_00 = v13;
                switch (v14) {
                    case 0:
                        v1 = 0x4b7;
                        break;
                    case 1:
                    case 2:
                    case 3:
                        v1 = 0x4b5;
                        break;
                    default:
                        v1 = 0x4b6;
                        break;
                }
                break;
            case 4:
                v15 = data_0214da84;
                v16 = v15->mUnk_00 * 0x10dcd + 1;
                v17 = (u32) ((u16) v16 * 0xa) >> 0x10;
                v15->mUnk_00 = v16;
                switch (v17) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        v1 = 0x4b5;
                        break;
                    default:
                        v1 = 0x4b6;
                        break;
                }
                break;
        }
    }
    if (a0->mUnk_ea == v1) {
        func_ov004_0216a5a4(a0);
        return 0;
    }
    func_ov004_0216a5a4(a0);
    func_0203e5e8(a0, v1);
    return 1;
}

// non-matching: frame, regs, order: 78 words differ (first +0x0)
s32 func_ov004_0216a128(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unkov004_0216a128Z b0;

    b0.mUnk_00[0] = data_ov004_0216e2fc.mUnk_00;
    b0.mUnk_02 = data_ov004_0216e2fc.mUnk_02;
    b0.mUnk_04 = data_ov004_0216e2fc.mUnk_04;
    b0.mUnk_06 = data_ov004_0216e2fc.mUnk_06;
    b0.mUnk_08 = data_ov004_0216e2fc.mUnk_08;
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(1);
    }
    func_020a5860();
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) (b0.mUnk_00[a0->mUnk_8e] * (u16) v2) >> 0x10) != 0) {
        return func_ov004_0216a2dc(a0);
    }
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v5 = (u32) ((u16) v4 * 5) >> 0x10;
    v3->mUnk_00 = v4;
    switch (v5) {
        case 0:
            func_0203e5e8(a0, 0x4ac);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x4ad);
            return 1;
        case 2:
            func_0203e5e8(a0, 0x4ae);
            return 1;
        case 3:
            func_0203e5e8(a0, 0x4af);
            return 1;
        case 4:
            func_0203e5e8(a0, 0x4b0);
            return 1;
        default:
            return 0;
    }
}

// non-matching: regs, order: 113 words differ (first +0x10)
s32 func_ov004_02169ec8(struct Unk02027aac *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (!a1 || func_0203278c((struct Unk0200cf88 *) a0, func_020276f8(a1)) == 0) {
        return 0;
    }
    v1 = a0->mUnk_ea;
    v2 = v1 == 0x4d0 ? 1 : v1 >= 0x4ce && v1 <= 0x4cf;
    if (v2 == 0) {
        v3 = a1->mUnk_ea;
        v4 = v3 == 0x4d0 ? 1 : v3 >= 0x4ce && v3 <= 0x4cf;
        if (v4 == 0) {
            if (func_0204467c() != 0) {
                a0->mUnk_488 = a0->mUnk_488 + 1;
            }
            if (func_020449c4(a0->mUnk_88) == 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4d2);
                return 1;
            }
            if (a0->mUnk_488 < 4) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4d1);
                return 1;
            }
            a0->mUnk_b0 = a0->mUnk_b0 & ~2;
            func_02027f30(a0, 0, 0x2710);
            func_02027f30(a0, 6, 0);
            func_02027f30(a0, 2, 0);
            func_02027f30(a0, 5, 0x2710);
            func_02027f30(a0, 1, 0);
            func_02027aac(a0, func_020276f8(a1), 0);
            func_02027f30((struct Unk02027aac *) a1, 0, 0x2710);
            func_02027f30((struct Unk02027aac *) a1, 6, 0);
            func_02027f30((struct Unk02027aac *) a1, 2, 0);
            func_02027f30((struct Unk02027aac *) a1, 5, 0x2710);
            func_02027f30((struct Unk02027aac *) a1, 1, 0);
            func_02027aac((struct Unk02027aac *) a1, a0->mUnk_88, 0);
            func_020446b0(0x120);
            func_0204462c(0);
            func_0204e704((struct Unk0200cf88 *) a0, a1);
            return 1;
        }
    }
    v5 = func_0204467c();
    if (v5 != 0) {
        v6 = a0->mUnk_488;
        a0->mUnk_488 = v6 - 1;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4d0);
    return 1;
}
