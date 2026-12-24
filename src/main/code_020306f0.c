#include "main/code_020306f0.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202f2dc.h"

static inline u16 func_020306f0_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_020306f0(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_020306f0_inline(0xc)) {
                case 0:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa4;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xa5;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0xa6;
                    return 1;
                case 5:
                    a0->mUnk_ea = 0xa7;
                    return 1;
                case 6:
                    a0->mUnk_ea = 0xa8;
                    return 1;
                case 7:
                    a0->mUnk_ea = 0xa9;
                    return 1;
                case 8:
                case 9:
                    a0->mUnk_ea = 0x5e;
                    return 1;
                case 0xa:
                case 0xb:
                    a0->mUnk_ea = 0x5f;
                    return 1;
            }
            break;
        case 1:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xb0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xb1;
                    return 1;
            }
            break;
        case 2:
            switch (func_020306f0_inline(3)) {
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
            break;
        case 3:
            switch (func_020306f0_inline(3)) {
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
            break;
        case 4:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xbe;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xbf;
                    return 1;
            }
            break;
        case 5:
            switch (func_020306f0_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xc6;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc8;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x8b;
                    return 1;
            }
            break;
        case 6:
            switch (func_020306f0_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xc7;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc9;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x8c;
                    return 1;
            }
            break;
        case 7:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xd2;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xd6;
                    return 1;
            }
            break;
        case 8:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xd3;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xd7;
                    return 1;
            }
            break;
        case 9:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdc;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xde;
                    return 1;
            }
            break;
        case 0xa:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdd;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xdf;
                    return 1;
            }
            break;
        case 0xb:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xe2;
                    return 1;
            }
            break;
        case 0xc:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xe3;
                    return 1;
            }
            break;
        case 0xd:
            a0->mUnk_ea = 0xe6;
            return 1;
        case 0xe:
            a0->mUnk_ea = 0xe7;
            return 1;
    }
    return 0;
}
