#pragma once

#include "types.h"

struct Unk020958c8U;
struct Unk020958c8V;
struct Unk020958c8X;
struct Unk020958c8Y;
struct Unk020958c8Z;
struct Unk021546a4;

struct Unk020958c8Z {
    /* 0 */ s32 pad_00[4];
};

struct Unk020958c8V {
    /* 0 */ struct Unk020958c8Z mUnk_00;
};

struct Unk020958c8U {
    /* 00 */ struct Unk020958c8V mUnk_00[8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk020958c8Y {
    /* 0 */ struct Unk020958c8Z mUnk_00;
};

struct Unk020958c8X {
    /* 00 */ struct Unk020958c8Y mUnk_00[8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk021546a4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x70];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

extern s32 data_0213d170;
extern s32 data_0213d17c;
extern s32 data_02154670[];
extern struct Unk021546a4 data_021546a4[];
extern s32 data_027c00dc[];
extern s32 data_027c03e0[];
extern s32 data_027c05e0[];
extern s32 data_027c07e0[];

void func_02095290(s16 *a0);
s32 func_020956d0(u32 a0, s32 a1);
s32 func_0209572c(s32 a0);
void func_020957b8(s32 a0, s32 a1);
void func_02095800(s32 a0, s32 a1, s32 a2);
void func_0209582c(s32 a0, s32 a1);
s32 func_020958c8(struct Unk020958c8X *a0, s32 a1, s32 a2);
