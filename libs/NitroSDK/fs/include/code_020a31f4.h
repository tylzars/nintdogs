#pragma once

#include "types.h"

struct Unk020a31f4;

struct Unk020a31f4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

void func_020a31f4(struct Unk020a31f4 *a0);
void func_020a3228(void);
