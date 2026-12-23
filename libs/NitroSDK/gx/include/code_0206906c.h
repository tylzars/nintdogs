#pragma once

#include "registers.h"

enum {
    VRAM_BANK_NONE = 0,
    VRAM_BANK_A = 0x1,
    VRAM_BANK_B = 0x2,
    VRAM_BANK_C = 0x4,
    VRAM_BANK_D = 0x8,
    VRAM_BANK_E = 0x10,
    VRAM_BANK_F = 0x20,
    VRAM_BANK_G = 0x40,
    VRAM_BANK_H = 0x80,
    VRAM_BANK_I = 0x100
};

typedef enum { BGMODE_ID_0, BGMODE_ID_1, BGMODE_ID_2, BGMODE_ID_3, BGMODE_ID_4, BGMODE_ID_5, BGMODE_ID_6 } GXBGMode;

enum {
    VRAM_BANK_BIT_NONE = 0,
    VRAM_BANK_BIT_A = 0x1,
    VRAM_BANK_BIT_B = 0x2,
    VRAM_BANK_BIT_C = 0x4,
    VRAM_BANK_BIT_D = 0x8,
    VRAM_BANK_BIT_E = 0x10,
    VRAM_BANK_BIT_F = 0x20,
    VRAM_BANK_BIT_G = 0x40,
    VRAM_BANK_BIT_H = 0x80,
    VRAM_BANK_BIT_I = 0x100
};

#ifdef __cplusplus
extern "C" {
#endif

u32 resetBankForX_(u16 *group);
void GX_SetBankForSubOBJExtPltt(u32 subObjExtPltt);
void GX_SetBankForSubBGExtPltt(s32 subBgExtPltt);
void GX_SetBankForSubOBJ(s32 subObj);
void GX_SetBankForSubBG(s32 subBg);
void GX_SetBankForLCDC(u32 lcdc);
void GX_SetBankForARM7(s32 arm7);
void GX_SetBankForClearImage(u32 clrImg);
void GX_SetBankForTexPltt(s32 texPltt);
void GX_SetBankForTex(s32 tex);
void GX_SetBankForOBJExtPltt(s32 objExtPltt);
void GX_SetBankForBGExtPltt(s32 bgExtPltt);
void GX_SetBankForOBJ(s32 obj);
void GX_SetBankForBG(s32 bg);
void GX_VRAMCNT_SetLCDC_(u32 lcdc);
void *G2S_GetBG3CharPtr(void);
void *G2_GetBG3CharPtr(void);
void *G2S_GetBG2CharPtr(void);
void *G2_GetBG2CharPtr(void);
void *G2S_GetBG1CharPtr(void);
void *G2_GetBG1CharPtr(void);
void *G2S_GetBG0CharPtr(void);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG3ScrPtr(void);
void *G2_GetBG3ScrPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2S_GetBG1ScrPtr(void);
void *G2_GetBG1ScrPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2_GetBG0ScrPtr(void);

#ifdef __cplusplus
}
#endif
