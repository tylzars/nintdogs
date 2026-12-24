#pragma once

#include "types.h"

struct Unkov004_0215b5a4;
struct Unkov004_0215e258S;
struct Unkov004_0215e258T;
struct Unkov004_0215e258U;
struct Unkov004_0215e258V;
struct Unkov004_0215e258W;
struct Unkov004_0215e258X;
struct Unkov004_0215e258Z;

struct Unkov004_0215e258V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov004_0215e258S {
    /* 0 */ struct Unkov004_0215e258V mUnk_00;
};

struct Unkov004_0215e258T {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

struct Unkov004_0215e258U {
    /* 0 */ struct Unkov004_0215e258V mUnk_00;
};

struct Unkov004_0215e258X {
    /* 0 */ s32 pad_00[9];
};

struct Unkov004_0215e258W {
    /* 0000 */ s32 pad_00[18];
    /* 0048 */ struct Unkov004_0215e258X mUnk_48;
    /* 006c */ u8 pad_6c[0x1172];
    /* 11de */ u16 mUnk_11de[4723];
    /* 36c4 */ struct Unkov004_0215b5a4 *mUnk_36c4;
};

struct Unkov004_0215e258Z {
    /* 00 */ s32 mUnk_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

extern struct Unkov004_0215e258T data_ov004_0216ddd4;
extern u8 data_ov004_0216ddd6;
extern struct Unkov004_0215e258S data_ov004_0216dfec;

void func_ov004_0215df60(s32 a0);
s32 func_ov004_0215e258(void);
