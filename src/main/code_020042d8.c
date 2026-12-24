#include "main/code_020042d8.h"
#include "code_0200347c.h"
#include "code_0200493c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02068744.h"
#include "code_02068d10.h"
#include "code_0206906c.h"
#include "code_0206a6b4.h"
#include "geometry_render_state_2.h"
#include "model_material_set.h"
#include "registers.h"

static inline void func_020042d8_inline(s32 a0, void *a1, s32 a2) {
    volatile s32 b0;

    b0 = a0;
    MIi_CpuClearFast(b0, a1, a2);
}

static inline void func_020042d8_inline2(void) {
    func_020042d8_inline(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
}

static inline void func_020042d8_inline3(void) {
    func_020042d8_inline(0, (void *) HW_BG_PLTT, 0x400);
    func_020042d8_inline(0, (void *) HW_DB_BG_PLTT, 0x400);
}

enum func_020042d8_inline4_enum { func_020042d8_inline4_enum_0, func_020042d8_inline4_enum_1 };

static inline void func_020042d8_inline4(vu16 *a0, enum func_020042d8_inline4_enum a1,
                                         enum func_020042d8_inline4_enum a2, enum func_020042d8_inline4_enum a3,
                                         enum func_020042d8_inline4_enum a4, enum func_020042d8_inline4_enum a5) {
    *a0 = (u16) ((*a0 & 0x43) | (a1 << 0xe) | (a2 << 7) | (a3 << 8) | (a4 << 2) | (a5 << 0xd));
}

static inline void func_020042d8_inline5(enum func_020042d8_inline4_enum a0, enum func_020042d8_inline4_enum a1) {
    reg_G3_SWAP_BUFFERS = (a1 << 1) | a0;
}

static inline void func_020042d8_inline6(vu32 *a0, enum func_020042d8_inline4_enum a1) {
    *a0 = (*a0 & 0xffcfffef) | a1;
}

static inline void func_020042d8_inline7(vu32 *a0, enum func_020042d8_inline4_enum a1) {
    *a0 = (*a0 & 0xffbfff9f) | a1;
}

static inline void func_020042d8_inline8(vu32 *a0, enum func_020042d8_inline4_enum a1) {
    *a0 = (*a0 & ~0x60) | a1;
}

s32 func_020042d8(struct Unk02004270Z *a0) {
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct Unk02003fa4Z *v19;
    s32 v20;
    struct Unk020042d8Z *v21;
    struct Unk020042d8W *v22;
    struct Unk020042d8Y *v23;
    struct Unk020042d8V *v24;
    s32 v25;

    data_0214cd98 = a0;
    GX_SetBankForLCDC(0x1ff);
    func_020042d8_inline2();
    func_02068db8();
    func_020042d8_inline(0xc0, (void *) HW_OAM, 0x400);
    func_020042d8_inline(0xc0, (void *) HW_DB_OAM, 0x400);
    func_020042d8_inline3();
    func_02005fc0();
    v6 = data_0214cd98->mUnk_0e;
    if (v6 != 0) {
        GX_SetBankForBG(v6);
    }
    v7 = data_0214cd98->mUnk_10;
    if (v7 != 0) {
        GX_SetBankForOBJ(v7);
    }
    v8 = data_0214cd98->mUnk_12;
    if (v8 != 0) {
        GX_SetBankForBGExtPltt(v8);
    }
    v9 = data_0214cd98->mUnk_14;
    if (v9 != 0) {
        GX_SetBankForOBJExtPltt(v9);
    }
    v10 = data_0214cd98->mUnk_16;
    if (v10 != 0) {
        GX_SetBankForTex(v10);
    }
    v11 = data_0214cd98->mUnk_18;
    if (v11 != 0) {
        GX_SetBankForTexPltt(v11);
    }
    v12 = data_0214cd98->mUnk_1a;
    if (v12 != 0) {
        GX_SetBankForClearImage(v12);
    }
    v13 = data_0214cd98->mUnk_1c;
    if (v13 != 0) {
        GX_SetBankForSubBG(v13);
    }
    v14 = data_0214cd98->mUnk_1e;
    if (v14 != 0) {
        GX_SetBankForSubOBJ(v14);
    }
    v15 = data_0214cd98->mUnk_20;
    if (v15 != 0) {
        GX_SetBankForSubBGExtPltt(v15);
    }
    v16 = data_0214cd98->mUnk_22;
    if (v16 != 0) {
        GX_SetBankForSubOBJExtPltt(v16);
    }
    v17 = data_0214cd98->mUnk_24;
    if (v17 != 0) {
        GX_SetBankForARM7(v17);
    }
    v18 = data_0214cd98->mUnk_26;
    if (v18 != 0) {
        GX_SetBankForLCDC(v18);
    }
    GX_SetGraphicsMode(a0->mUnk_06, a0->mUnk_08, a0->mUnk_0a);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (a0->mUnk_02 << 8);
    GXS_SetGraphicsMode(a0->mUnk_0c);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | (a0->mUnk_04 << 8);
    if (a0->mUnk_0a == 1) {
        NNS_G3dInit();
        reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xffffcffd;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 0x10;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 4;
        reg_G3X_ALPHA_TEST_REF = 0;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
        reg_G2_BLDCNT = 0;
        v19 = a0->mUnk_74;
        func_020042d8_inline5(v19->mUnk_02, v19->mUnk_03);
        v20 = a0->mUnk_74->mUnk_00;
        G3X_SetClearColor((u16) (v20 & 0x7fff), (u8) ((v20 & 0x8000) >> 0xf), 0x7fff, 0x3f, 0);
    }
    if ((a0->mUnk_02 & 1) != 0) {
        v21 = &a0->mUnk_2c;
        reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | a0->mUnk_2c.mUnk_00;
        if (v21->mUnk_02 != 0) {
            reg_G2_BG0CNT = reg_G2_BG0CNT | 0x40;
        } else {
            reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
        }
        if (a0->mUnk_0a == 1) {
            G2Bg0OfsWrite(0);
        } else {
            *(volatile s32 *) 0x4000010 = 0;
            func_020042d8_inline4(&reg_G2_BG0CNT, v21->mUnk_04, v21->mUnk_06, v21->mUnk_08, v21->mUnk_0a, v21->mUnk_0c);
        }
    }
    if ((a0->mUnk_04 & 1) != 0) {
        *(volatile s32 *) 0x4001010 = 0;
        v22 = &a0->mUnk_78;
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | a0->mUnk_78.mUnk_00;
        if (v22->mUnk_02 != 0) {
            reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT | 0x40;
        } else {
            reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
        }
        func_020042d8_inline4(&reg_G2S_DB_BG0CNT, v22->mUnk_04, v22->mUnk_06, v22->mUnk_08, v22->mUnk_0a, v22->mUnk_0c);
    }
    if ((a0->mUnk_02 & 2) != 0) {
        *(volatile s32 *) 0x4000014 = 0;
        v23 = &a0->mUnk_3c;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | a0->mUnk_3c.mUnk_00;
        if (v23->mUnk_02 != 0) {
            reg_G2_BG1CNT = reg_G2_BG1CNT | 0x40;
        } else {
            reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
        }
        func_020042d8_inline4(&reg_G2_BG1CNT, v23->mUnk_04, v23->mUnk_06, v23->mUnk_08, v23->mUnk_0a, v23->mUnk_0c);
    }
    if ((a0->mUnk_04 & 2) != 0) {
        *(volatile s32 *) 0x4001014 = 0;
        v24 = &a0->mUnk_88;
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | a0->mUnk_88.mUnk_00;
        if (v24->mUnk_02 != 0) {
            reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT | 0x40;
        } else {
            reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
        }
        func_020042d8_inline4(&reg_G2S_DB_BG1CNT, v24->mUnk_04, v24->mUnk_06, v24->mUnk_08, v24->mUnk_0a, v24->mUnk_0c);
    }
    if ((a0->mUnk_02 & 4) != 0) {
        func_02004f00((struct Unk02004f00 *) a0->mUnk_4c, 1);
    }
    if ((a0->mUnk_04 & 4) != 0) {
        func_02004f00((struct Unk02004f00 *) a0->mUnk_98, 0);
    }
    if ((a0->mUnk_02 & 8) != 0) {
        func_0200493c((struct Unk0200493c *) a0->mUnk_5c, 1);
    }
    if ((a0->mUnk_04 & 8) != 0) {
        func_0200493c((struct Unk0200493c *) a0->mUnk_a8, 0);
    }
    if ((a0->mUnk_02 & 0x10) != 0) {
        func_020042d8_inline6(&reg_GX_DISPCNT, a0->mUnk_6c);
        func_020042d8_inline7(&reg_GX_DISPCNT, a0->mUnk_70);
    }
    if ((a0->mUnk_04 & 0x10) != 0) {
        func_020042d8_inline6(&reg_GXS_DB_DISPCNT, a0->mUnk_b8);
        func_020042d8_inline8(&reg_GXS_DB_DISPCNT, a0->mUnk_bc);
    }
    v25 = reg_GX_POWCNT | 0x8000;
    reg_GX_POWCNT = v25;
    return v25;
}
