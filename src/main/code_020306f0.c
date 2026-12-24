#include "main/code_020306f0.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202f2dc.h"

// non-matching: size: 168 bytes smaller (0x5c4 vs 0x66c); 81 words differ (first +0x8)
void func_020306f0(struct Unk0202fa6c *a0, s32 a1) {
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
    struct Unk0214da84 *v34;
    s32 v35;
    u16 v36;
    struct Unk0214da84 *v37;
    s32 v38;
    u16 v39;

    switch (a1) {
        case 0:
            v1 = data_0214da84;
            v2 = v1->mUnk_00 * 0x10dcd + 1;
            v3 = (u32) ((u16) v2 * 0xc) >> 0x10;
            v1->mUnk_00 = v2;
            switch (v3) {
                case 0:
                    a0->mUnk_ea = 0xa1;
                    return;
                case 1:
                    a0->mUnk_ea = 0xa2;
                    return;
                case 2:
                    a0->mUnk_ea = 0xa4;
                    return;
                case 3:
                    a0->mUnk_ea = 0xa5;
                    return;
                case 4:
                    a0->mUnk_ea = 0xa6;
                    return;
                case 5:
                    a0->mUnk_ea = 0xa7;
                    return;
                case 6:
                    a0->mUnk_ea = 0xa8;
                    return;
                case 7:
                    a0->mUnk_ea = 0xa9;
                    return;
                case 8:
                case 9:
                    a0->mUnk_ea = 0x5e;
                    return;
                case 0xa:
                case 0xb:
                    a0->mUnk_ea = 0x5f;
                    return;
                default:
                    return;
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
                    return;
                case 1:
                    a0->mUnk_ea = 0xb1;
                    return;
                default:
                    return;
            }
            break;
        case 2:
            v7 = data_0214da84;
            v8 = v7->mUnk_00 * 0x10dcd + 1;
            v7->mUnk_00 = v8;
            v9 = (u32) ((u16) v8 * 3) >> 0x10;
            switch (v9) {
                case 0:
                    a0->mUnk_ea = 0xb6;
                    return;
                case 1:
                    a0->mUnk_ea = 0x83;
                    return;
                case 2:
                    a0->mUnk_ea = 0x85;
                    return;
                default:
                    return;
            }
            break;
        case 3:
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v10->mUnk_00 = v11;
            v12 = (u32) ((u16) v11 * 3) >> 0x10;
            switch (v12) {
                case 0:
                    a0->mUnk_ea = 0xb7;
                    return;
                case 1:
                    a0->mUnk_ea = 0x84;
                    return;
                case 2:
                    a0->mUnk_ea = 0x86;
                    return;
                default:
                    return;
            }
            break;
        case 4:
            v13 = data_0214da84;
            v14 = v13->mUnk_00 * 0x10dcd + 1;
            v13->mUnk_00 = v14;
            v15 = (u32) (v14 << 0x10) >> 0x1f;
            switch (v15) {
                case 0:
                    a0->mUnk_ea = 0xbe;
                    return;
                case 1:
                    a0->mUnk_ea = 0xbf;
                    return;
                default:
                    return;
            }
            break;
        case 5:
            v16 = data_0214da84;
            v17 = v16->mUnk_00 * 0x10dcd + 1;
            v16->mUnk_00 = v17;
            v18 = (u32) ((u16) v17 * 3) >> 0x10;
            switch (v18) {
                case 0:
                    a0->mUnk_ea = 0xc6;
                    return;
                case 1:
                    a0->mUnk_ea = 0xc8;
                    return;
                case 2:
                    a0->mUnk_ea = 0x8b;
                    return;
                default:
                    return;
            }
            break;
        case 6:
            v19 = data_0214da84;
            v20 = v19->mUnk_00 * 0x10dcd + 1;
            v19->mUnk_00 = v20;
            v21 = (u32) ((u16) v20 * 3) >> 0x10;
            switch (v21) {
                case 0:
                    a0->mUnk_ea = 0xc7;
                    return;
                case 1:
                    a0->mUnk_ea = 0xc9;
                    return;
                case 2:
                    a0->mUnk_ea = 0x8c;
                    return;
                default:
                    return;
            }
            break;
        case 7:
            v22 = data_0214da84;
            v23 = v22->mUnk_00 * 0x10dcd + 1;
            v22->mUnk_00 = v23;
            v24 = (u32) (v23 << 0x10) >> 0x1f;
            switch (v24) {
                case 0:
                    a0->mUnk_ea = 0xd2;
                    return;
                case 1:
                    a0->mUnk_ea = 0xd6;
                    return;
                default:
                    return;
            }
            break;
        case 8:
            v25 = data_0214da84;
            v26 = v25->mUnk_00 * 0x10dcd + 1;
            v25->mUnk_00 = v26;
            v27 = (u32) (v26 << 0x10) >> 0x1f;
            switch (v27) {
                case 0:
                    a0->mUnk_ea = 0xd3;
                    return;
                case 1:
                    a0->mUnk_ea = 0xd7;
                    return;
                default:
                    return;
            }
            break;
        case 9:
            v28 = data_0214da84;
            v29 = v28->mUnk_00 * 0x10dcd + 1;
            v28->mUnk_00 = v29;
            v30 = (u32) (v29 << 0x10) >> 0x1f;
            switch (v30) {
                case 0:
                    a0->mUnk_ea = 0xdc;
                    return;
                case 1:
                    a0->mUnk_ea = 0xde;
                    return;
                default:
                    return;
            }
            break;
        case 0xa:
            v31 = data_0214da84;
            v32 = v31->mUnk_00 * 0x10dcd + 1;
            v31->mUnk_00 = v32;
            v33 = (u32) (v32 << 0x10) >> 0x1f;
            switch (v33) {
                case 0:
                    a0->mUnk_ea = 0xdd;
                    return;
                case 1:
                    a0->mUnk_ea = 0xdf;
                    return;
                default:
                    return;
            }
            break;
        case 0xb:
            v34 = data_0214da84;
            v35 = v34->mUnk_00 * 0x10dcd + 1;
            v34->mUnk_00 = v35;
            v36 = (u32) (v35 << 0x10) >> 0x1f;
            switch (v36) {
                case 0:
                    a0->mUnk_ea = 0xe0;
                    return;
                case 1:
                    a0->mUnk_ea = 0xe2;
                    return;
                default:
                    return;
            }
            break;
        case 0xc:
            v37 = data_0214da84;
            v38 = v37->mUnk_00 * 0x10dcd + 1;
            v37->mUnk_00 = v38;
            v39 = (u32) (v38 << 0x10) >> 0x1f;
            switch (v39) {
                case 0:
                    a0->mUnk_ea = 0xe1;
                    return;
                case 1:
                    a0->mUnk_ea = 0xe3;
                    return;
                default:
                    return;
            }
            break;
        case 0xd:
            a0->mUnk_ea = 0xe6;
            return;
        case 0xe:
            a0->mUnk_ea = 0xe7;
            return;
        default:
            return;
    }
}
