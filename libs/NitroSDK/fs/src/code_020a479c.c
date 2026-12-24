#include "code_020a479c.h"
#include "code_020a42e4.h"
#include "code_020a4f9c.h"
#include "code_020a5334.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_020230ec.h"
#include "code_020239a4.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "code_0209dc90.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_020a3908.h"
#include "color_blend_and_background_affine.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "code_0208fda4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "main/code_020a4964.h"
#include "main/code_020cd01c.h"
#include "main/code_020efccc.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"

struct Unk02145f98B data_0213e610 = {
    0,
    'List',
    'Frnd',
    (s32(*)()) func_020a4fbc,
    (s32(*)()) func_020a4fb8,
    (s32(*)()) func_020a4f9c,
    (s32(*)()) func_020a4964,
    (s32(*)()) func_020a47d0,
    (s32(*)()) func_020a47cc,
    (s32(*)()) func_020a47c8,
    (s32(*)()) func_020a47bc,
    (s32(*)()) func_020a47b8,
    (s32(*)()) func_020a479c,
};

static inline void func_020a47d0_inline(vu16 *a0, s32 a1, BOOL a2) {
    u32 v1;

    v1 = (*a0 & ~0x3f) | a1;
    if (a2) {
        v1 |= 0x20;
    }
    *a0 = v1;
}

void func_020a47d0(struct Unk020a4f9c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (data_02159eb4->mUnk_ac == 2) {
        func_020ed280(2, 2, 1);
        v1 = a0->mUnk_f0;
        if (v1 == 0 || v1 == 7) {
            v3 = a0->mUnk_74;
            func_020a47d0_inline(&reg_G2S_DB_WININ, 6, 1);
            reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x14;
            reg_G2S_DB_WIN0H = 0xff;
            reg_G2S_DB_WIN0V = (-v3 << 8) & 0xff00 | 0xc4;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
            v4 = a0->mUnk_78;
            G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 4, v4, 0x10 - v4);
        } else {
            v2 = func_0209fe30(&a0->mUnk_00) % 0x50;
            reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
            reg_G2S_DB_BLDCNT = 0;
            v3 = -0x20 - v2;
        }
    } else {
        v3 = 0;
        func_020ed280(2, 2, v3);
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
        reg_G2S_DB_BLDCNT = v3;
    }
    reg_G2S_DB_BG1OFS = 0x1ff0000 & (v3 << 0x10);
}

void func_020a47cc(void) {}

void func_020a47c8(void) {}

void func_020a47bc(void) {
    func_020edc34();
}

void func_020a47b8(void) {}

void func_020a479c(void) {
    data_02159eb4->mUnk_4868 = 1;
}
