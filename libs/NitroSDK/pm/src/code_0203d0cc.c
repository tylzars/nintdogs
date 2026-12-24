#include "code_0203d0cc.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02029144.h"
#include "code_0203de80.h"
#include "code_020a54c0.h"

// non-matching: size: 8 bytes smaller (0x3dc vs 0x3e4); 18 words differ (first +0x10)
void func_0203d0cc(struct Unk02029144 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s16 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk0214da84 *v15;
    s32 v16;
    s16 v17;
    struct Unk0214da84 *v18;
    s32 v19;
    struct Unk0214da84 *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;

    if (a0->mUnk_8b == 3) {
        a0->mUnk_d2 = 1;
        a0->mUnk_9e8->mUnk_1a = 0x2710;
    }
    func_0203de80(a0);
    if (a0->mUnk_88 != func_020a5d54()) {
        v1 = a0->mUnk_8d;
        switch (v1) {
            default:
                v2 = data_0214da84;
                v3 = v2->mUnk_00 * 0x10dcd + 1;
                v2->mUnk_00 = v3;
                v4 = (u16) ((u32) ((u16) v3 * 5) >> 0x10);
                break;
            case 3:
                v5 = data_0214da84;
                v6 = v5->mUnk_00 * 0x10dcd + 1;
                v5->mUnk_00 = v6;
                v4 = (u16) ((u32) ((u16) v6 * 5) >> 0x10) + 0xa;
                break;
            case 4:
                v7 = data_0214da84;
                v8 = v7->mUnk_00 * 0x10dcd + 1;
                v7->mUnk_00 = v8;
                v4 = (u16) ((u32) ((u16) v8 * 5) >> 0x10) + 0x14;
                break;
        }
        v9 = a0->mUnk_f0;
        if (v9 >= 4 && v9 <= 8) {
            v10 = 1;
        } else if (v9 == 0x57) {
            v10 = 1;
        } else {
            v11 = a0->mUnk_ea;
            v10 = (v11 >= 0xf && v11 <= 0x4b) ? 1 : v11 >= 0x119 && v11 <= 0x13c;
        }
        if (v10 != 0) {
            v12 = 0;
        } else {
            v13 = a0->mUnk_ea;
            v12 = (v13 >= 0x478 && v13 <= 0x47e) ? 0 : (v13 >= 0x4c7 && v13 <= 0x4ca) ? 0 : v9 == 0x53 ? 0 : v9 != 0x54;
        }
        if (v12 == 0) {
            return;
        }
        func_02029190(a0, 1, 1, v4);
        return;
    }
    v14 = a0->mUnk_8d;
    switch (v14) {
        default:
            v15 = data_0214da84;
            v16 = v15->mUnk_00 * 0x10dcd + 1;
            v15->mUnk_00 = v16;
            v17 = (u16) ((u32) ((u16) v16 * 5) >> 0x10);
            break;
        case 3:
            v18 = data_0214da84;
            v19 = v18->mUnk_00 * 0x10dcd + 1;
            v18->mUnk_00 = v19;
            v17 = (u16) ((u32) ((u16) v19 * 5) >> 0x10) + 0xa;
            break;
        case 4:
            v20 = data_0214da84;
            v21 = v20->mUnk_00 * 0x10dcd + 1;
            v20->mUnk_00 = v21;
            v17 = (u16) ((u32) ((u16) v21 * 5) >> 0x10) + 0x14;
            break;
    }
    v22 = a0->mUnk_f0;
    if (v22 >= 4 && v22 <= 8) {
        v23 = 1;
    } else if (v22 == 0x57) {
        v23 = 1;
    } else {
        v24 = a0->mUnk_ea;
        v23 = (v24 >= 0xf && v24 <= 0x4b) ? 1 : v24 >= 0x119 && v24 <= 0x13c;
    }
    if (v23 != 0) {
        v25 = 0;
    } else {
        v26 = a0->mUnk_ea;
        v25 = (v26 >= 0x478 && v26 <= 0x47e) ? 0 : (v26 >= 0x4c7 && v26 <= 0x4ca) ? 0 : v22 == 0x53 ? 0 : v22 != 0x54;
    }
    if (v25 == 0) {
        return;
    }
    func_02029190(a0, 1, 2, v17);
}
