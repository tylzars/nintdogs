#include "code_02074848.h"

extern NNSG3dGlb NNS_G3dGlb;

void NNS_G3dGlbLightColor(u32 lightId, u32 rgb) {
    NNS_G3dGlb.mLightColor[lightId] = rgb | (lightId << 30);
}

// Sets the polygon attributes.
void NNS_G3dGlbPolygonAttr(u32 light, u32 polyMode, u32 cullMode, u32 polygonId, u32 alpha, u32 extra) {
    NNS_G3dGlb.mPrmPolygonAttr =
        (extra | (light | (polyMode << 4) | (cullMode << 6))) | (polygonId << 24) | (alpha << 16);
}
