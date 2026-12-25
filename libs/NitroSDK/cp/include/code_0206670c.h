#pragma once

#include "types.h"

struct MtxFx22;

struct MtxFx22 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

void SetScaleMtx22(struct MtxFx22 *a0, s32 a1, s32 a2);
void MTX_Rot22_(struct MtxFx22 *dst, s32 sinVal, s32 cosVal);
