#pragma once

#include "types.h"

struct Unk020d154c;
struct Unk020d17a8Y;
struct Unk020d1cdcZ;
struct Unk020d21e4;

struct Unk020d17a8Y {
    /* 0 */ const char *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk020d1cdcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

extern const struct Unk020d17a8Y data_02130e50[];
extern const s16 data_021314d4;
extern const s16 data_021314dc;
extern const u16 data_021314e0;
extern const u16 data_021314f0[];
extern const u16 data_021314f8[];

s32 func_020d154c(struct Unk020d154c *a0);
s32 func_020d17a8(struct Unk020d154c *a0, s32 *a1, s32 a2, s32 a3);
struct Unk020d154c *func_020d18ac(struct Unk020d154c *a0, s32 a1, s32 a2);
void func_020d19c4(struct Unk020d154c *a0, s32 a1, s32 a2);
void func_020d19f0(s32 a0);
void func_020d1b24(s32 a0);
void func_020d1b74(s32 a0);
void func_020d1bc4(s32 a0, s32 a1, s32 a2);
void func_020d1bd4(s32 a0, s32 a1, s32 a2, s32 a3);
void func_020d1cdc(struct Unk020d154c *a0, s32 a1, s32 a2);
void func_020d1db0(struct Unk020d154c *a0, s32 a1);
void func_020d218c(void);
