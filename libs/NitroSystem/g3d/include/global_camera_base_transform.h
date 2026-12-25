#pragma once

#include "global_color_polygon_attr.h"

extern NNSG3dGlb NNS_G3dGlb;

void WriteG3dCamera(void);
void WriteG3dCameraWithBase(void);
NNSG3dGlb *NNS_G3dGlbSetBaseTrans(const Vec3 *trans);
NNSG3dGlb *NNS_G3dGlbSetBaseScale(const Vec3 *scale);
