#pragma once

#include "types.h"

struct Unk02074c60W;
struct Unk02074c60X;
struct Unk02074c60Y;
struct Unk02074c60Z;

struct Unk02074c60W {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[3];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk02074c60X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ void *mUnk_10;
    /* 14 */ u8 pad_14[0x6];
    /* 1a */ u16 mUnk_1a[1];
};

struct Unk02074c60Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk02074c60Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0xc];
    /* 10 */ u8 mUnk_10[0xc];
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk02074c60Z mUnk_40;
    /* 44 */ s32 pad_44[2];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
};

s32 func_02074c60(struct Unk02074c60Y *a0, struct Unk02074c60X *a1, s32 a2);
