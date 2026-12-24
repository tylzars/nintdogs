#pragma once

#include "types.h"

struct Unk02004170Y;
struct Unk02004270Z;

struct Unk02004170Y {
    /* 0 */ s32 (*mUnk_00)();
    /* 4 */ s32 pad_04[2];
    /* c */ s32 (*mUnk_0c)();
};

s32 func_0200412c(void);
s32 func_02004170(s32 a0);
struct Unk02004270Z **func_02004270(void);
