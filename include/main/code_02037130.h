#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_0200e3f4.h"

struct Unk02027644X;
struct Unk0203260c;
struct Unk0203260cB;
struct Unk02036768B;
struct Unk02037130;
struct Unk02037130Z;
struct Unk020387f0X;
struct Unk020387f0Y;
struct Unk020387f0Z;

struct Unk0203260c {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x26];
    /* 0af */ s8 mUnk_af;
    /* 0b0 */ s32 pad_b0[19];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0xa6];
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 pad_1a8[1];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 pad_1b0[47];
    /* 26c */ struct Unk02027644X mUnk_26c;
    /* 278 */ s32 pad_278[10];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 pad_2a4[1];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[66];
    /* 3b4 */ struct Unk02027644X mUnk_3b4;
    /* 3c0 */ s32 pad_3c0[345];
    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 pad_928[48];
    /* 9e8 */ struct Unk0203260cB *mUnk_9e8;
};

struct Unk0203260cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk02037130Z {
    /* 0 */ struct Unk02036768B mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020387f0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020387f0X {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x1e3];
    /* 26c */ struct Unk020387f0Z mUnk_26c;
    /* 278 */ s32 pad_278[10];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 pad_2a4[1];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[463];
    /* 9e8 */ struct Unk020387f0Y *mUnk_9e8;
};

struct Unk020387f0Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

extern s32 (*data_02139cb4[])();
extern s32 data_02139cfc[];
extern s32 data_02139d18[];
extern s32 data_02139d34[];

s32 func_02037130(struct Unk02037130 *a0, s32 a1);
