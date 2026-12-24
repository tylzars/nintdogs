#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk0202644c;
struct Unk020325e4;
struct Unk020325f8;
struct Unk0203260c;
struct Unk0206ab00;
struct Unkov004_02164ab0B;
struct Unkov006_0215b438C;

struct Unkov006_0215b438C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020325e4 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x3];
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0x17];
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0xa1];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0x50];
    /* 1a4 */ struct Unk0206ab00 mUnk_1a4;
    /* 1ec */ u8 pad_1ec[0x80];
    /* 26c */ u8 mUnk_26c[0xc];
    /* 278 */ struct Unkov006_0215b438C mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x108];
    /* 3b4 */ struct Unkov006_0215b438C mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xa4];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 pad_474[0x4b0];
    /* 924 */ s32 mUnk_924;
};

struct Unkov004_02164ab0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020325f8 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x1c];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0xa];
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0x3f];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x20];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x158];
    /* 26c */ struct Unkov004_02164ab0B mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x110];
    /* 3b4 */ struct Unkov004_02164ab0B mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x30];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x84];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x498];
    /* 924 */ s32 mUnk_924;
};

s32 func_020325d0(struct Unk0202644c *a0);
s32 func_020325e4(struct Unk020325e4 *a0);
s32 func_020325f8(struct Unk020325f8 *a0);
s32 func_0203260c(struct Unk0203260c *a0);
s32 func_0203278c(struct Unk0200cf88 *a0, s32 a1);
