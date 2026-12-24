#include "main/code_0211ae24.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0209b160.h"
#include "color_blend_and_background_affine.h"
#include "code_0208fda4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ee564.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "main/code_020ed8a0.h"
#include "registers.h"
#include "main/code_0211a140.h"

const u16 data_02131820[4] = {0, 1, 2, 3};
const s32 data_02131828[4] = {2, 4, 6, 8};
u8 data_0214b358[16] = "/optionTop.bnbl";
u8 data_0214b368[16] = "/optionTop.bncl";
u8 data_0214b378[24] = "/optionTop_obj.nce.bncd";
u8 data_0214b390[20] = "/optionTop_obj.NCLR";
u8 data_0214b3a4[20] = "/optionTop_bg.NCLR";
u8 data_0214b3b8[20] = "/optionTop_bg.NCGR";
#pragma explicit_zero_data on
#pragma explicit_zero_data off
u8 data_0214b3d0[20] = "/optionTop_bg.NSCR";

struct Unk02145f98B data_0214b324 = {0,
                                     'oup@',
                                     'OpGr',
                                     (s32(*)()) func_0211b2d8,
                                     (s32(*)()) func_0211b2d4,
                                     (s32(*)()) func_0211b2d0,
                                     (s32(*)()) func_0211ae3c,
                                     (s32(*)()) func_0211ae28,
                                     (s32(*)()) func_0211ae24,
                                     (s32(*)()) func_0211ade8,
                                     (s32(*)()) func_0211ad94,
                                     (s32(*)()) func_0211ad90,
                                     (s32(*)()) func_0211ad1c};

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

