#pragma once

#include "types.h"

struct Unk0207d42cB;

struct Unkov001_0215ae1cZ {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 mUnk_0c[4];
};

struct Unkov001_0215c2e8 {
    /* 00 */ char *mUnk_00[6];
};

extern const u8 data_ov001_0215c1dc[];
extern const u8 data_ov001_0215c244[][14];

void func_ov001_0215ae1c(struct Unk0207d42cB **a0, s32 a1);
