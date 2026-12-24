#include "ov003/code_021742f0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_02022438.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202a0bc.h"
#include "code_0202c55c.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_020a54c0.h"
#include "main/code_02037130.h"
#include "ov003/code_021747b4.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218ac1c.h"
#include "ov003/code_0218b5b8.h"
#include "registers.h"

void func_ov003_021747a8(struct Unkov003_021747b4W *a0) {
    func_ov003_021747b4(a0);
}

void func_ov003_0217470c(struct Unk02025bfc *a0) {
    s32 v1;

    if (func_0203547c((struct Unk02012dc8 *) a0, 3) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x20 + 0x800) >> 12);
        a0->mUnk_264 = -(a0->mUnk_25c << 3);
    }
    if (func_ov003_021747b4((struct Unkov003_021747b4W *) a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3a8);
}

void func_ov003_02174670(struct Unk02025bfc *a0) {
    s32 v1;

    if (func_0203547c((struct Unk02012dc8 *) a0, 3) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x20 + 0x800) >> 12);
        a0->mUnk_264 = -(a0->mUnk_25c << 3);
    }
    if (func_ov003_021747b4((struct Unkov003_021747b4W *) a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3a8);
}

// non-matching: size, frame: 64 bytes larger (0x384 vs 0x344); 86 words differ (first +0x0)
void func_ov003_0217432c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0203b934_108 *v4;
    s32 v5;
    s32 v6;
    struct Unkov003_02177c58 *v7;
    s32 v8;
    s32 v9;

    v1 = 0;
    if (data_02159e94->mUnk_b8 == 0) {
        a0->mUnk_93 = 7;
    } else {
        a0->mUnk_93 = v1;
    }
    func_0203910c(a0);
    v2 = a0->mUnk_8b;
    v3 = func_02037130((struct Unk02037130 *) a0, 0x300);
    if (v2 != 2 && v2 != 1 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mUnk_88 == func_020a5d54() &&
        a0->mUnk_88 == func_0204496c()) {
        v1 = func_02026e58(a0);
    }
    if (a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c()) {
        func_0200cdd4((struct Unk0200cbb4 *) a0);
    }
    func_02035780((struct Unk02035780 *) a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v1);
    if (v1 != 0) {
        v4 = data_02159e94;
        v5 = v4->mUnk_98;
        v6 = v4->mUnk_94;
        if (v5 <= 0) {
            v5 = -v5;
        }
        if (v6 <= 0) {
            v6 = -v6;
        }
        if (v6 + v5 > 2) {
            a0->mUnk_100.mUnk_1e = a0->mUnk_100.mUnk_1e + 1;
        } else {
            v7 = &a0->mUnk_100;
            v8 = v7->mUnk_1e;
            if (v8 != 0) {
                v7->mUnk_1e = v8 - 1;
            }
        }
    } else {
        v7 = &a0->mUnk_100;
        v8 = v7->mUnk_1e;
        if (v8 != 0) {
            v7->mUnk_1e = v8 - 1;
        }
    }
    func_020394f8((struct Unk020145e8 *) a0);
    if (a0->mUnk_8b != 1) {
        a0->mUnk_488 = a0->mUnk_488 + 1;
    }
    if (func_02022ddc(a0, 0x40, 1) == 0 && func_0202c55c(a0, 0) != 0) {
        return;
    }
    if (func_02026de0(a0) != 0 || func_02026d2c((struct Unk020138fc *) a0) != 0) {
        v9 = func_020382c4(a0);
        switch (v9) {
            case 0:
                func_0203e5e8(a0, 0x30f);
                break;
            case 1:
                func_0203e5e8(a0, 0x311);
                break;
            case 2:
                func_0203e5e8(a0, 0x312);
                break;
            case 3:
                func_0203e5e8(a0, 0x313);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248((struct Unk0202d3cc *) a0);
        } else if (func_02022e04(a0, 1) != 0) {
            func_02029248((struct Unk0202d3cc *) a0);
        }
        func_02033dd4((struct Unk02025bfc *) a0);
        return;
    }
    if (func_0202a520(a0) != 0) {
        func_0203e5e8(a0, 0x35a);
        func_02033dd4((struct Unk02025bfc *) a0);
        return;
    }
    switch (v1) {
        default:
            return;
        case 1:
            func_0203e5e8(a0, 0xf5);
            return;
        case 2:
            func_0203e5e8(a0, 0xfe);
            return;
        case 3:
            func_0203e5e8(a0, 0x107);
            return;
        case 0:
            if (v3 >= func_02028114(a0) << 3) {
                return;
            }
            if (a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c()) {
                func_ov003_0218b960(a0);
                return;
            }
            func_ov003_0218ac1c(a0);
            return;
    }
}

void func_ov003_02174320(struct Unk0200cf88 *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_02174314(struct Unk0200cf88 *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_02174308(struct Unk0200cf88 *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_021742fc(struct Unk0200cf88 *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_021742f0(struct Unk0200cf88 *a0) {
    func_ov003_0217432c(a0);
}
