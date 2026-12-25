#pragma once

#include "types.h"

extern u32 GXi_DmaId;
extern s32 gSubObjExtPaletteLoadBankMask;

void GXS_EndLoadOBJExtPltt(void);

void GXS_LoadOBJExtPltt(const void *src, u32 offset, u32 size);

extern s32 gSubBgExtPaletteLoadBankMask;

void GXS_BeginLoadOBJExtPltt(void);
void GXS_EndLoadBGExtPltt(void);

void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size);

extern u32 gObjExtPaletteLoadBase;
extern u32 sOBJExtPltt;

void GXS_BeginLoadBGExtPltt(void);
void GX_EndLoadOBJExtPltt(void);
void GX_LoadOBJExtPltt(const void *src, u32 offset, u32 size);

void GX_BeginLoadOBJExtPltt(void);
void GX_EndLoadBGExtPltt(void);
void GX_LoadBGExtPltt(const void *src, u32 offset, u32 size);
void GX_BeginLoadBGExtPltt(void);
