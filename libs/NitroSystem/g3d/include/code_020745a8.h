#pragma once

#include "types.h"

struct Unk020745a8;
struct Unkov009_0215a47cZ;

struct Unk020745a8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov009_0215a47cZ *mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov009_0215a47cZ {
    /* 00 */ s32 pad_00[16];
    /* 40 */ u8 mUnk_40[0x4];
};

extern s32 data_0213cb0c;
extern s32 data_0213cb10;
extern s32 data_0213cb14;

void func_020745a8(struct Unk020745a8 *a0, struct Unkov009_0215a47cZ *a1);
