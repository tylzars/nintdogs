#include "main/code_02120804.h"
#include "main/code_0211fe38.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "color_blend_and_background_affine.h"
#include "code_0209d0ac.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02120a10.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "main/code_0211fa88.h"
#include "main/code_0211fdb4.h"
#include "main/code_02121b24.h"
#include "main/code_0212101c.h"
#include "main/code_02121608.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ec1ec.h"
#include "main/code_02121014.h"

struct Unk02145f98B data_0214b8d8 = {0,
                                     'rthD',
                                     'OpBi',
                                     (s32(*)()) func_0212101c,
                                     (s32(*)()) func_02121018,
                                     (s32(*)()) func_02121014,
                                     (s32(*)()) func_02120a10,
                                     (s32(*)()) func_02120888,
                                     (s32(*)()) func_02120884,
                                     (s32(*)()) func_02120874,
                                     (s32(*)()) func_02120848,
                                     (s32(*)()) func_02120844,
                                     (s32(*)()) func_02120804};

static inline void func_02120888_inline3(s32 a0, s32 a1, s32 a2, s32 a3) {
    reg_G2S_DB_WIN1H = (u16) (((a0 << 8) & 0xff00) | (a2 & 0xff));
    reg_G2S_DB_WIN1V = (u16) (((a1 << 8) & 0xff00) | (a3 & 0xff));
}

static inline void func_02120888_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    reg_G2S_DB_WIN0H = (u16) (((a0 << 8) & 0xff00) | (a2 & 0xff));
    reg_G2S_DB_WIN0V = (u16) (((a1 << 8) & 0xff00) | (a3 & 0xff));
}

static inline void func_02120888_inline(s32 a0, s32 a1) {
    reg_G2S_DB_BG1OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}

void func_02120888(struct Unk02120a10 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (data_02159eb4->mUnk_ac == 1) {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1200;
    } else {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x1200;
    }
    func_02120888_inline(0, -a0->mUnk_0c >> 0xc);
    v1 = a0->mUnk_00;
    if (v1 == 0 || v1 == 5) {
        v2 = a0->mUnk_10 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, v2, 0x10 - v2);
    }
    v3 = a0->mUnk_00;
    if (v3 != 0 && v3 != 5) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    func_02120888_inline2(0x0, a0->mUnk_0c >> 0xc, 0x96, 0xc0);
    func_02120888_inline3(0x64, a0->mUnk_0c >> 0xc, 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

void func_02120884(void) {}

void func_02120874(void) {
    func_02003d80(0x14);
}

void func_02120848(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_02120844(void) {}

void func_02120804(struct Unk02120a10 *a0) {
    if (a0->mUnk_64 == 0) {
        func_020cf134(a0->mUnk_b8);
    }
    data_02159eb4->mUnk_4868 = 1;
}
