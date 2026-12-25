#pragma once

#include "types.h"

void GXS_LoadBG2Scr(void *src, s32 offset, u32 size);
void GX_LoadBG3Scr(void *src, s32 offset, u32 size);
void GXS_LoadBG3Scr(void *src, s32 offset, u32 size);
void GX_LoadBG0Char(void *src, s32 offset, u32 size);
void GXS_LoadBG0Char(void *src, s32 offset, u32 size);
void GX_LoadBG1Char(void *src, s32 offset, u32 size);
void GXS_LoadBG1Char(void *src, s32 offset, u32 size);
void GX_LoadBG2Char(void *src, s32 offset, u32 size);
void GXS_LoadBG2Char(void *src, s32 offset, u32 size);
void GX_LoadBG3Char(void *src, s32 offset, u32 size);
void GXS_LoadBG3Char(void *src, s32 offset, u32 size);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