void func_0211b548(struct Unk0211b548 *a0) {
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

struct Unk020edc34 *func_0211b514(void) {
    struct Unk020edc34 *v1;

    v1 = &data_02159eb4->mUnk_4000;
    v1->mUnk_868 = 1;
    return v1;
}

void func_0211b2d8(struct Unk0211ae3c *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    NNSG2dBinaryFileHeader *v4;
    s32 *v5;
    s32 i;

    v5 = &a0->mUnk_1c90;
    func_020ff1b4(0x11);
    v1 = func_020ff0dc(0x11, data_0214b358);
    v2 = func_020ff0dc(0x11, data_0214b368);
    v3 = func_020ff0dc(0x11, data_0214b378);
    v4 = func_020ff0dc(0x11, data_0214b390);
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_0210334c(2, (Unk02085d14 *) v3);
    func_021032f0(2, v4);
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_020ed458(0x11, data_0214b3a4, data_0214b3b8, (u8 *) "", data_0214b3d0);
    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_14c = func_0210303c(2, 4);
    for (i = 0; i < 4; i++) {
        a0->mUnk_13c[i] = func_0210303c(2, data_02131820[i]);
    }
    if (data_02159eb4->mUnk_bc == 5) {
        *v5 = -2;
    }
    for (i = 0; i < 4; i++) {
        if (i == *v5) {
            a0->mUnk_fc[i].mUnk_00 = 0;
            a0->mUnk_fc[i].mUnk_04 = a0->mUnk_14c - a0->mUnk_13c[i];
            a0->mUnk_11c[i].mUnk_00 = 0;
            a0->mUnk_11c[i].mUnk_04 = data_02131828[i];
        } else {
            a0->mUnk_fc[i].mUnk_00 = -0x100 - i * 0x40;
            a0->mUnk_fc[i].mUnk_04 = 0;
            a0->mUnk_11c[i].mUnk_00 = 0x10;
            a0->mUnk_11c[i].mUnk_04 = 0;
        }
        func_02102df4(2, data_02131820[i], (s16) a0->mUnk_fc[i].mUnk_00, (s16) a0->mUnk_fc[i].mUnk_04);
    }
    *v5 = -2;
    a0->mUnk_08 = -2;
    func_020f97b8();
    func_020f9874();
    func_020f9614(0);
    func_0208ff8c(0x2b);
}

void func_0211b2d4(void) {}

void func_0211b2d0(void) {}

void func_0211ae3c(struct Unk0211ae3c *a0) {
    s32 *v1;
    s32 i;
    s32 v2;
    s32 v8;
    s32 v4;
    s32 v3;
    s32 v5;
    s32 v6;
    struct Unk02107b64 *v7;

    v1 = &a0->mUnk_1c90;
    switch (a0->mUnk_00) {
        case 0:
            v2 = 1;
            for (i = 0; i < 4; i++) {
                a0->mUnk_fc[i].mUnk_00 += a0->mUnk_11c[i].mUnk_00;
                a0->mUnk_fc[i].mUnk_04 += a0->mUnk_11c[i].mUnk_04;
                if (a0->mUnk_fc[i].mUnk_00 >= 0) {
                    a0->mUnk_fc[i].mUnk_00 = 0;
                } else {
                    v2 = 0;
                }
                if (a0->mUnk_fc[i].mUnk_04 >= 0) {
                    a0->mUnk_fc[i].mUnk_04 = 0;
                } else {
                    v2 = 0;
                }
                func_02102df4(2, data_02131820[i], (s16) a0->mUnk_fc[i].mUnk_00, (s16) a0->mUnk_fc[i].mUnk_04);
            }
            if (v2 != 0) {
                a0->mUnk_00 = 1;
            }
            break;
        case 1:
            func_020f9614(1);
            if (data_02159eb4->mUnk_4000.mUnk_8b8 == 1) {
                a0->mUnk_00 = 3;
                return;
            }
            if (data_02159eb4->mUnk_4000.mUnk_860 == 0) {
                return;
            }
            v3 = data_0214d624.mUnk_01;
            v4 = data_0214d624.mUnk_00;
            v5 = func_021027bc(2, v4, v3);
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            v6 = 1;
            switch (v5) {
                case 0:
                    a0->mUnk_08 = 0;
                    break;
                case 1:
                    a0->mUnk_08 = 1;
                    break;
                case 2:
                    a0->mUnk_08 = 2;
                    break;
                case 3:
                    a0->mUnk_08 = 3;
                    break;
                default:
                    v6 = 0;
                    break;
            }
            if (v6 == 0) {
                return;
            }
            i = (s8) a0->mUnk_08;
            v7 = &a0->mUnk_0c[i];
            func_02107ebc(v7, 2, data_02131820[i], 1, (u16) (i * 2 + 1), (u16) (i * 2 + 2), 0, 0, 0, 0xa, 0xa);
            func_02107e14(v7, (s16) v4, (s16) v3);
            a0->mUnk_00 = 2;
            func_020f9614(0);
            func_0208ff8c(0x14);
            break;
        case 2:
            if (func_02107d0c(&a0->mUnk_0c[a0->mUnk_08]) == 0) {
                return;
            }
            for (i = 0; i < 4; i++) {
                if (i == a0->mUnk_08) {
                    a0->mUnk_11c[i].mUnk_00 = 0;
                    a0->mUnk_11c[i].mUnk_04 = -data_02131828[i];
                } else {
                    a0->mUnk_11c[i].mUnk_00 = -0x10;
                    a0->mUnk_11c[i].mUnk_04 = 0;
                }
            }
            a0->mUnk_00 = 4;
            func_020f9800();
            break;
        case 3:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            *v1 = -1;
            func_0208ff8c(0x2c);
            func_02003c00(0x14);
            break;
        case 4:
            v8 = 1;
            for (i = 0; i < 4; i++) {
                a0->mUnk_fc[i].mUnk_00 += a0->mUnk_11c[i].mUnk_00;
                a0->mUnk_fc[i].mUnk_04 += a0->mUnk_11c[i].mUnk_04;
                if (i != a0->mUnk_08) {
                    if (a0->mUnk_fc[i].mUnk_00 <= -0x100) {
                        a0->mUnk_fc[i].mUnk_00 = -0x100;
                    } else {
                        v8 = 0;
                    }
                } else {
                    if (a0->mUnk_fc[i].mUnk_04 <= a0->mUnk_14c - a0->mUnk_13c[i]) {
                        a0->mUnk_fc[i].mUnk_04 = a0->mUnk_14c - a0->mUnk_13c[i];
                    } else {
                        v8 = 0;
                    }
                }
                func_02102df4(2, data_02131820[i], (s16) a0->mUnk_fc[i].mUnk_00, (s16) a0->mUnk_fc[i].mUnk_04);
            }
            if (v8 == 0) {
                return;
            }
            *v1 = a0->mUnk_08;
            switch (*v1) {
                case 0:
                    func_020eea98(0x11);
                    break;
                case 1:
                    func_020f8414();
                    break;
                case 2:
                    func_020eea98(0x15);
                    break;
                case 3:
                    func_020eea98(0x10);
                    break;
            }
            break;
    }
}

void func_0211ae28(void) {
    reg_G2S_DB_BLDCNT = 0;
}

void func_0211ae24(void) {}
