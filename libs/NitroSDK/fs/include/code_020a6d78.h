#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "matrix_4x3_basic_2.h"

struct Unk0200cf88;
struct Unk02159e0c;
struct Unk021249c8;
struct Unk0206ab00;
struct Unk0208ad24;
struct Unk020a72f0;
struct Unk020c38e4;
struct Unk0210d178B;
struct Unk0210dbb4;
struct Unk0212c170;
struct Unk0215a070;
struct Unk027c0bbc;

struct Unk020c38e4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x44];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unk0210d178B {
    /* 00 */ struct Unk020c38e4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0215a070 *mUnk_18;
};

struct Unk0210dbb4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x7];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unk0212c170 {
    /* 0 */ s16 mUnk_00[4];
};

struct Unk027c0bbc {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
};

extern struct Unk027c0bbc data_027c0bbc;

s32 func_020a6d78(s32 a0);
void func_020a6df8(s16 a0);
