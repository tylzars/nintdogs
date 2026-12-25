#include "palette_required_size.h"

u32 NNS_G3dPlttGetRequiredSize(const NNSG3dResTex *pTex) {
    return pTex->mPlttInfo.mSizePltt << 3;
}
