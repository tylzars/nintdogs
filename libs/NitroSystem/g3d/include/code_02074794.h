#pragma once

#include "matrix_4x3_axis_inverse.h"

#define RENDER_GLOBALS_INV_CAMERA_CACHED 0x8

MtxFx43 *NNS_G3dGlbGetInvV(void);
void calcSrtCameraMtx_(void);
