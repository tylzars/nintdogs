#pragma once

#include "types.h"

struct Unk020d154c;
struct Unk020d17a8Y;
struct Unk020d18acU;
struct Unk020d18acV;
struct Unk020d18acW;
struct Unk020d18acX;
struct Unk020d18acY;
struct Unk020d18acZ;
struct Unk020d1cdcZ;
struct Unk020d21e4;

struct Unk020d17a8Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk020d18acV {
    /* 0 */ s32 pad_00[1];
};

struct Unk020d18acU {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ s16 mUnk_06;
    /* 8 */ s32 pad_08[1];
    /* c */ struct Unk020d18acV mUnk_0c;
};

struct Unk020d18acX {
    /* 00 */ s32 pad_00[1];
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020d18acY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020d18acZ {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk020d1cdcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

extern struct Unk020d17a8Y data_02130e50[];
extern u8 data_021314d4[];
extern u8 data_021314dc[];
extern u8 data_021314e0[];
extern u8 data_021314f0[];
extern u8 data_021314f8[];

s32 func_020d154c(struct Unk020d154c *a0);
s32 func_020d17a8(struct Unk020d154c *a0, s32 *a1, s32 a2, s32 a3);
struct Unk020d154c *func_020d18ac(struct Unk020d18acW *a0, s32 a1, s32 a2);
void func_020d19c4(struct Unk020d154c *a0, s32 a1, s32 a2);
void func_020d19f0(s32 a0);
void func_020d1b24(s32 a0);
void func_020d1b74(s32 a0);
s32 func_020d1bc4(s32 a0, s32 a1, s32 a2);
void func_020d1bd4(s32 a0, s32 a1, s32 a2, s32 a3);
void func_020d1cdc(struct Unk020d154c *a0, s32 a1, s32 a2);
void func_020d1db0(struct Unk020d154c *a0, s32 a1);
struct Unk020d21e4 *func_020d218c(void);
