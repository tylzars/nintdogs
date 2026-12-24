#pragma once

#include "types.h"

struct Unk020753c4Y;
struct Unk020756e8Y;
struct Unk020756e8Z;
struct Unk02075754;
struct Unk02075754B;

struct Unk020753c4Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u8 mUnk_04[0x4];
};

struct Unk020756e8Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020756e8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[53];
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
};

struct Unk02075754 {
    /* 00 */ struct Unk02075754B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x28];
    /* 34 */ s32 (*mUnk_34)();
    /* 38 */ u8 pad_38[0x5e];
    /* 96 */ u8 mUnk_96;
};

struct Unk02075754B {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 mUnk_07;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09[0x4];
};

extern u8 data_0213cb90[];
extern u8 data_0213cb94[];
extern struct Unk020753c4Y data_0213cb98;
extern u8 data_0213cb9c[];
extern u8 data_0213cbc0[];

void func_02075030(s32 a0);
void func_020753c4(s32 a0);
void func_020756e8(struct Unk020756e8Z *a0, s32 a1);
void func_02075754(struct Unk02075754 *a0);
