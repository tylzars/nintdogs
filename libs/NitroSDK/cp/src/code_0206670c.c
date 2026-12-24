#include "code_0206670c.h"

#pragma thumb on

void MTX_Rot22_(struct Unk0206a3dc *dst, s32 sinVal, s32 cosVal) {
    dst->mUnk_00 = cosVal;
    dst->mUnk_04 = sinVal;
    dst->mUnk_08 = -sinVal;
    dst->mUnk_0c = cosVal;
}

#pragma thumb off
