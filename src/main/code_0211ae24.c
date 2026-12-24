#include "main/code_0211ae24.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0209b160.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020ed8a0.h"
#include "registers.h"

// non-matching: size: 12 bytes smaller (0x174 vs 0x180); 39 words differ (first +0x10)
void func_0211b548(struct Unk0211b548 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    *(volatile s32 *) 0x4001014 = 0x1ff0000 & (-a0->mUnk_0c >> 0xc << 0x10);
    v1 = a0->mUnk_00;
    if (v1 != 0 && v1 != 7) {
        if (v1 == 1) {
            v2 = a0->mUnk_1c >> 0xc;
            G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x10, 2, v2, 0x10 - v2);
        }
    } else {
        v3 = a0->mUnk_10 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, v3, 0x10 - v3);
    }
    v4 = a0->mUnk_00;
    if (v4 != 0 && v4 != 7) {
        return;
    }
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x1f | 0x20;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x1f00 | 0x2000;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x1d | 0x20;
    reg_G2S_DB_WIN0H = 0x96;
    reg_G2S_DB_WIN0V = (a0->mUnk_0c >> 0xc << 8) & 0xff00 | 0xc0;
    reg_G2S_DB_WIN1H = 0x6400;
    reg_G2S_DB_WIN1V = (a0->mUnk_0c >> 0xc << 8) & 0xff00 | 0xc0;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x6000;
}

void func_0211b544(void) {}

void func_0211b540(void) {}

void func_0211b534(void) {
    func_020edc34();
}

void func_0211b530(void) {}

struct Unk020edc34 *func_0211b514(void) {
    struct Unk020edc34 *v1;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    return v1;
}

void func_0211b2d4(void) {}

void func_0211b2d0(void) {}

void func_0211ae28(void) {
    reg_G2S_DB_BLDCNT = 0;
}

void func_0211ae24(void) {}
