#pragma once

#include "types.h"
#include "fixed_divide_and_square_root.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"

struct Unk02075838 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ struct Unk02075838B *mUnk_04;
    /* 08 */ u8 pad_08[0xc4];
    /* cc */ vu32 mUnk_cc[2];
};

struct Unk02075838B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk02075838C *mUnk_04;
};

struct Unk02075838C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u32 mUnk_10;
};

struct Unk02075838D {
    /* 00 */ MtxFx43 mUnk_00;
    /* 30 */ MtxFx33 mUnk_30;
};

struct Unk021524c0 {
    /* 00 */ s32 mUnk_00[16];
    /* 40 */ s32 mUnk_40[9];
};

extern struct Unk021524c0 data_021524c0[64];

void func_02075838(struct Unk02075838 *a0);
