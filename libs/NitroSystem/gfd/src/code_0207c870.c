#include "code_0207c870.h"
#include "frame_texture_vram_alloc.h"

extern NNSGfdFrmTexRegionState *texNrmSearchArray_[5];
extern NNSGfdFrmTexRegionState vramRegions_[5];

void NNSi_GfdSetTexNrmSearchArray(int idx1st, int idx2nd, int idx3rd, int idx4th, int idx5th) {
    texNrmSearchArray_[0] = &vramRegions_[idx1st];
    texNrmSearchArray_[1] = &vramRegions_[idx2nd];
    texNrmSearchArray_[2] = &vramRegions_[idx3rd];
    texNrmSearchArray_[3] = &vramRegions_[idx4th];
    texNrmSearchArray_[4] = &vramRegions_[idx5th];
}
