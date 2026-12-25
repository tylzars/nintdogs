#include "code_0206906c.h"
#include "code_02068744.h"
#include "registers.h"

// A screen base block of BGnCNT is 0x800 bytes and a character base block 0x4000. On the main engine DISPCNT adds an
// offset in units of 0x10000.
void *G2_GetBG0ScrPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG0CNT;
    offset = (reg_GX_DISPCNT & 0x38000000) >> 27;
    control &= 0x1f00;
    offset <<= 16;
    control = (s32) control >> 8;
    return (void *) (offset + HW_BG_VRAM + (control << 11));
}

void *G2S_GetBG0ScrPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG0CNT;
    control &= 0x1f00;
    control >>= 8;
    return (void *) ((control << 11) + HW_DB_BG_VRAM);
}

void *G2_GetBG1ScrPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG1CNT;
    offset = (reg_GX_DISPCNT & 0x38000000) >> 27;
    control &= 0x1f00;
    offset <<= 16;
    control = (s32) control >> 8;
    return (void *) (offset + HW_BG_VRAM + (control << 11));
}

void *G2S_GetBG1ScrPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG1CNT;
    control &= 0x1f00;
    control >>= 8;
    return (void *) ((control << 11) + HW_DB_BG_VRAM);
}

void *G2_GetBG2ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 offset;
    u32 block;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG2CNT;
    offset = ((reg_GX_DISPCNT & 0x38000000) >> 27) << 16;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case BGMODE_ID_0:
        case BGMODE_ID_1:
        case BGMODE_ID_2:
        case BGMODE_ID_3:
        case BGMODE_ID_4:
            return (void *) (offset + HW_BG_VRAM + (block << 11));
        case BGMODE_ID_5:
            if (control & 0x80) {
                return (void *) ((block << 14) + HW_BG_VRAM);
            }
            return (void *) (offset + HW_BG_VRAM + (block << 11));
        case BGMODE_ID_6:
            return (void *) HW_BG_VRAM;
    }
    return NULL;
}

// Returns the sub engine BG VRAM address of the screen base block set in BG2CNT.
void *G2S_GetBG2ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 block;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG2CNT;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case BGMODE_ID_0:
        case BGMODE_ID_1:
        case BGMODE_ID_2:
        case BGMODE_ID_3:
        case BGMODE_ID_4:
            return (void *) ((block << 11) + HW_DB_BG_VRAM);
        case BGMODE_ID_5:
            if (control & 0x80) {
                return (void *) ((block << 14) + HW_DB_BG_VRAM);
            }
            return (void *) ((block << 11) + HW_DB_BG_VRAM);
        case BGMODE_ID_6:
            return NULL;
    }
    return NULL;
}

// Returns the main engine BG VRAM address of the screen base block set in BG3CNT.
void *G2_GetBG3ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 offset;
    u32 block;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG3CNT;
    offset = ((reg_GX_DISPCNT & 0x38000000) >> 27) << 16;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case BGMODE_ID_0:
        case BGMODE_ID_1:
        case BGMODE_ID_2:
            return (void *) (offset + HW_BG_VRAM + (block << 11));
        case BGMODE_ID_3:
        case BGMODE_ID_4:
        case BGMODE_ID_5:
            if (control & 0x80) {
                return (void *) ((block << 14) + HW_BG_VRAM);
            }
            return (void *) (offset + HW_BG_VRAM + (block << 11));
        case BGMODE_ID_6:
            return NULL;
    }
    return NULL;
}

// Returns the sub engine BG VRAM address of the screen base block set in BG3CNT.
void *G2S_GetBG3ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 block;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG3CNT;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case BGMODE_ID_0:
        case BGMODE_ID_1:
        case BGMODE_ID_2:
            return (void *) ((block << 11) + HW_DB_BG_VRAM);
        case BGMODE_ID_3:
        case BGMODE_ID_4:
        case BGMODE_ID_5:
            if (control & 0x80) {
                return (void *) ((block << 14) + HW_DB_BG_VRAM);
            }
            return (void *) ((block << 11) + HW_DB_BG_VRAM);
        case BGMODE_ID_6:
            return NULL;
    }
    return NULL;
}

// Returns the main engine BG VRAM address of the character base block set in BG0CNT.
void *G2_GetBG0CharPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG0CNT;
    offset = (reg_GX_DISPCNT & 0x7000000) >> 24;
    control &= 0x3c;
    offset <<= 16;
    control = (s32) control >> 2;
    return (void *) (offset + HW_BG_VRAM + (control << 14));
}

void *G2S_GetBG0CharPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG0CNT;
    control &= 0x3c;
    control >>= 2;
    return (void *) ((control << 14) + HW_DB_BG_VRAM);
}

