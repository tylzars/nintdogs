#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "ov004/code_0215ad34_ov004.h"

struct Unkov004_0216df5cB;
struct Unkov007_0215da98;
struct Unkov007_0215da98B;
struct Unkov007_0215da98Z;
struct Unkov007_0215de54Y;
struct Unkov007_0215de54Z;
struct Unkov007_0215e6a0;
struct Unkov007_0215e8d4B;

struct Unkov007_0215da98 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unkov007_0215da98B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unkov007_0215da98Z {
    /* 00 */ struct Unkov004_0216df5cB mUnk_00;
    /* 10 */ s32 pad_10[1];
};

struct Unkov007_0215de54Y {
    /* 0 */ s32 mUnk_00[8];
};

struct Unkov007_0215de54Z {
    /* 0 */ s32 mUnk_00[8];
};

struct Unkov007_0215e6a0 {
    /* 0 */ struct Unkov004_0216df5cB mUnk_00;
};

struct Unkov007_0215e8d4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ s16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
    /* 1c */ struct Unkov007_0215da98 mUnk_1c[8];
    /* 3c */ struct Unkov007_0215da98B mUnk_3c[8];
    /* 5c */ s16 mUnk_5c;
    /* 5e */ s16 mUnk_5e;
    /* 60 */ Unk02085d14 *mUnk_60;
    /* 64 */ s32 mUnk_64;
};

extern void *data_ov007_0215e698;
extern struct Unkov007_0215e6a0 data_ov007_0215e6a0;
extern struct Unkov007_0215de54Z data_ov007_0215e6b0;
extern struct Unkov007_0215de54Y data_ov007_0215e6d0;
extern u8 data_ov007_0215e6f0[];
extern u8 data_ov007_0215e700[];
extern u8 data_ov007_0215e714[];
extern u8 data_ov007_0215e730[];
extern u8 data_ov007_0215e748[];
extern u8 data_ov007_0215e75c[];
extern u8 data_ov007_0215e770[];
extern u8 data_ov007_0215e784[];
extern u8 data_ov007_0215e79c[];
extern u8 data_ov007_0215e7b4[];
extern struct Unkov007_0215e8d4B *data_ov007_0215e8d4;

s32 func_ov007_0215da98(void);
void func_ov007_0215de54(s32 *a0);
