#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

#define RENDER_GLOBALS_INV_CAMERA_CACHED 0x8
void calcSrtCameraMtx_(void);
MtxFx43 *NNS_G3dGlbGetInvV(void);
