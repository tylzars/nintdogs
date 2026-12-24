#include "main/code_02115c1c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0206670c.h"
#include "code_02068744.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020d6808.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02115ea0.h"
#include "main/code_02116be0.h"
#include "registers.h"
#include "main/code_02117310.h"
#include "main/data_021317a8.h"
#include "sin_cos_table.h"

const struct Unk021317b4 data_021317b4 = {10, 32, -90, 22, 0, 0};

void func_02115e58(struct Unk021249c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        case 2:
            func_02116be0(a0);
            return;
        case 3:
            func_02115ea0(a0);
            return;
        case 0:
        case 1:
        default:
            return;
    }
}

void func_02115e04(struct Unk021249c8 *a0) {
    struct Unk02116be0 *v1;

    if (a0->mUnk_8c.mUnk_04 != 3) {
        return;
    }
    v1 = a0->mUnk_214;
    func_020fbf44(v1->mUnk_68, v1->mUnk_64, data_02159e74->mUnk_10, v1->mUnk_a4, 0);
}

void func_02115c1c(struct Unk021249c8 *a0) {
    struct Unk02116be0 *v1;
    const s16 *v2;
    s32 v3;
    const s16 *v4;
    s32 v5;
    const struct Unk021317b4 *v6;
    const struct Unk021317ac *v7;
    const struct Unk021317b4 *v8;
    const struct Unk021317ac *v9;
    const struct Unk021317b4 *v10;
    struct Unk0206a3dc b8;
    struct Unk0206a3dc b24;

    v1 = a0->mUnk_214;
    if (v1->mUnk_154 != 0) {
        GXS_SetGraphicsMode(2);
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4608;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4708;
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x1e00;
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
        reg_G2S_DB_BLDCNT = 0;
        v1->mUnk_154 = 0;
    }
    v2 = data_02124e64;
    v3 = v1->mUnk_0c >> 4 << 1;
    MTX_Rot22_(&b8, v2[v3], v2[v3 + 1]);
    v4 = data_02124e64;
    v5 = v1->mUnk_1c >> 4 << 1;
    MTX_Rot22_(&b24, v4[v5], v4[v5 + 1]);
    v6 = &data_021317b4;
    v7 = &data_021317ac;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, &b8.mUnk_00, v7->mUnk_00, v7->mUnk_01, v6->mUnk_00, v6->mUnk_01);
    v8 = &data_021317b4;
    v9 = &data_021317ac;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, &b24.mUnk_00, v9->mUnk_02, v9->mUnk_03, v8->mUnk_02, v8->mUnk_03);
    v10 = &data_021317b4;
    *(volatile s32 *) 0x4001014 = (v10->mUnk_04 & 0x1ff) | (0x1ff0000 & (v10->mUnk_05 << 0x10));
}
