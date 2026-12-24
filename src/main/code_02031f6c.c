#include "main/code_02031f6c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202f2dc.h"

// non-matching: size: 52 bytes larger (0x698 vs 0x664); 42 words differ (first +0x8)
s32 func_02031f6c(struct Unk0202fa6c *a0, s32 a1) {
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
    struct Unk0214da84 *v16;
    s32 v17;
    u16 v18;
    struct Unk0214da84 *v19;
    s32 v20;
    u16 v21;
    struct Unk0214da84 *v22;
    s32 v23;
    u16 v24;
    struct Unk0214da84 *v25;
    s32 v26;
    u16 v27;
    struct Unk0214da84 *v28;
    s32 v29;
    u16 v30;

    switch (a1) {
        case 0:
            v1 = data_0214da84;
            v2 = v1->mUnk_00 * 0x10dcd + 1;
            v3 = (u32) ((u16) v2 * 0x32) >> 0x10;
            v1->mUnk_00 = v2;
            switch (v3) {
                case 0x10:
                case 0x11:
                    break;
                case 0:
                case 1:
                case 2:
                case 3:
                    a0->mUnk_ea = 0xa0;
                    return 1;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 0x12:
                case 0x13:
                    a0->mUnk_ea = 0x95;
                    return 1;
                case 0x14:
                case 0x15:
                    a0->mUnk_ea = 0x5e;
                    return 1;
                case 0x16:
                case 0x17:
                    a0->mUnk_ea = 0x5f;
                    return 1;
                case 0x18:
                case 0x19:
                    a0->mUnk_ea = 0x60;
                    return 1;
                case 0x1a:
                    a0->mUnk_ea = 0xaa;
                    return 1;
                case 0x1b:
                    a0->mUnk_ea = 0xab;
                    return 1;
                default:
                    a0->mUnk_ea = 0x257;
                    return 1;
            }
            a0->mUnk_ea = a0->mUnk_8b == 1 ? 0x5c : 0;
            return 1;
        case 1:
            a0->mUnk_ea = 0xac;
            return 1;
        case 2:
            v4 = data_0214da84;
            v5 = v4->mUnk_00 * 0x10dcd + 1;
            v4->mUnk_00 = v5;
            v6 = (u32) ((u16) v5 * 0xa) >> 0x10;
            switch (v6) {
                case 0:
                    a0->mUnk_ea = 0x6b;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x83;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x85;
                    return 1;
                default:
                    a0->mUnk_ea = 0xb2;
                    return 1;
            }
            break;
        case 3:
            v7 = data_0214da84;
            v8 = v7->mUnk_00 * 0x10dcd + 1;
            v7->mUnk_00 = v8;
            v9 = (u32) ((u16) v8 * 0xa) >> 0x10;
            switch (v9) {
                case 0:
                    a0->mUnk_ea = 0x6c;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x84;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x86;
                    return 1;
                default:
                    a0->mUnk_ea = 0xb3;
                    return 1;
            }
            break;
        case 4:
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v10->mUnk_00 = v11;
            v12 = (u32) (v11 << 0x10) >> 0x1f;
            switch (v12) {
                case 0:
                    a0->mUnk_ea = 0xba;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xbb;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 5:
            v13 = data_0214da84;
            v14 = v13->mUnk_00 * 0x10dcd + 1;
            v13->mUnk_00 = v14;
            v15 = (u32) (v14 << 0x10) >> 0x1f;
            switch (v15) {
                case 0:
                    a0->mUnk_ea = 0xc0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc2;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 6:
            v16 = data_0214da84;
            v17 = v16->mUnk_00 * 0x10dcd + 1;
            v16->mUnk_00 = v17;
            v18 = (u32) (v17 << 0x10) >> 0x1f;
            switch (v18) {
                case 0:
                    a0->mUnk_ea = 0xc1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc3;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 7:
            v19 = data_0214da84;
            v20 = v19->mUnk_00 * 0x10dcd + 1;
            v19->mUnk_00 = v20;
            v21 = (u32) ((u16) v20 * 3) >> 0x10;
            switch (v21) {
                case 0:
                    a0->mUnk_ea = 0xca;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xcc;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xce;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 8:
            v22 = data_0214da84;
            v23 = v22->mUnk_00 * 0x10dcd + 1;
            v22->mUnk_00 = v23;
            v24 = (u32) ((u16) v23 * 3) >> 0x10;
            switch (v24) {
                case 0:
                    a0->mUnk_ea = 0xcb;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xcd;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xcf;
                    return 1;
                default:
                    return 0;
            }
            break;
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
            v25 = data_0214da84;
            v26 = v25->mUnk_00 * 0x10dcd + 1;
            v27 = (u32) (v26 << 0x10) >> 0x1e;
            v25->mUnk_00 = v26;
            switch (v27) {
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
            v28 = data_0214da84;
            v29 = v28->mUnk_00 * 0x10dcd + 1;
            v30 = (u32) (v29 << 0x10) >> 0x1e;
            v28->mUnk_00 = v29;
            switch (v30) {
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
