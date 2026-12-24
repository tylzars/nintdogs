#pragma once

#include "types.h"

struct Unk0214dfb8;

struct Unk0214dfb8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)();
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
};

struct Unk0214dfb8 *func_0205e340(void);
s32 func_0205e374(s32 a0, s32 a1);
