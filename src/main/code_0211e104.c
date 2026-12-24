#include "main/code_0211e104.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02041bfc.h"
#include "code_0209b160.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020d21e4.h"
#include "main/code_020d73dc.h"
#include "main/code_020ed8a0.h"
#include "main/code_0211c2b4.h"
#include "ov004/code_0216279c.h"
#include "registers.h"

static inline void func_0211e1ac_inline3(s32 a0, s32 a1, s32 a2, s32 a3) {
    reg_G2S_DB_WIN1H = (u16) (((a0 << 8) & 0xff00) | (a2 & 0xff));
    reg_G2S_DB_WIN1V = (u16) (((a1 << 8) & 0xff00) | (a3 & 0xff));
}

static inline void func_0211e1ac_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    reg_G2S_DB_WIN0H = (u16) (((a0 << 8) & 0xff00) | (a2 & 0xff));
    reg_G2S_DB_WIN0V = (u16) (((a1 << 8) & 0xff00) | (a3 & 0xff));
}

static inline void func_0211e1ac_inline(s32 a0, s32 a1) {
    reg_G2S_DB_BG1OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}

void func_0211e1ac(struct Unk0211e1ac *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_0211e1ac_inline(0, -a0->mUnk_0c >> 0xc);
    v1 = a0->mUnk_00;
    if (v1 == 0 || v1 == 9) {
        v3 = a0->mUnk_10 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, v3, 0x10 - v3);
    } else if (v1 == 5 || v1 == 0xb || v1 == 4 || v1 == 0xa) {
        v2 = a0->mUnk_10 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 4, v2, 0x10 - v2);
    }
    v4 = a0->mUnk_00;
    if (v4 != 0 && v4 != 9) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    func_0211e1ac_inline2(0x0, a0->mUnk_0c >> 0xc, 0x96, 0xc0);
    func_0211e1ac_inline3(0x64, a0->mUnk_0c >> 0xc, 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

void func_0211e1a8(void) {}

void func_0211e1a4(void) {}

void func_0211e178(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_0211e174(void) {}

struct Unk020edc34 *func_0211e158(void) {
    struct Unk020edc34 *v1;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = 1;
    return v1;
}

s32 func_0211e120(void) {
    if (data_02143c58 != 0x16) {
        return 0;
    }
    return func_ov004_021627b0();
}

s32 func_0211e104(void) {
    s32 v1;

    if (data_0215a080) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
