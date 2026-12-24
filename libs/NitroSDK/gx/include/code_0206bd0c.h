#pragma once

#include "types.h"

extern u32 gClearImageLoadBankMask;
extern u8 *gClearImageLoadBase;

void func_0206bd0c(void);

void GX_LoadClearImageDepth(const void *src, u32 size);
void GX_LoadClearImageColor(const void *src, u32 size);
void GX_BeginLoadClearImage(void);

extern u32 gTexturePaletteLoadBankMask;
extern u32 sTexPltt;

void func_0206bf10(void);
void func_0206bf68(const void *a0, u32 a1, u32 a2);

void GX_BeginLoadTexPltt(void);

void GX_EndLoadTex(void);
void GX_LoadTex(const void *src, u32 offset, u32 size);

typedef struct Unk0206c1f8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
} Unk0206c1f8;

void GX_BeginLoadTex(void);
