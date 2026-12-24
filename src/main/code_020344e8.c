#include "main/code_020344e8.h"

static inline s32 func_020344e8_inline(const struct Unk020344e8 *a0) {
    struct Unk020344e8B *v1;

    if (a0->mUnk_162 == a0->mUnk_152 && (v1 = a0->mUnk_74)) {
        if (a0->mUnk_be > 0) {
            if (a0->mUnk_14e >= v1->mUnk_18 - 1) {
                return 1;
            }
        } else if (a0->mUnk_14e <= 1) {
            return 1;
        }
    }
    return 0;
}

static inline s32 func_020344e8_inline2(struct Unk020344e8 *a0, s32 a1) {
    if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= a1) {
        return 1;
    }
    return 0;
}

static inline s32 func_020344e8_inline3(struct Unk020344e8 *a0, s32 a1) {
    if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e <= a1) {
        return 1;
    }
    return 0;
}

s32 func_020344e8(struct Unk020344e8 *a0) {
    s32 v1;

    switch (a0->mUnk_ea) {
        case 0x3e2:
            return func_020344e8_inline(a0) == 0;
        case 0x3e3:
        case 0x3e4:
            v1 = func_020344e8_inline2(a0, 0x19) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x32) ? 1 : 0;
            }
            return v1;
        case 0x3e5:
        case 0x3e6:
            v1 = func_020344e8_inline2(a0, 0xa) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x27) ? 1 : 0;
            }
            return v1;
        case 0x3e7:
        case 0x3e8:
            v1 = func_020344e8_inline2(a0, 0xa) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x25) ? 1 : 0;
            }
            return v1;
        case 0x3e9:
            v1 = func_020344e8_inline2(a0, 0xa) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x32) ? 1 : 0;
            }
            return v1;
        case 0x3ea:
        case 0x4c2:
            return func_020344e8_inline(a0) == 0;
        case 0x3eb:
            v1 = func_020344e8_inline2(a0, 0x10) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x1a) ? 1 : 0;
            }
            return v1;
        case 0x3ec:
            v1 = func_020344e8_inline2(a0, 0xa) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline(a0) == 0;
            }
            return v1;
        case 0x3ed:
            v1 = func_020344e8_inline2(a0, 0x14) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x1e) ? 1 : 0;
            }
            return v1;
        case 0x3ee:
        case 0x3ef:
            v1 = func_020344e8_inline2(a0, 0x14) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x1e) ? 1 : 0;
            }
            return v1;
        case 0x3f2:
        case 0x3f3:
        case 0x3f4:
            return func_020344e8_inline(a0) == 0;
        case 0x3f6:
        case 0x4c1:
            v1 = func_020344e8_inline2(a0, 0x14) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline(a0) == 0;
            }
            return v1;
        default:
            return 0;
    }
}
