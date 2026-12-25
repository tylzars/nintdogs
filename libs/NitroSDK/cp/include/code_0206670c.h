#pragma once

#include "types.h"

struct MtxFx22 {
    /* 0 */ s32 mElements[4];
};

void MTX_Rot22_(struct MtxFx22 *dst, s32 sinVal, s32 cosVal);
void SetScaleMtx22(struct MtxFx22 *mtx, s32 scaleX, s32 scaleY);
