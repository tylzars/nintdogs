#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_020742bc.h"

struct Unk0214a3d0;

struct Unk02110abcB {
    /* 000 */ struct Unk0214a3d0 *mUnk_00;
    /* 004 */ s32 mUnk_04[7];
    /* 020 */ s32 mUnk_20[7];
    /* 03c */ MtxFx43 mUnk_3c[7];
    /* 18c */ Vec3 mUnk_18c[7];
    /* 1e0 */ Vec3 mUnk_1e0[7];
};

extern const s32 data_02131694[];
extern const s32 data_021316b0[];

void func_02110abc(NNSG3dRS *a0, MtxFx43 *a1);
