#pragma once

#include "types.h"

struct Unk020d467c;

struct Unk020d467c {
    /* 0 */ u8 mUnk_00[0x2];
};

void MIi_CpuCopy32(const void *a0, void *a1, u32 a2);

void GXS_LoadBG3Char(void *src, s32 offset, u32 size);
void GX_LoadBG3Char(void *src, s32 offset, u32 size);
void GXS_LoadBG2Char(void *src, s32 offset, u32 size);
void GX_LoadBG2Char(void *src, s32 offset, u32 size);
void GXS_LoadBG1Char(void *src, s32 offset, u32 size);
void GX_LoadBG1Char(void *src, s32 offset, u32 size);
void GXS_LoadBG0Char(void *src, s32 offset, u32 size);
void GX_LoadBG0Char(void *src, s32 offset, u32 size);
void GXS_LoadBG3Scr(void *src, s32 offset, u32 size);
void GX_LoadBG3Scr(void *src, s32 offset, u32 size);
void GXS_LoadBG2Scr(struct Unk020d467c *src, s32 offset, u32 size);
