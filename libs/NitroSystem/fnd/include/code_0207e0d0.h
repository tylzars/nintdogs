#pragma once

#include "types.h"

struct Unk0207e0d0Y;
struct Unk0207e0d0Z;

struct Unk0207e0d0Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk0207e0d0Z *mUnk_08;
    /* 0c */ s32 pad_0c[5];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[8];
};

struct Unk0207e0d0Z {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 mUnk_58;
};

void *func_0207e0d0(u8 *a0);
