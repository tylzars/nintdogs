#include "code_0202fd60.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202f2dc.h"

// non-matching: size: 40 bytes larger (0x388 vs 0x360); 20 words differ (first +0x8)
s32 func_0202fd60(struct Unk0202fa6c *a0, s32 a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    u16 v12;
    struct Unk0214da84 *v13;
    s32 v14;
    u16 v15;

    switch (a1) {
        case 0:
            v1 = data_0214da84;
            v2 = v1->mUnk_00 * 0x10dcd + 1;
            v3 = (u32) ((u16) v2 * 7) >> 0x10;
            v1->mUnk_00 = v2;
            switch (v3) {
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
                    return 0;
            }
            break;
        case 1:
            a0->mUnk_ea = 0xac;
            return 1;
        case 2:
            v4 = data_0214da84;
            v5 = v4->mUnk_00 * 0x10dcd + 1;
            v4->mUnk_00 = v5;
            v6 = (u32) ((u16) v5 * 3) >> 0x10;
            switch (v6) {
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
                    return 0;
            }
            break;
        case 3:
            v7 = data_0214da84;
            v8 = v7->mUnk_00 * 0x10dcd + 1;
            v7->mUnk_00 = v8;
            v9 = (u32) ((u16) v8 * 3) >> 0x10;
            switch (v9) {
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
                    return 0;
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
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v10->mUnk_00 = v11;
            v12 = (u32) (v11 << 0x10) >> 0x1f;
            switch (v12) {
                case 0:
                    a0->mUnk_ea = 0xdc;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xde;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 0xa:
            v13 = data_0214da84;
            v14 = v13->mUnk_00 * 0x10dcd + 1;
            v13->mUnk_00 = v14;
            v15 = (u32) (v14 << 0x10) >> 0x1f;
            switch (v15) {
                case 0:
                    a0->mUnk_ea = 0xdd;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xdf;
                    return 1;
                default:
                    return 0;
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
            return 0;
    }
}
