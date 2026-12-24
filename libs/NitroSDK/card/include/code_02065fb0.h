#pragma once

#include "types.h"

struct Unk02066104Z;

struct Unk02066104Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

void IC_InvalidateRange(void *a0, u32 a1);
s32 OS_GetDTCMAddress(void);

s32 func_02065fb0(s32 a0);
void func_02066104(void);
