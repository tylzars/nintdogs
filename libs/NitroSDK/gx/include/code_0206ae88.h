#pragma once

#include "types.h"

extern u32 GXi_DmaId;
extern s32 data_0214f484;

void func_0206ae88(void);

void GXS_LoadOBJExtPltt(const void *src, u32 offset, u32 size);

extern s32 data_0214f46c;

void func_0206af48(void);
void func_0206af6c(void);

void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size);

extern u32 gObjExtPaletteLoadBase;
extern u32 sOBJExtPltt;

void func_0206b02c(void);
void func_0206b050(void);
void func_0206b0a8(const void *a0, u32 a1, u32 a2);

void GX_BeginLoadOBJExtPltt(void);
void GX_EndLoadBGExtPltt(void);
void GX_LoadBGExtPltt(const void *src, u32 offset, u32 size);
void GX_BeginLoadBGExtPltt(void);
