#include "ov003/code_0218a244.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_020142a4.h"
#include "code_020219c8.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "registers.h"

// non-matching: order: 44 words differ (first +0x40)
s32 func_ov003_0218a6e4(struct Unk020138fc *a0) {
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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    struct Unkov003_0218a6e4Z b0;
    struct Unkov003_0218a6e4Y b12;
    struct Unkov003_0218a6e4X b24;
    struct Unkov003_0218a6e4W b36;
    struct Unkov003_0218a6e4V b48;
    struct Unkov003_0218a6e4U b60;
    struct Unkov003_0218a6e4T b72;

    v1 = a0->mUnk_8b;
    switch (v1) {
        case 0:
            v2 = a0->mUnk_8e;
            switch (v2) {
                case 0:
                case 1:
                    break;
                case 2:
                case 3:
                case 4:
                    b0.mUnk_00 = data_02159e94->mUnk_9c;
                    v3 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_2a0;
                    v4 = a0->mUnk_18c;
                    v5 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a0->mUnk_2a8;
                    v6 = a0->mUnk_194;
                    if ((s32) (((s64) v3 * v4 + 0x800) >> 12) + (s32) (((s64) v5 * v6 + 0x800) >> 12) > 0) {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x37a);
                        return 1;
                    }
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x37b);
                    return 1;
                default:
                    return 0;
            }
            b12.mUnk_00 = data_02159e94->mUnk_9c;
            v7 = b12.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_2a0;
            v8 = a0->mUnk_18c;
            v9 = b12.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a0->mUnk_2a8;
            v10 = a0->mUnk_194;
            if ((s32) (((s64) v7 * v8 + 0x800) >> 12) + (s32) (((s64) v9 * v10 + 0x800) >> 12) > 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x378);
                return 1;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x379);
            return 1;
        case 1:
            b24.mUnk_00 = data_02159e94->mUnk_9c;
            v11 = b24.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_2a0;
            v12 = a0->mUnk_18c;
            v13 = b24.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a0->mUnk_2a8;
            v14 = a0->mUnk_194;
            if ((s32) (((s64) v11 * v12 + 0x800) >> 12) + (s32) (((s64) v13 * v14 + 0x800) >> 12) > 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x378);
                return 1;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x379);
            return 1;
        case 2:
            b36.mUnk_00 = data_02159e94->mUnk_9c;
            v15 = b36.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_2a0;
            v16 = a0->mUnk_18c;
            v17 = b36.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a0->mUnk_2a8;
            v18 = a0->mUnk_194;
            if ((s32) (((s64) v15 * v16 + 0x800) >> 12) + (s32) (((s64) v17 * v18 + 0x800) >> 12) > 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x37a);
                return 1;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x37b);
            return 1;
        case 3:
            b48.mUnk_00 = data_02159e94->mUnk_9c;
            v19 = b48.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_2a0;
            v20 = a0->mUnk_18c;
            v21 = b48.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a0->mUnk_2a8;
            v22 = a0->mUnk_194;
            if ((s32) (((s64) v19 * v20 + 0x800) >> 12) + (s32) (((s64) v21 * v22 + 0x800) >> 12) > 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x37a);
                return 1;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x37b);
            return 1;
        case 4:
            b60.mUnk_00 = data_02159e94->mUnk_9c;
            v23 = b60.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_2a0;
            v24 = a0->mUnk_18c;
            v25 = b60.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a0->mUnk_2a8;
            v26 = a0->mUnk_194;
            if ((s32) (((s64) v23 * v24 + 0x800) >> 12) + (s32) (((s64) v25 * v26 + 0x800) >> 12) > 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x37a);
                return 1;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x37b);
            return 1;
        case 5:
            if (a0->mUnk_97 == 4) {
                return 0;
            }
            b72.mUnk_00 = data_02159e94->mUnk_9c;
            v27 = b72.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_2a0;
            v28 = a0->mUnk_18c;
            v29 = b72.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a0->mUnk_2a8;
            v30 = a0->mUnk_194;
            if ((s32) (((s64) v27 * v28 + 0x800) >> 12) + (s32) (((s64) v29 * v30 + 0x800) >> 12) > 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x37a);
                return 1;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x37b);
            return 1;
        default:
            return 0;
    }
}

