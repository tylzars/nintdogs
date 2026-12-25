#pragma once

#include "material_alpha_anim_value.h"

// The two outer and the middle five-bit channel of a 15-bit colour, mixed separately so no carry spills over.
#define COLOR15_RED_BLUE_MASK 0x7c1f
#define COLOR15_GREEN_MASK 0x3e0

#define TEXCOORD_SOURCE_MASK 0xc0000000

#define TEXCOORD_SOURCE_MODEL 0x40000000

void NNSi_G3dAnmCalcNsBta(NNSG3dMatAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 dataIdx);
u16 GetMatColAnmValue_(const NNSG3dResMatCAnm *pAnm, u32 info, u32 frame);
