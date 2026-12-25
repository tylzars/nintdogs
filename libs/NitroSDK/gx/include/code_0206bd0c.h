#pragma once

#include "types.h"

extern u32 gClearImageLoadBankMask;
extern u8 *gClearImageLoadBase;

void GX_EndLoadClearImage(void);

void GX_LoadClearImageDepth(const void *src, u32 size);
void GX_LoadClearImageColor(const void *src, u32 size);
void GX_BeginLoadClearImage(void);

extern u32 gTexturePaletteLoadBankMask;
extern u32 sTexPltt;

void GX_EndLoadTexPltt(void);
void GX_LoadTexPltt(const void *src, u32 offset, u32 size);

void GX_BeginLoadTexPltt(void);

void GX_EndLoadTex(void);
void GX_LoadTex(const void *src, u32 offset, u32 size);

typedef struct TextureBlockEntry {
    /* 00 */ u16 mFirstBase;
    /* 02 */ u16 mSecondBase;
    /* 04 */ u16 mFirstSize;
} TextureBlockEntry;

void GX_BeginLoadTex(void);
