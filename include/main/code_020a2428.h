#pragma once

#include "types.h"

struct Unk020a2428;
struct Unk020a3c68Z;
struct Unk020a3cacZ;
struct Unk020d154c;

struct Unk020a2428 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ u8 pad_24[0x1bf4];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xd8];
    /* 1cf4 */ s32 mUnk_1cf4;
};

struct Unk020a3c68Z {
    /* 0 */ s32 pad_00[4];
};

struct Unk020a3cacZ {
    /* 0 */ s32 pad_00[4];
};

struct Unk020d154c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
};

extern u8 data_0213e2a0[];
extern u8 data_0213e2c0[];
extern u8 data_0213e2e0[];
extern u8 data_0213e300[];
extern u8 data_0213e320[];
extern u8 data_0213e340[];
extern u8 data_0213e358[];
extern u8 data_0213e370[];
extern u8 data_0213e388[];

void func_020a2428(struct Unk020a2428 *a0, s32 a1);
