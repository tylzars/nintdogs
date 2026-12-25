#pragma once

#include "types.h"

extern s32 gSubObjExtPaletteLoadBankMask;

extern s32 gSubBgExtPaletteLoadBankMask;

extern u32 gObjExtPaletteLoadBase;
extern u32 sOBJExtPltt;

void GX_BeginLoadBGExtPltt(void);
void GX_LoadBGExtPltt(const void *src, u32 offset, u32 size);
void GX_EndLoadBGExtPltt(void);
void GX_BeginLoadOBJExtPltt(void);
void GX_LoadOBJExtPltt(const void *src, u32 offset, u32 size);
void GX_EndLoadOBJExtPltt(void);
void GXS_BeginLoadBGExtPltt(void);
void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size);
void GXS_EndLoadBGExtPltt(void);
void GXS_BeginLoadOBJExtPltt(void);
void GXS_LoadOBJExtPltt(const void *src, u32 offset, u32 size);
void GXS_EndLoadOBJExtPltt(void);
