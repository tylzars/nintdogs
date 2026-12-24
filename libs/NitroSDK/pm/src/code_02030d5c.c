#include "code_02030d5c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202f2dc.h"

static inline u16 func_02030d5c_inline(s32 n) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * n) >> 0x10;
}

s32 func_0203114c(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_02030d5c_inline(0x64)) {
                case 0:
                    a0->mUnk_ea = 0xa0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xa3;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0xa4;
                    return 1;
                case 5:
                    a0->mUnk_ea = 0xa5;
                    return 1;
                case 6:
                    a0->mUnk_ea = 0xaa;
                    return 1;
                case 7:
                    a0->mUnk_ea = 0xab;
                    return 1;
                default:
                    switch (func_02030d5c_inline(4)) {
                        case 0:
                            a0->mUnk_ea = 0x95;
                            return 1;
                        default:
                            a0->mUnk_ea = 0x96;
                            return 1;
                    }
                    break;
            }
            break;
        case 1:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xac;
                    return 1;
                default:
                    a0->mUnk_ea = 0x97;
                    return 1;
            }
            break;
        case 2:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xb2;
                    return 1;
                default:
                    a0->mUnk_ea = 0x98;
                    return 1;
            }
            break;
        case 3:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xb3;
                    return 1;
                default:
                    a0->mUnk_ea = 0x99;
                    return 1;
            }
            break;
        case 4:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xba;
                    return 1;
                default:
                    a0->mUnk_ea = 0x9a;
                    return 1;
            }
            break;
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
            a0->mUnk_ea = 0xdc;
            return 1;
        case 0xa:
            a0->mUnk_ea = 0xdd;
            return 1;
        case 0xb:
            a0->mUnk_ea = 0xe0;
            return 1;
        case 0xc:
            a0->mUnk_ea = 0xe1;
            return 1;
        case 0xd:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xe4;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x73;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x7f;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0x81;
                    return 1;
                default:
                    break;
            }
            break;
        case 0xe:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xe5;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x74;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x80;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0x82;
                    return 1;
                default:
                    break;
            }
            break;
        default:
            break;
    }
    return 0;
}

s32 func_02030d5c(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_02030d5c_inline(5)) {
                case 0:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa3;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xa4;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0xa5;
                    return 1;
            }
            break;
        case 1:
            switch (func_02030d5c_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xad;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xae;
                    return 1;
            }
            break;
        case 2:
            switch (func_02030d5c_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xb6;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x83;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x85;
                    return 1;
            }
        case 3:
            switch (func_02030d5c_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xb7;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x84;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x86;
                    return 1;
            }
        case 4:
            switch (func_02030d5c_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xbc;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xbd;
                    return 1;
            }
            break;
        case 5:
            switch (func_02030d5c_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xc4;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x8b;
                    return 1;
            }
        case 6:
            switch (func_02030d5c_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xc5;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x8c;
                    return 1;
            }
        case 7:
            a0->mUnk_ea = 0xd2;
            return 1;
        case 8:
            a0->mUnk_ea = 0xd3;
            return 1;
        case 9:
            a0->mUnk_ea = 0xdc;
            return 1;
        case 10:
            a0->mUnk_ea = 0xdd;
            return 1;
        case 11:
            a0->mUnk_ea = 0xe0;
            return 1;
        case 12:
            a0->mUnk_ea = 0xe1;
            return 1;
        case 13:
            a0->mUnk_ea = 0xe6;
            return 1;
        case 14:
            a0->mUnk_ea = 0xe7;
            return 1;
    }
    return 0;
}
