#pragma once

#include "types.h"

struct Unk0207aa7cY;
struct Unk0207aa7cZ;
struct Unk0207abc8;

struct Unk0207aa7cY {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 mUnk_08[4][4];
    /* 48 */ u32 mUnk_48;
};

struct Unk0207aa7cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[11];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unk0207abc8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

extern s32 (*data_0213cd10[])();

void func_0207aa7c(struct Unk0207aa7cZ *a0);
void func_0207abc8(struct Unk0207abc8 *a0);
