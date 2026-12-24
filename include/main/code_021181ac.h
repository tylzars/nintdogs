#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_020742bc.h"

struct Unk021181ac {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04[6];
    /* 01c */ s32 mUnk_1c[6];
    /* 034 */ MtxFx43 mUnk_34[6];
    /* 154 */ Vec3 mUnk_154[6];
    /* 19c */ Vec3 mUnk_19c[6];
    /* 1e4 */ s16 *mUnk_1e4;
};

extern const s32 data_021317fc[];

void func_021181ac(NNSG3dRS *a0, MtxFx43 *a1);
