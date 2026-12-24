#pragma once

#include "types.h"

struct Unk02085c58Z;
struct Unk02085ca0Z;
struct Unk02085ce8;
struct Unk02085ce8B;

struct Unk02085c58Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

struct Unk02085ca0Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

s32 func_02085c58();
s32 func_02085ca0();
struct Unk02085ce8B *func_02085ce8(struct Unk02085ce8 *a0, s32 a1);
