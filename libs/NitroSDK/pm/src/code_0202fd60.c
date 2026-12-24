#include "code_0202fd60.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202f2dc.h"

static inline u16 func_0202fd60_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_0202fd60(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_0202fd60_inline(7)) {
                case 0:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 2:
                case 3:
                    a0->mUnk_ea = 0x5e;
                    return 1;
                case 4:
                case 5:
                    a0->mUnk_ea = 0x5f;
                    return 1;
                case 6:
                    a0->mUnk_ea = 0x60;
                    return 1;
                default:
                    break;
            }
            break;
        case 1:
            a0->mUnk_ea = 0xac;
            return 1;
        case 2:
            switch (func_0202fd60_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xb2;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x83;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x85;
                    return 1;
                default:
                    break;
            }
            break;
        case 3:
            switch (func_0202fd60_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xb3;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x84;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x86;
                    return 1;
                default:
                    break;
            }
            break;
        case 4:
            a0->mUnk_ea = 0xba;
            return 1;
        case 5:
            a0->mUnk_ea = 0xc0;
            return 1;
        case 6:
            a0->mUnk_ea = 0xc1;
            return 1;
        case 7:
            a0->mUnk_ea = 0xca;
            return 1;
        case 8:
            a0->mUnk_ea = 0xcb;
            return 1;
        case 9:
            switch (func_0202fd60_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdc;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xde;
                    return 1;
                default:
                    break;
            }
            break;
        case 0xa:
            switch (func_0202fd60_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdd;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xdf;
                    return 1;
                default:
                    break;
            }
            break;
        case 0xb:
            a0->mUnk_ea = 0xe0;
            return 1;
        case 0xc:
            a0->mUnk_ea = 0xe1;
            return 1;
        case 0xd:
            a0->mUnk_ea = 0xe6;
            return 1;
        case 0xe:
            a0->mUnk_ea = 0xe7;
            return 1;
        default:
            break;
    }
    return 0;
}
