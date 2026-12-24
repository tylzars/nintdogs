#pragma once

#include "types.h"

struct Unk0211b6c8T;
struct Unk0211b6c8U;
struct Unk0211b6c8X;
struct Unk0211b6c8Y;
struct Unk0211b6c8Z;

struct Unk0211b6c8T {
    /* 0 */ u8 mUnk_00[2];
};

struct Unk0211b6c8U {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk0211b6c8X {
    /* 0 */ s8 mUnk_00[3];
};

struct Unk0211b6c8Y {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 pad_08[1];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s8 mUnk_28;
    /* 0029 */ s8 mUnk_29;
    /* 002a */ s8 mUnk_2a;
    /* 002b */ u8 pad_2b[0x1];
    /* 002c */ u8 mUnk_2c[0x3c];
    /* 0068 */ u8 mUnk_68[4];
    /* 006c */ u8 mUnk_6c[0x24];
    /* 0090 */ u8 mUnk_90;
    /* 0091 */ u8 pad_91[0x1];
    /* 0092 */ s8 mUnk_92;
    /* 0093 */ u8 pad_93[0x1];
    /* 0094 */ s8 mUnk_94;
    /* 0095 */ s8 mUnk_95;
    /* 0096 */ u8 pad_96[0x50];
    /* 00e6 */ s8 mUnk_e6;
    /* 00e7 */ u8 pad_e7[0x1];
    /* 00e8 */ s8 mUnk_e8;
    /* 00e9 */ u8 pad_e9[0x1bab];
    /* 1c94 */ s32 mUnk_1c94;
};

struct Unk0211b6c8Z {
    /* 00 */ s32 pad_00[26];
    /* 68 */ s8 mUnk_68;
};

extern u8 data_02131838[];
extern u8 data_02131844;
extern u8 data_02131848;
extern struct Unk0211b6c8U data_0213184c[];
extern struct Unk0211b6c8T data_02131854[];
extern struct Unk0211b6c8X data_0213185c;
extern u8 data_02131868;

void func_0211b6c8(struct Unk0211b6c8Y *a0);