void *G2_GetBG1CharPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG1CNT;
    offset = (reg_GX_DISPCNT & 0x7000000) >> 24;
    control &= 0x3c;
    offset <<= 16;
    control = (s32) control >> 2;
    return (void *) (offset + HW_BG_VRAM + (control << 14));
}

void *G2S_GetBG1CharPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG1CNT;
    control &= 0x3c;
    control >>= 2;
    return (void *) ((control << 14) + HW_DB_BG_VRAM);
}

void *G2_GetBG2CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG2CNT;
    if (mode < 5 || !(control & 0x80)) {
        return (void *) ((((reg_GX_DISPCNT & 0x7000000) >> 24) << 16) + HW_BG_VRAM + (((control & 0x3c) >> 2) << 14));
    }
    return NULL;
}

// Returns the sub engine BG VRAM address of the character base block set in BG2CNT,
// or 0 in mode 5 or 6 with the 256 color bit set.
void *G2S_GetBG2CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG2CNT;
    if (mode < 5 || !(control & 0x80)) {
        return (void *) ((((control & 0x3c) >> 2) << 14) + HW_DB_BG_VRAM);
    }
    return NULL;
}

// Returns the main engine BG VRAM address of the character base block set in BG3CNT,
// or 0 when the mode is 6 or higher or in mode 3 to 5 with the 256 color bit set.
void *G2_GetBG3CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG3CNT;
    if (mode < 3 || (mode < 6 && !(control & 0x80))) {
        return (void *) ((((reg_GX_DISPCNT & 0x7000000) >> 24) << 16) + HW_BG_VRAM + (((control & 0x3c) >> 2) << 14));
    }
    return NULL;
}

// Returns the sub engine BG VRAM address of the character base block set in BG3CNT,
// or 0 when the mode is 6 or higher or in mode 3 to 5 with the 256 color bit set.
void *G2S_GetBG3CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG3CNT;
    if (mode < 3 || (mode < 6 && !(control & 0x80))) {
        return (void *) ((((control & 0x3c) >> 2) << 14) + HW_DB_BG_VRAM);
    }
    return NULL;
}

void GX_VRAMCNT_SetLCDC_(u32 lcdc) {
    if (lcdc & VRAM_BANK_BIT_A) {
        reg_GX_VRAMCNT_A = 0x80;
    }
    if (lcdc & VRAM_BANK_BIT_B) {
        reg_GX_VRAMCNT_B = 0x80;
    }
    if (lcdc & VRAM_BANK_BIT_C) {
        reg_GX_VRAMCNT_C = 0x80;
    }
    if (lcdc & VRAM_BANK_BIT_D) {
        reg_GX_VRAMCNT_D = 0x80;
    }
    if (lcdc & VRAM_BANK_BIT_E) {
        reg_GX_VRAMCNT_E = 0x80;
    }
    if (lcdc & VRAM_BANK_BIT_F) {
        reg_GX_VRAMCNT_F = 0x80;
    }
    if (lcdc & VRAM_BANK_BIT_G) {
        reg_GX_VRAMCNT_G = 0x80;
    }
    if (lcdc & VRAM_BANK_BIT_H) {
        reg_GX_VRAMCNT_H = 0x80;
    }
    if (lcdc & VRAM_BANK_BIT_I) {
        reg_GX_VRAMCNT_I = 0x80;
    }
}

