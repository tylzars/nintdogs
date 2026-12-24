#pragma once

#include "types.h"

struct Unk0207ac30;
struct Unk0207ac30B;
struct Unk0207acf4;
struct Unk0207acf4B;

struct Unk0207ac30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unk0207ac30B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

struct Unk0207acf4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unk0207acf4B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

void func_0207ac30(struct Unk0207ac30 *a0, struct Unk0207ac30B *a1);
void func_0207acf4(struct Unk0207acf4 *a0, struct Unk0207acf4B *a1);
