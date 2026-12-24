#pragma once

#include "types.h"

struct Unk0202321c;
struct Unk0202405cY;
struct Unk020240d0Z;
struct Unk02027f7c;
struct Unk02154520;
struct Unkov003_02170478Z;

struct Unk020240d0Z {
    /* 000 */ s32 pad_00[634];
    /* 9e8 */ struct Unk02027f7cB *mUnk_9e8;
};

struct Unk02154520 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ s16 mUnk_02;
};

s32 MIi_CpuCopyFast(void *a0, u8 *a1, s32 a2);

void func_020239a4(struct Unk0202321c *a0, s32 a1);
void func_02023e90(struct Unk02027f7c *a0);
void func_0202405c(struct Unk02027f7c *a0, struct Unk0202405cY *a1);
void func_020240d0(struct Unk020240d0Z *a0, s32 a1);
void *func_02024104(struct Unkov003_02170478Z *a0, s32 a1);
s32 func_02024130(void);
void func_02024144(void);
