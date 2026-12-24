#pragma once

#include "types.h"

struct Unk020780c4;
struct Unk020782bcX;
struct Unk020782bcY;
struct Unk020782bcZ;

struct Unk020782bcX {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

struct Unk020782bcZ {
    /* 0 */ s32 pad_00[1];
};

struct Unk020782bcY {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unk020782bcZ mUnk_04;
    /* 8 */ u8 pad_08[0x2];
    /* a */ u16 mUnk_0a;
};

void func_020782bc(struct Unk020780c4 *a0, s32 a1, s32 a2);
