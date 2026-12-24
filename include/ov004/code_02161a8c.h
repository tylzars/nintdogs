#pragma once

#include "types.h"

struct Unkov004_02161a8cX;
struct Unkov004_02161a8cY;
struct Unkov004_02161a8cZ;

struct Unkov004_02161a8cZ {
    /* 0 */ char *mUnk_00[4][4];
};

struct Unkov004_02161a8cX {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 pad_04[1];
};

struct Unkov004_02161a8cY {
    /* 0 */ s8 mUnk_00[4];
    /* 4 */ struct Unkov004_02161a8cX mUnk_04[8];
};

void func_ov004_02161a8c(void *a0);
