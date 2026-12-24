#pragma once

#include "types.h"

struct Unk020298c0;
struct Unk020298c0B;
struct Unk020298c0Z;

struct Unk020298c0 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x61];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x3e];
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x60];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ u8 mUnk_1a4[0x150];
    /* 2f4 */ Vec3 mUnk_2f4;
    /* 300 */ Vec3 mUnk_300;
    /* 30c */ Vec3 mUnk_30c;
    /* 318 */ Vec3 mUnk_318;
    /* 324 */ Vec3 mUnk_324;
    /* 330 */ Vec3 mUnk_330;
    /* 33c */ u8 pad_33c[0xc];
    /* 348 */ Vec3 mUnk_348;
    /* 354 */ Vec3 mUnk_354;
    /* 360 */ Vec3 mUnk_360;
    /* 36c */ Vec3 mUnk_36c;
    /* 378 */ Vec3 mUnk_378;
    /* 384 */ Vec3 mUnk_384;
    /* 390 */ u8 pad_390[0xd4];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x580];
    /* 9e8 */ struct Unk020298c0B *mUnk_9e8;
};

struct Unk020298c0B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk020298c0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

s32 func_020298c0(struct Unk020298c0 *a0, s32 a1, s32 a2, s32 a3);
