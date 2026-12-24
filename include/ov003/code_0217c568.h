#pragma once

#include "types.h"

struct Unk0202d3cc;
struct Unkov003_0217c568T;
struct Unkov003_0217c568W;
struct Unkov003_0217c568X;

struct Unkov003_0217c568X {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c;
};

struct Unkov003_0217c568T {
    /* 00 */ s32 pad_00[34];
    /* 88 */ struct Unkov003_0217c568X mUnk_88;
};

struct Unkov003_0217c568W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

extern s8 data_ov003_021987e0[];

void func_ov003_0217c568(struct Unk0202d3cc *a0);
