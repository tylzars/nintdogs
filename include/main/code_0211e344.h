#pragma once

#include "types.h"

struct Unk0211e344Y;
struct Unk0211fa88;
struct Unk0211fa88B;
struct Unk021319ac;

struct Unk0211e344Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0211fa88B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0211fa88 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ struct Unk0211fa88B mUnk_1c[4];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s8 mUnk_50;
    /* 0051 */ u8 pad_51[0x3];
    /* 0054 */ u8 mUnk_54[0x1c];
    /* 0070 */ s32 mUnk_70;
    /* 0074 */ u8 pad_74[0x94];
    /* 0108 */ s32 mUnk_108[4];
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 120 */ u8 pad_120[0x8];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4c];
    /* 178 */ s16 mUnk_178;
    /* 17a */ u8 mUnk_17a;
    /* 17b */ u8 mUnk_17b;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x1b10];
    /* 1c98 */ struct Unk0211e344Y mUnk_1c98;
};

struct Unk021319ac {
    /* 0 */ u8 mUnk_00[6];
};

extern struct Unk021319ac data_021319ac[];
extern u8 data_0214b6dc[];
extern u8 data_0214b6f4[];

void func_0211e344(struct Unk0211fa88 *a0);
