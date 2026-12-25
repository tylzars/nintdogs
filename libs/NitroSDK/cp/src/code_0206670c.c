#include "code_0206670c.h"

#pragma thumb on

void MTX_Rot22_(struct MtxFx22 *dst, s32 sinVal, s32 cosVal) {
    dst->mElements[0] = cosVal;
    dst->mElements[1] = sinVal;
    dst->mElements[2] = -sinVal;
    dst->mElements[3] = cosVal;
}

#pragma thumb off
