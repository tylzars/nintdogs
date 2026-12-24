#include "main/code_02031854.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202f2dc.h"

static inline u16 func_02031854_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_02031854(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_02031854_inline(8)) {
                case 0:
                    a0->mUnk_ea = 0x67;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x68;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0xa4;
                    return 1;
                case 5:
                    a0->mUnk_ea = 0xa5;
                    return 1;
                case 6:
                    a0->mUnk_ea = 0x9c;
                    return 1;
                case 7:
                    a0->mUnk_ea = 0x9d;
                    return 1;
            }
            break;
        case 1:
            switch (func_02031854_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xac;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xad;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xae;
                    return 1;
            }
            break;
        case 2:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xb2;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x6b;
                    return 1;
            }
            break;
        case 3:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xb3;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x6c;
                    return 1;
            }
            break;
        case 4:
            switch (func_02031854_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xba;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xbe;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xbf;
                    return 1;
            }
            break;
        case 5:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xc0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x6f;
                    return 1;
            }
            break;
        case 6:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xc1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x70;
                    return 1;
            }
            break;
        case 7:
            switch (func_02031854_inline(5)) {
                case 0:
                    a0->mUnk_ea = 0xca;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xce;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xd2;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xd4;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0x9e;
                    return 1;
            }
            break;
        case 8:
            switch (func_02031854_inline(5)) {
                case 0:
                    a0->mUnk_ea = 0xcb;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xcf;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xd3;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xd5;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0x9f;
                    return 1;
            }
            break;
        case 9:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdc;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x9e;
                    return 1;
            }
            break;
        case 0xa:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdd;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x9f;
                    return 1;
            }
            break;
        case 0xb:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x9e;
                    return 1;
            }
            break;
        case 0xc:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x9f;
                    return 1;
            }
            break;
        case 0xd:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe4;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x7b;
                    return 1;
            }
            break;
        case 0xe:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe5;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x7c;
                    return 1;
            }
            break;
    }
    return 0;
}
