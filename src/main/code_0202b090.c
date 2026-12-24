#include "main/code_0202b090.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0202a610.h"
#include "code_020681f8.h"

static inline u16 func_0202b090_inline(u16 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) (a0 * (u16) b) >> 0x10;
}

static inline BOOL func_0202b090_inline2(struct Unk0202b090 *a0) {
    s32 a = data_0213b3e7[a0->mUnk_152].mUnk_00;

    return a >= 1 && a <= 3;
}

void func_0202b090(struct Unk0202b090 *a0) {
    struct Unk0202b090Z b0;

    if (a0->mUnk_ea >= 0x264 && a0->mUnk_ea <= 0x26b) {
        a0->mUnk_fa = 0;
        return;
    }
    b0.mUnk_00 = a0->mUnk_490;
    VEC_Subtract((Vec3 *) a0->mUnk_2a0, (Vec3 *) &b0, (Vec3 *) &b0);
    switch (func_02009c1c((struct Unk0206ab00 *) &b0, &a0->mUnk_1a4, &a0->mUnk_18c)) {
        case 0:
            if (func_0202b090_inline(3) == 0) {
                switch (func_0202b090_inline(func_0202b090_inline2(a0) + 2)) {
                    case 0:
                        a0->mUnk_ea = 0x266;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x268;
                        break;
                    case 2:
                        a0->mUnk_ea = 0x26a;
                        break;
                }
            } else {
                a0->mUnk_ea = 0x264;
            }
            a0->mUnk_fa = 0;
            break;
        case 1:
            if (func_0202b090_inline(3) == 0) {
                switch (func_0202b090_inline(func_0202b090_inline2(a0) + 2)) {
                    case 0:
                        a0->mUnk_ea = 0x267;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x269;
                        break;
                    case 2:
                        a0->mUnk_ea = 0x26b;
                        break;
                }
            } else {
                a0->mUnk_ea = 0x264;
            }
            a0->mUnk_fa = 0;
            break;
        case 2:
            if (func_0202b090_inline(3) == 0) {
                switch (func_0202b090_inline(func_0202b090_inline2(a0) + 2)) {
                    case 0:
                        a0->mUnk_ea = 0x266;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x268;
                        break;
                    case 2:
                        a0->mUnk_ea = 0x26a;
                        break;
                }
            } else {
                a0->mUnk_ea = 0x265;
            }
            a0->mUnk_fa = 0;
            break;
        case 3:
            if (func_0202b090_inline(3) == 0) {
                switch (func_0202b090_inline(func_0202b090_inline2(a0) + 2)) {
                    case 0:
                        a0->mUnk_ea = 0x267;
                        break;
                    case 1:
                        a0->mUnk_ea = 0x269;
                        break;
                    case 2:
                        a0->mUnk_ea = 0x26b;
                        break;
                }
            } else {
                a0->mUnk_ea = 0x265;
            }
            a0->mUnk_fa = 0;
            break;
        case 4:
            switch (func_0202b090_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0x264;
                    break;
                default:
                    switch (func_0202b090_inline(func_0202b090_inline2(a0) + 2)) {
                        case 0:
                            a0->mUnk_ea = 0x266;
                            break;
                        case 1:
                            a0->mUnk_ea = 0x268;
                            break;
                        case 2:
                            a0->mUnk_ea = 0x26a;
                            break;
                    }
                    break;
            }
            a0->mUnk_fa = 0;
            break;
        case 5:
            switch (func_0202b090_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0x265;
                    break;
                default:
                    switch (func_0202b090_inline(func_0202b090_inline2(a0) + 2)) {
                        case 0:
                            a0->mUnk_ea = 0x266;
                            break;
                        case 1:
                            a0->mUnk_ea = 0x268;
                            break;
                        case 2:
                            a0->mUnk_ea = 0x26a;
                            break;
                    }
                    break;
            }
            a0->mUnk_fa = 0;
            break;
        case 6:
            switch (func_0202b090_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0x264;
                    break;
                default:
                    switch (func_0202b090_inline(func_0202b090_inline2(a0) + 2)) {
                        case 0:
                            a0->mUnk_ea = 0x267;
                            break;
                        case 1:
                            a0->mUnk_ea = 0x269;
                            break;
                        case 2:
                            a0->mUnk_ea = 0x26b;
                            break;
                    }
                    break;
            }
            a0->mUnk_fa = 0;
            break;
        case 7:
            switch (func_0202b090_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0x265;
                    break;
                default:
                    switch (func_0202b090_inline(func_0202b090_inline2(a0) + 2)) {
                        case 0:
                            a0->mUnk_ea = 0x267;
                            break;
                        case 1:
                            a0->mUnk_ea = 0x269;
                            break;
                        case 2:
                            a0->mUnk_ea = 0x26b;
                            break;
                    }
                    break;
            }
            a0->mUnk_fa = 0;
            break;
    }
}
