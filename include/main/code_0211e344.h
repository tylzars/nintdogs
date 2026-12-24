#pragma once

#include "types.h"

struct Unk0211e344X;
struct Unk0211e344Y;
struct Unk0211e344Z;
struct Unk0211e344_114;
struct Unk0211fa88;
struct Unk0211fa88B;
struct Unk021319ac;

struct Unk0211e344Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0211e344Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0211e344X {
    /* 0000 */ struct Unk0211e344Z mUnk_00[1];
    /* 0008 */ s32 pad_08[1];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 pad_20[7];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 pad_48[1];
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s8 mUnk_50;
    /* 0051 */ u8 pad_51[0x3];
    /* 0054 */ u8 mUnk_54[0x1c];
    /* 0070 */ s32 mUnk_70;
    /* 0074 */ s32 pad_74[37];
    /* 0108 */ s32 mUnk_108[4];
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 pad_120[1758];
    /* 1c98 */ struct Unk0211e344Y mUnk_1c98;
};

struct Unk0211e344_114 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x5];
};

struct Unk0211fa88B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0211fa88 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0211fa88B mUnk_1c[4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
};

struct Unk021319ac {
    /* 0 */ u8 mUnk_00[6];
};

extern struct Unk021319ac data_021319ac[];
extern u8 data_0214b6dc[];
extern u8 data_0214b6f4[];

void func_0211e344(struct Unk0211e344X *a0);
