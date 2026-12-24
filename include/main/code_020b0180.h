#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct Unk020b0180 {
    /* 00 */ u8 pad_00[0xbc];
    /* bc */ Vec3 mUnk_bc;
    /* c8 */ MtxFx43 mUnk_c8;
};

extern Vec3 data_0213ebe4;
extern Vec3 data_0213ebf0;

s32 func_020b0180(void *a0, void *a1, void *a2, void *a3, void *a4);
