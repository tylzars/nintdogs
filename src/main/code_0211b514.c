#include "main/code_0211b514.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b6c8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "color_blend_and_background_affine.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_020ed8a0.h"
#include "registers.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

static inline void func_0211b548_inline3(s32 a0, s32 a1, s32 a2, s32 a3) {
    reg_G2S_DB_WIN1H = (u16) (((a0 << 8) & 0xff00) | (a2 & 0xff));
    reg_G2S_DB_WIN1V = (u16) (((a1 << 8) & 0xff00) | (a3 & 0xff));
}

static inline void func_0211b548_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    reg_G2S_DB_WIN0H = (u16) (((a0 << 8) & 0xff00) | (a2 & 0xff));
    reg_G2S_DB_WIN0V = (u16) (((a1 << 8) & 0xff00) | (a3 & 0xff));
}

static inline void func_0211b548_inline(s32 a0, s32 a1) {
    reg_G2S_DB_BG1OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}

void func_0211b548(struct Unk0211bed4V *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_0211b548_inline(0, -a0->mUnk_0c >> 0xc);
    v1 = a0->mUnk_00;
    if (v1 == 0 || v1 == 7) {
        v3 = a0->mUnk_10 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, v3, 0x10 - v3);
    } else if (v1 == 1) {
        v2 = a0->mUnk_1c >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x10, 2, v2, 0x10 - v2);
    }
    v4 = a0->mUnk_00;
    if (v4 != 0 && v4 != 7) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    func_0211b548_inline2(0x0, a0->mUnk_0c >> 0xc, 0x96, 0xc0);
    func_0211b548_inline3(0x64, a0->mUnk_0c >> 0xc, 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

void func_0211b544(void) {}

void func_0211b540(void) {}

void func_0211b534(void) {
    func_020edc34();
}

void func_0211b530(void) {}

void func_0211b514(void) {
    data_02159eb4->mLeaveDone = 1;
}
