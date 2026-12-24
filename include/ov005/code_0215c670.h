#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk020145e8;
struct Unk021399dc;
struct Unkov005_0215c670;
struct Unkov005_0215c684Y;
struct Unkov005_0215c684Z;
struct Unkov005_0215c9acV;
struct Unkov005_0215c9acW;
struct Unkov005_0215c9acX;
struct Unkov005_0215c9acY;
struct Unkov005_0215c9acZ;

struct Unkov005_0215c670 {
    /* 00 */ u8 pad_00[0xea];
    /* ea */ s16 mUnk_ea;
};

struct Unkov005_0215c684Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov005_0215c684Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov005_0215c9acV {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov005_0215c9acW {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_0215c9acX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_0215c9acY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_0215c9acZ {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[3];
};

s32 func_ov005_0215c670(struct Unkov005_0215c670 *a0);
void func_ov005_0215c684(struct Unk020145e8 *a0);
void func_ov005_0215c9ac(struct Unk020145e8 *a0);
