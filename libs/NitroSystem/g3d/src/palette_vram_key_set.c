#include "palette_vram_key_set.h"

void NNS_G3dPlttSetPlttKey(NNSG3dResTex *pTex, s32 plttKey) {
    pTex->mPlttInfo.mVramKey = plttKey;
}
