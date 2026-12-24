#pragma once

#include "types.h"

struct Unk020f0c8c;

struct Unk020f0c8c {
    /* 000 */ u8 pad_00[0x93c];
    /* 93c */ s32 mUnk_93c;
    /* 940 */ u8 pad_940[0xc];
    /* 94c */ s32 mUnk_94c;
};

void func_020f0c8c(struct Unk020f0c8c *a0);
void func_020f0cb0(void);
