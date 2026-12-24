#include "code_02030d5c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202f2dc.h"

// non-matching: size: 24 bytes smaller (0x444 vs 0x45c); 59 words differ (first +0x8)
s32 func_0203114c(struct Unk0202fa6c *a0, s32 a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    u16 v16;
    struct Unk0214da84 *v17;
    s32 v18;
    u16 v19;

    switch (a1) {
        case 0:
            v1 = data_0214da84;
            v2 = v1->mUnk_00 * 0x10dcd + 1;
            v3 = (u32) ((u16) v2 * 0x64) >> 0x10;
            v1->mUnk_00 = v2;
            switch (v3) {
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
                    v4 = data_0214da84;
                    v5 = v4->mUnk_00 * 0x10dcd + 1;
                    v4->mUnk_00 = v5;
                    if ((u16) ((u32) (v5 << 0x10) >> 0x1e) == 0) {
                        a0->mUnk_ea = 0x95;
                        return 1;
                    }
                    a0->mUnk_ea = 0x96;
                    return 1;
            }
            break;
        case 1:
            v6 = data_0214da84;
            v7 = v6->mUnk_00 * 0x10dcd + 1;
            v6->mUnk_00 = v7;
            if ((u16) ((u32) (v7 << 0x10) >> 0x1e) == 0) {
                a0->mUnk_ea = 0xac;
                return 1;
            }
            a0->mUnk_ea = 0x97;
            return 1;
        case 2:
            v8 = data_0214da84;
            v9 = v8->mUnk_00 * 0x10dcd + 1;
            v8->mUnk_00 = v9;
            if ((u16) ((u32) (v9 << 0x10) >> 0x1e) == 0) {
                a0->mUnk_ea = 0xb2;
                return 1;
            }
            a0->mUnk_ea = 0x98;
            return 1;
        case 3:
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v10->mUnk_00 = v11;
            if ((u16) ((u32) (v11 << 0x10) >> 0x1e) == 0) {
                a0->mUnk_ea = 0xb3;
                return 1;
            }
            a0->mUnk_ea = 0x99;
            return 1;
        case 4:
            v12 = data_0214da84;
            v13 = v12->mUnk_00 * 0x10dcd + 1;
            v12->mUnk_00 = v13;
            if ((u16) ((u32) (v13 << 0x10) >> 0x1e) == 0) {
                a0->mUnk_ea = 0xba;
                return 1;
            }
            a0->mUnk_ea = 0x9a;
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
            v14 = data_0214da84;
            v15 = v14->mUnk_00 * 0x10dcd + 1;
            v16 = (u32) (v15 << 0x10) >> 0x1e;
            v14->mUnk_00 = v15;
            switch (v16) {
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
                    return 0;
            }
            break;
        case 0xe:
            v17 = data_0214da84;
            v18 = v17->mUnk_00 * 0x10dcd + 1;
            v19 = (u32) (v18 << 0x10) >> 0x1e;
            v17->mUnk_00 = v18;
            switch (v19) {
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
                    return 0;
            }
            break;
        default:
            return 0;
    }
}

static inline u16 func_02030d5c_inline(s32 n) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * n) >> 0x10;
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
