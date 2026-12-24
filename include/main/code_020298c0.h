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
    /* 2f4 */ u8 mUnk_2f4[0xc];
    /* 300 */ u8 mUnk_300[0xc];
    /* 30c */ u8 mUnk_30c[0xc];
    /* 318 */ u8 mUnk_318[0xc];
    /* 324 */ u8 mUnk_324[0xc];
    /* 330 */ u8 mUnk_330[0x18];
    /* 348 */ u8 mUnk_348[0xc];
    /* 354 */ u8 mUnk_354[0xc];
    /* 360 */ u8 mUnk_360[0xc];
    /* 36c */ u8 mUnk_36c[0xc];
    /* 378 */ u8 mUnk_378[0xc];
    /* 384 */ u8 mUnk_384[0xe0];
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
