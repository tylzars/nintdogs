#pragma once

#include "types.h"

struct Unk02081174;
struct Unk020cb9f8;
struct Unk020cbf5c;
struct Unk020cc510;
struct Unk020cb9f8B;
struct Unk020ed624Y;
struct Unk02159e30B;

struct Unk020cb9f8B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020cbc38 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ u8 *mUnk_0c;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ u8 *mUnk_14;
    /* 18 */ u8 *mUnk_18;
    /* 1c */ u8 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 *mUnk_24;
    /* 28 */ u8 *mUnk_28;
};

struct Unk020cbc38B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
};

extern s16 data_02130da4[];
extern char *data_02143b9c[];
extern u8 data_02143bd4[];
extern u8 data_02143be4[];
extern u8 data_02143bf0[];
extern u8 data_02143c00[];

s32 func_020cba04(struct Unk020cb9f8 *a0, s32 a1, s32 a2);
s32 func_020cba74(struct Unk020cb9f8 *a0, s32 a1, u16 *a2);
void func_020cbaf0(struct Unk020cb9f8 *a0, s32 a1, struct Unk020ed624Y *a2, void *a3, s32 a4);
void func_020cbb18(struct Unk020cb9f8 *a0, s32 a1, struct Unk020ed624Y *a2, void *a3, u32 a4, s32 a5);
u16 *func_020cbbe8(struct Unk020cb9f8 *a0, s32 a1, u16 *a2);
u16 *func_020cbc18(struct Unk020cb9f8 *a0, s32 a1);
void func_020cbc38(void *a0, struct Unk02081174 *a1);
s32 func_020cbd60(void);
void func_020cbdac(void *a0);
void func_020cbea0(void *a0, s32 a1);
s32 func_020cbf5c(struct Unk020cbf5c *a0);
void func_020cc168(struct Unk020cbf5c *a0);
void func_020cc288(struct Unk020cbf5c *a0);
s32 func_020cc404(struct Unk020cbf5c *a0, u16 a1);
struct Unk020cc510 *func_020cc510(struct Unk020cbf5c *a0, struct Unk020cb9f8B *a1);