// non-matching: size: 44 bytes larger (0x16c vs 0x140); 32 words differ (first +0x8)
s32 func_ov003_0218a5a4(struct Unkov003_0218a5a4 *a0, s32 a1) {
    struct Unkov003_0218a5a4Z *v1;
    s32 v2;
    struct Unkov003_0218a5a4Z b0;

    v1 = &b0;
    v1->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    VEC_Subtract((Vec3 *) v1, (Vec3 *) a0->mUnk_2a0, (Vec3 *) v1);
    v2 = func_02009dec((struct Unk0206ab00 *) (&b0), (struct Unk02009dec *) a0->mUnk_1a4,
                       (struct Unk02009decB *) a0->mUnk_18c);
    a0->mUnk_a9 = a1;
    if (func_02039268((struct Unk0200cf88 *) a0) != 0) {
        return 1;
    }
    if (a0->mUnk_8d != 7) {
        func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (v2 + ((a1 << 2) + 0x318)));
        return 1;
    }
    switch (a1) {
        case 1:
        case 2:
        case 3:
            break;
        case 0:
            if (v2 == 1) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x314);
            } else {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x315);
            }
            return 1;
        default:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (v2 + ((a1 << 2) + 0x318)));
            return 1;
    }
    if (v2 == 1) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x316);
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x317);
    }
    return 1;
}

// non-matching: size: 52 bytes larger (0x158 vs 0x124); 30 words differ (first +0x10)
s32 func_ov003_0218a480(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    u32 v4;

    if (a0->mUnk_8b == 2) {
        if (a1 != 0) {
            func_0203e5e8(a0, a2);
            return 1;
        }
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v3 = (u32) (v2 << 0x10) >> 0x1e;
        v1->mUnk_00 = v2;
        switch (v3) {
            case 0:
                func_0203e5e8(a0, 0x356);
                return 1;
            case 1:
                func_0203e5e8(a0, 0x357);
                return 1;
            case 2:
                func_0203e5e8(a0, 0x358);
                return 1;
            case 3:
                func_0203e5e8(a0, 0x359);
                return 1;
            default:
                v4 = a0->mUnk_a9;
                if (v4 >= 0xf) {
                    return 0;
                }
                func_0203e5e8(a0, (s16) v4);
                return 1;
        }
    }
    v4 = a0->mUnk_a9;
    if (v4 >= 0xf) {
        return 0;
    }
    func_0203e5e8(a0, (s16) v4);
    return 1;
}

// non-matching: regs, order: 89 words differ (first +0x48)
void func_ov003_0218a244(struct Unkov003_02187774 *a0, s32 a1) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    v1 = data_02159e94;
    if ((v1->mUnk_84 & 1) == 0) {
        return;
    }
    v2 = v1->mUnk_98;
    v3 = v1->mUnk_94;
    if (v2 <= 0) {
        v2 = -v2;
    }
    if (v3 <= 0) {
        v3 = -v3;
    }
    if (v3 + v2 <= 0xa) {
        a0->mUnk_128 = a0->mUnk_128 + 1;
        if (a0->mUnk_128 >= 0x3c) {
            a0->mUnk_128 = 0;
            func_02027b28((struct Unk02027b28 *) a0, -0x14);
        }
        a0->mUnk_126 = a0->mUnk_126 + 1;
        if (a0->mUnk_126 >= 0x258) {
            a0->mUnk_126 = 0;
            func_0202801c(a0, 0, -0x19);
            func_0202801c(a0, 1, -0x19);
            func_0202801c(a0, 2, 0x19);
            func_0202801c(a0, 3, 0x19);
            func_0202801c(a0, 4, 0x19);
            v4 = (s32 *) data_0214da84;
            v5 = *v4 * 0x10dcd + 1;
            *v4 = v5;
            v6 = (u16) ((u32) ((u16) v5 * 0xa) >> 0x10) == 0;
            func_02022124(a0, a0->mUnk_88, a1, 0x14, v6);
        }
        func_02027ed0(a0, 1, -0xa);
        func_02027ed0(a0, 5, -0xa);
        func_02027ed0(a0, 2, 1);
        return;
    }
    a0->mUnk_124 = a0->mUnk_124 + 1;
    if (a0->mUnk_124 >= 0x258) {
        a0->mUnk_124 = 0;
        func_0202801c(a0, 0, 0x19);
        func_0202801c(a0, 1, 0x19);
        func_0202801c(a0, 3, -0x19);
        func_0202801c(a0, 4, -0x19);
    }
    func_02027ed0(a0, 1, 0x1e);
    func_02027ed0(a0, 2, -3);
}
