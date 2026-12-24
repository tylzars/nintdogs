#pragma once

#include "types.h"

struct Unk020a237c;

struct Unk020a237c {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x1c00];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xd8];
    /* 1cf4 */ s32 mUnk_1cf4;
};

void func_020a237c(struct Unk020a237c *a0);
void func_020a2420(void);
void func_020a2424(void);
