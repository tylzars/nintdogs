#pragma once

#include "types.h"

struct Unk02081174;
struct Unkov005_02161530C;
struct Unkov005_02165fa0B;

struct Unkov005_02161530C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_02165fa0B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ struct Unk02081174 *mUnk_0c;
    /* 10 */ struct Unk02081174 *mUnk_10;
    /* 14 */ struct Unk02081174 *mUnk_14;
    /* 18 */ struct Unk02081174 *mUnk_18;
    /* 1c */ struct Unk02081174 *mUnk_1c;
    /* 20 */ struct Unk02081174 *mUnk_20;
    /* 24 */ struct Unk02081174 *mUnk_24;
    /* 28 */ struct Unk02081174 *mUnk_28;
    /* 2c */ struct Unk02081174 *mUnk_2c;
    /* 30 */ struct Unk02081174 *mUnk_30;
    /* 34 */ struct Unk02081174 *mUnk_34;
    /* 38 */ struct Unk02081174 *mUnk_38;
    /* 3c */ struct Unk02081174 *mUnk_3c;
    /* 40 */ struct Unk02081174 *mUnk_40;
    /* 44 */ struct Unk02081174 *mUnk_44;
    /* 48 */ struct Unk02081174 *mUnk_48;
    /* 4c */ struct Unk02081174 *mUnk_4c;
    /* 50 */ struct Unk02081174 *mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64[6];
    /* 70 */ u16 mUnk_70;
    /* 72 */ u8 pad_72[0x2];
    /* 74 */ struct Unkov005_02161530C mUnk_74;
    /* 80 */ u16 mUnk_80;
};

extern struct Unkov005_02165fa0B *data_ov005_02165fa0;

void func_ov005_0215ee78(s32 a0);
