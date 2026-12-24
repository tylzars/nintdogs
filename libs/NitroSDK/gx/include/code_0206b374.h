#pragma once

#include "types.h"

struct Unk020d467c;
struct Unk021556a0;

struct Unk020d467c {
    /* 0 */ u8 mUnk_00[0x2];
};

struct Unk021556a0 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0xa];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x18];
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
};

void MIi_CpuCopy32(const void *a0, void *a1, u32 a2);

void func_0206b374(void *a0, s32 a1, u32 a2);
void func_0206b3dc(void *a0, s32 a1, u32 a2);
void func_0206b444(void *a0, s32 a1, u32 a2);
void func_0206b4ac(void *a0, s32 a1, u32 a2);
void func_0206b514(void *a0, s32 a1, u32 a2);
void func_0206b57c(void *a0, s32 a1, u32 a2);
void func_0206b5e4(void *a0, s32 a1, u32 a2);
void func_0206b64c(void *a0, s32 a1, u32 a2);
void func_0206b6b4(void *a0, s32 a1, u32 a2);
void func_0206b71c(void *a0, s32 a1, u32 a2);
void func_0206b784(struct Unk020d467c *a0, s32 a1, u32 a2);
