#pragma once

#include "types.h"

struct Unk021005b0;

struct Unk021005b0 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
};

void func_021005b0(struct Unk021005b0 *a0);
void func_021005d4(void);
