#include "main/code_020300c0.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202f2dc.h"

// non-matching: size: 40 bytes larger (0x658 vs 0x630); 20 words differ (first +0x8)
s32 func_020300c0(struct Unk0202fa6c *a0, s32 a1) {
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
    struct Unk0214da84 *v31;
    s32 v32;
    u16 v33;

    switch (a1) {
        case 0:
            v1 = data_0214da84;
            v2 = v1->mUnk_00 * 0x10dcd + 1;
            v3 = (u32) ((u16) v2 * 7) >> 0x10;
            v1->mUnk_00 = v2;
            switch (v3) {
                case 0:
                    a0->mUnk_ea = 0xa3;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa4;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa5;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xa6;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0xa7;
                    return 1;
                case 5:
                    a0->mUnk_ea = 0xa8;
                    return 1;
                case 6:
                    a0->mUnk_ea = 0xa9;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 1:
            v4 = data_0214da84;
            v5 = v4->mUnk_00 * 0x10dcd + 1;
            v4->mUnk_00 = v5;
            v6 = (u32) (v5 << 0x10) >> 0x1f;
            switch (v6) {
                case 0:
                    a0->mUnk_ea = 0xb0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xb1;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 2:
            a0->mUnk_ea = 0xb6;
            return 1;
        case 3:
            a0->mUnk_ea = 0xb7;
            return 1;
        case 4:
            v7 = data_0214da84;
            v8 = v7->mUnk_00 * 0x10dcd + 1;
            v7->mUnk_00 = v8;
            v9 = (u32) (v8 << 0x10) >> 0x1e;
            switch (v9) {
                case 0:
                    a0->mUnk_ea = 0xbe;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xbf;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x64;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 5:
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v10->mUnk_00 = v11;
            v12 = (u32) ((u16) v11 * 3) >> 0x10;
            switch (v12) {
                case 0:
                    a0->mUnk_ea = 0xc6;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc8;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x65;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 6:
            v13 = data_0214da84;
            v14 = v13->mUnk_00 * 0x10dcd + 1;
            v13->mUnk_00 = v14;
            v15 = (u32) ((u16) v14 * 3) >> 0x10;
            switch (v15) {
                case 0:
                    a0->mUnk_ea = 0xc7;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc9;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x66;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 7:
            v16 = data_0214da84;
            v17 = v16->mUnk_00 * 0x10dcd + 1;
            v18 = (u32) ((u16) v17 * 0x28) >> 0x10;
            v16->mUnk_00 = v17;
            switch (v18) {
                case 0:
                    a0->mUnk_ea = 0xd2;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xd4;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xd6;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xd8;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 8:
            v19 = data_0214da84;
            v20 = v19->mUnk_00 * 0x10dcd + 1;
            v21 = (u32) ((u16) v20 * 0x28) >> 0x10;
            v19->mUnk_00 = v20;
            switch (v21) {
                case 0:
                    a0->mUnk_ea = 0xd3;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xd5;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xd7;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xd9;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 9:
            v22 = data_0214da84;
            v23 = v22->mUnk_00 * 0x10dcd + 1;
            v22->mUnk_00 = v23;
            v24 = (u32) ((u16) v23 * 0x14) >> 0x10;
            switch (v24) {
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
            v25 = data_0214da84;
            v26 = v25->mUnk_00 * 0x10dcd + 1;
            v25->mUnk_00 = v26;
            v27 = (u32) ((u16) v26 * 0x14) >> 0x10;
            switch (v27) {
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
            v28 = data_0214da84;
            v29 = v28->mUnk_00 * 0x10dcd + 1;
            v28->mUnk_00 = v29;
            v30 = (u32) ((u16) v29 * 0x14) >> 0x10;
            switch (v30) {
                case 0:
                    a0->mUnk_ea = 0xe0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xe2;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 0xc:
            v31 = data_0214da84;
            v32 = v31->mUnk_00 * 0x10dcd + 1;
            v31->mUnk_00 = v32;
            v33 = (u32) ((u16) v32 * 0x14) >> 0x10;
            switch (v33) {
                case 0:
                    a0->mUnk_ea = 0xe1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xe3;
                    return 1;
                default:
                    return 0;
            }
            break;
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
