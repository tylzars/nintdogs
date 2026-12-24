#pragma once

#include "types.h"

struct Unk020a322cU;
struct Unk020a322cW;
struct Unk020a322cX;
struct Unk020a322cY;
struct Unk020a322cZ;

struct Unk020a322cU {
    /* 0000 */ s32 pad_00[1932];
    /* 1e30 */ s32 mUnk_1e30;
    /* 1e34 */ s32 pad_1e34[10881];
    /* c838 */ s32 mUnk_c838;
    /* c83c */ s32 mUnk_c83c;
};

struct Unk020a322cZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unk020a322cY {
    /* 0 */ s32 pad_00[4];
};

struct Unk020a322cX {
    /* 0 */ s32 pad_00[4];
};

struct Unk020a322cW {
    /* 0000 */ struct Unk020a322cZ mUnk_00[1];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 pad_14[2];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 pad_20[51];
    /* 00ec */ struct Unk020a322cY mUnk_ec;
    /* 00fc */ s32 pad_fc[8];
    /* 011c */ struct Unk020a322cX mUnk_11c;
    /* 012c */ s32 pad_12c[1778];
    /* 1cf4 */ s32 mUnk_1cf4;
};

extern u8 data_0213e3a0[];
extern u8 data_0213e3bc[];
extern u8 data_0213e3d8[];
extern u8 data_0213e3f4[];
extern u8 data_0213e418[];
extern u8 data_0213e438[];
extern u8 data_0213e458[];
extern u8 data_0213e478[];
extern u8 data_0213e47c[];
extern u8 data_0213e49c[];
extern u8 data_0213e4bc[];

void func_020a322c(struct Unk020a322cW *a0);
