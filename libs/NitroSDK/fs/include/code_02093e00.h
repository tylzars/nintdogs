#pragma once

#include "types.h"

struct Unk02093bc4;
struct Unk02093f10Z;
struct Unk020940a0;
struct Unk020946d0Y;
struct Unk020946d0Z;
struct Unk02094740B;
struct Unk02094740C;
struct Unk02094814;
struct Unk02094f74Y;
struct Unk021545d8;

struct Unk02093f10Z {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[25];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

struct Unk020940a0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
};

struct Unk020946d0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ s32 mUnk_14;
};

struct Unk020946d0Y {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 pad_04[36];
    /* 94 */ struct Unk020946d0Z mUnk_94[1];
};

struct Unk02094740C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ struct Unk02093bc4 *mUnk_14;
};

struct Unk02094740B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 pad_04[0x90];
    /* 94 */ struct Unk02094740C mUnk_94[1];
};

struct Unk02094814 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unk02093bc4 *mUnk_14;
};

struct Unk02094f74Y {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 pad_0c[10];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk021545d8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk021545d8 *mUnk_14;
};

extern struct Unk02094f74Y data_027c005c;
extern s32 data_027c00dc[];
extern s32 data_027c01e0[];
extern s32 data_027c03e0[];
extern s32 data_027c05e0[];

s32 func_02093e00(s16 *a0, u32 a1, s32 a2, s32 a3);
void func_02093f10(s16 *a0, s32 a1, s32 *a2, s32 *a3);
s32 func_020940a0(s16 *a0, struct Unk020940a0 *a1, s32 a2, s32 a3);
void func_0209417c(struct Unk021545d8 *a0);
void func_02094204(s16 *a0);
void func_0209419c(void);
void func_0209464c(s32 *a0, s32 a1);
void func_0209464c(s32 *a0, s32 a1);
s32 func_020946d0(struct Unk020946d0Y **a0, u32 a1);
s32 func_02094740();
s32 func_02094814(struct Unk02094814 *a0, s16 *a1, struct Unk020940a0 *a2, s32 a3, s32 a4);
