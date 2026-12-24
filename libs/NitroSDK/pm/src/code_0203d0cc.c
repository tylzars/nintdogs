#include "code_0203d0cc.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02029144.h"
#include "code_0203de80.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

static inline u16 func_0203d0cc_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_0203d0cc_inline2(struct Unk02029144 *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mUnk_ea >= 0xf && a0->mUnk_ea <= 0x4b) {
        return 1;
    }
    if (a0->mUnk_ea >= 0x119 && a0->mUnk_ea <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_0203d0cc_inline3(struct Unk02029144 *a0) {
    if (func_0203d0cc_inline2(a0)) {
        return 0;
    }
    if (a0->mUnk_ea >= 0x478 && a0->mUnk_ea <= 0x47e) {
        return 0;
    }
    if (a0->mUnk_ea >= 0x4c7 && a0->mUnk_ea <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

void func_0203d0cc(struct Unk02029144 *a0) {
    s16 v1;

    if (a0->mUnk_8b == 3) {
        a0->mUnk_d2 = 1;
        a0->mUnk_9e8->mUnk_18[1] = 0x2710;
    }
    func_0203de80(a0);
    if (a0->mUnk_88 == func_020a5d54()) {
        switch (a0->mUnk_8d) {
            default:
                v1 = func_0203d0cc_inline(5);
                break;
            case 3:
                v1 = func_0203d0cc_inline(5) + 0xa;
                break;
            case 4:
                v1 = func_0203d0cc_inline(5) + 0x14;
                break;
        }
        if (func_0203d0cc_inline3(a0)) {
            func_02029190(a0, 1, 2, v1);
        }
        return;
    }
    switch (a0->mUnk_8d) {
        default:
            v1 = func_0203d0cc_inline(5);
            break;
        case 3:
            v1 = func_0203d0cc_inline(5) + 0xa;
            break;
        case 4:
            v1 = func_0203d0cc_inline(5) + 0x14;
            break;
    }
    if (func_0203d0cc_inline3(a0)) {
        func_02029190(a0, 1, 1, v1);
    }
}