void GX_SetBankForBG(s32 bg) {
    u16 prevBg = gVramBankMasks.mBg;
    u16 prevLcdc = gVramBankMasks.mLcdc;

    gVramBankMasks.mLcdc = ~bg & (prevLcdc | prevBg);
    gVramBankMasks.mBg = bg;
    switch (bg) {
        case VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x81;
            break;
        case VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x89;
        case VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x81;
            break;
        case VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x91;
        case VRAM_BANK_B | VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x89;
        case VRAM_BANK_B:
            reg_GX_VRAMCNT_B = 0x81;
            break;
        case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x99;
        case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x91;
        case VRAM_BANK_A | VRAM_BANK_B:
            reg_GX_VRAMCNT_B = 0x89;
        case VRAM_BANK_A:
            reg_GX_VRAMCNT_A = 0x81;
            break;
        case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_D:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_B = 0x89;
            reg_GX_VRAMCNT_D = 0x91;
            break;
        case VRAM_BANK_A | VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x91;
        case VRAM_BANK_A | VRAM_BANK_C:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_C = 0x89;
            break;
        case VRAM_BANK_A | VRAM_BANK_D:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_D = 0x89;
            break;
        case VRAM_BANK_B | VRAM_BANK_D:
            reg_GX_VRAMCNT_B = 0x81;
            reg_GX_VRAMCNT_D = 0x89;
            break;
        case VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x99;
        case VRAM_BANK_E | VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x91;
        case VRAM_BANK_E:
            reg_GX_VRAMCNT_E = 0x81;
            break;
        case VRAM_BANK_E | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x91;
            reg_GX_VRAMCNT_E = 0x81;
            break;
        case VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x89;
        case VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x81;
            break;
        case VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x81;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForOBJ(s32 obj) {
    gVramBankMasks.mLcdc = ~obj & (gVramBankMasks.mLcdc | gVramBankMasks.mObj);
    gVramBankMasks.mObj = obj;
    switch (obj) {
        case VRAM_BANK_NONE:
            break;
        case VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x82;
            break;
        case VRAM_BANK_A | VRAM_BANK_B:
            reg_GX_VRAMCNT_B = 0x8a;
        case VRAM_BANK_A:
            reg_GX_VRAMCNT_A = 0x82;
            break;
        case VRAM_BANK_B:
            reg_GX_VRAMCNT_B = 0x82;
            break;
        case VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x9a;
        case VRAM_BANK_E | VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x92;
        case VRAM_BANK_E:
            reg_GX_VRAMCNT_E = 0x82;
            break;
        case VRAM_BANK_E | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x92;
            reg_GX_VRAMCNT_E = 0x82;
            break;
        case VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x8a;
        case VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x82;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForBGExtPltt(s32 bgExtPltt) {
    gVramBankMasks.mLcdc = ~bgExtPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mBgExtPltt);
    gVramBankMasks.mBgExtPltt = bgExtPltt;
    switch (bgExtPltt) {
        case VRAM_BANK_NONE:
            reg_GX_DISPCNT &= ~DISPCNT_BG_EXT_PLTT;
            break;
        case VRAM_BANK_E:
            reg_GX_DISPCNT |= DISPCNT_BG_EXT_PLTT;
            reg_GX_VRAMCNT_E = 0x84;
            break;
        case VRAM_BANK_G:
            reg_GX_DISPCNT |= DISPCNT_BG_EXT_PLTT;
            reg_GX_VRAMCNT_G = 0x8c;
            break;
        case VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x8c;
        case VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x84;
            reg_GX_DISPCNT |= DISPCNT_BG_EXT_PLTT;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForOBJExtPltt(s32 objExtPltt) {
    gVramBankMasks.mLcdc = ~objExtPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mObjExtPltt);
    gVramBankMasks.mObjExtPltt = objExtPltt;
    switch (objExtPltt) {
        case VRAM_BANK_F:
            reg_GX_DISPCNT |= DISPCNT_OBJ_EXT_PLTT;
            reg_GX_VRAMCNT_F = 0x85;
            break;
        case VRAM_BANK_G:
            reg_GX_DISPCNT |= DISPCNT_OBJ_EXT_PLTT;
            reg_GX_VRAMCNT_G = 0x85;
            break;
        case VRAM_BANK_NONE:
            reg_GX_DISPCNT &= ~DISPCNT_OBJ_EXT_PLTT;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForTex(s32 tex) {
    gVramBankMasks.mLcdc = ~tex & (gVramBankMasks.mLcdc | gVramBankMasks.mTex);
    gVramBankMasks.mTex = tex;
    if (tex == VRAM_BANK_NONE) {
        reg_G3X_DISP3DCNT &= 0xcffe;
    } else {
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~(REG_G3X_DISP3DCNT_GO_MASK | REG_G3X_DISP3DCNT_RO_MASK)) | 1;
        switch (tex) {
            case VRAM_BANK_A | VRAM_BANK_C:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_C = 0x8b;
                break;
            case VRAM_BANK_A | VRAM_BANK_D:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_D = 0x8b;
                break;
            case VRAM_BANK_B | VRAM_BANK_D:
                reg_GX_VRAMCNT_B = 0x83;
                reg_GX_VRAMCNT_D = 0x8b;
                break;
            case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_D:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_B = 0x8b;
                reg_GX_VRAMCNT_D = 0x93;
                break;
            case VRAM_BANK_A | VRAM_BANK_C | VRAM_BANK_D:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_C = 0x8b;
                reg_GX_VRAMCNT_D = 0x93;
                break;
            case VRAM_BANK_D:
                reg_GX_VRAMCNT_D = 0x83;
                break;
            case VRAM_BANK_C | VRAM_BANK_D:
                reg_GX_VRAMCNT_D = 0x8b;
            case VRAM_BANK_C:
                reg_GX_VRAMCNT_C = 0x83;
                break;
            case VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D:
                reg_GX_VRAMCNT_D = 0x93;
            case VRAM_BANK_B | VRAM_BANK_C:
                reg_GX_VRAMCNT_C = 0x8b;
            case VRAM_BANK_B:
                reg_GX_VRAMCNT_B = 0x83;
                break;
            case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D:
                reg_GX_VRAMCNT_D = 0x9b;
            case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C:
                reg_GX_VRAMCNT_C = 0x93;
            case VRAM_BANK_A | VRAM_BANK_B:
                reg_GX_VRAMCNT_B = 0x8b;
            case VRAM_BANK_A:
                reg_GX_VRAMCNT_A = 0x83;
                break;
        }
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForTexPltt(s32 texPltt) {
    gVramBankMasks.mLcdc = ~texPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mTexPltt);
    gVramBankMasks.mTexPltt = texPltt;
    switch (texPltt) {
        case VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x83;
            break;
        case VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x8b;
        case VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x83;
            break;
        case VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x9b;
        case VRAM_BANK_E | VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x93;
        case VRAM_BANK_E:
            reg_GX_VRAMCNT_E = 0x83;
            break;
        case VRAM_BANK_NONE:
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForClearImage(u32 clrImg) {
    gVramBankMasks.mLcdc = (gVramBankMasks.mLcdc | gVramBankMasks.mClearImage) & ~clrImg;
    gVramBankMasks.mClearImage = clrImg;
    switch (clrImg) {
        case VRAM_BANK_A | VRAM_BANK_B:
            reg_GX_VRAMCNT_A = 0x93;
        case VRAM_BANK_B:
            reg_GX_VRAMCNT_B = 0x9b;
            reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_PRI_MASK;
            break;
        case VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_C = 0x93;
        case VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x9b;
            reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_PRI_MASK;
            break;
        case VRAM_BANK_NONE:
            reg_G3X_DISP3DCNT &= ~REG_G3X_DISP3DCNT_PRI_MASK;
            break;
        case VRAM_BANK_A:
            reg_GX_VRAMCNT_A = 0x9b;
            reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_PRI_MASK;
            break;
        case VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x9b;
            reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_PRI_MASK;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForARM7(s32 arm7) {
    gVramBankMasks.mLcdc = (gVramBankMasks.mLcdc | gVramBankMasks.mArm7) & ~arm7;
    gVramBankMasks.mArm7 = arm7;
    switch (arm7) {
        case VRAM_BANK_NONE:
            break;
        case VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x8a;
            reg_GX_VRAMCNT_C = 0x82;
            break;
        case VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x82;
            break;
        case VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x82;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForLCDC(u32 lcdc) {
    gVramBankMasks.mLcdc |= lcdc;
    GX_VRAMCNT_SetLCDC_(lcdc);
}

void GX_SetBankForSubBG(s32 subBg) {
    gVramBankMasks.mLcdc = ~subBg & (gVramBankMasks.mLcdc | gVramBankMasks.mSubBg);
    gVramBankMasks.mSubBg = subBg;
    switch (subBg) {
        case VRAM_BANK_NONE:
            break;
        case VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x84;
            break;
        case VRAM_BANK_H | VRAM_BANK_I:
            reg_GX_VRAMCNT_I = 0x81;
        case VRAM_BANK_H:
            reg_GX_VRAMCNT_H = 0x81;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForSubOBJ(s32 subObj) {
    gVramBankMasks.mLcdc = ~subObj & (gVramBankMasks.mLcdc | gVramBankMasks.mSubObj);
    gVramBankMasks.mSubObj = subObj;
    switch (subObj) {
        case VRAM_BANK_NONE:
            break;
        case VRAM_BANK_I:
            reg_GX_VRAMCNT_I = 0x82;
            break;
        case VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x84;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForSubBGExtPltt(s32 subBgExtPltt) {
    gVramBankMasks.mLcdc = ~subBgExtPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mSubBgExtPltt);
    gVramBankMasks.mSubBgExtPltt = subBgExtPltt;
    switch (subBgExtPltt) {
        case VRAM_BANK_H:
            reg_GXS_DB_DISPCNT |= DISPCNT_BG_EXT_PLTT;
            reg_GX_VRAMCNT_H = 0x82;
            break;
        case VRAM_BANK_NONE:
            reg_GXS_DB_DISPCNT &= ~DISPCNT_BG_EXT_PLTT;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForSubOBJExtPltt(u32 subObjExtPltt) {
    gVramBankMasks.mLcdc = (gVramBankMasks.mLcdc | gVramBankMasks.mSubObjExtPltt) & ~subObjExtPltt;
    gVramBankMasks.mSubObjExtPltt = subObjExtPltt;
    if (subObjExtPltt != 0) {
        if (subObjExtPltt == VRAM_BANK_I) {
            reg_GXS_DB_DISPCNT |= DISPCNT_OBJ_EXT_PLTT;
            reg_GX_VRAMCNT_I = 0x83;
        }
    } else {
        reg_GXS_DB_DISPCNT &= ~DISPCNT_OBJ_EXT_PLTT;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

u32 resetBankForX_(u16 *group) {
    u16 banks;

    banks = *group;
    *group = 0;
    gVramBankMasks.mLcdc |= banks;
    GX_VRAMCNT_SetLCDC_(banks);
    return banks;
}
