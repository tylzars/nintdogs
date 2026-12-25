#include "visibility_anim_calc.h"

void NNSi_G3dAnmCalcNsBva(u32 *pResult, const NNSG3dAnmObj *pAnmObj, u32 dataIdx) {
    NNSG3dResVisAnm *visAnim;
    u32 bitPos;

    visAnim = pAnmObj->mResAnm;
    bitPos = FROM_FIXED12(pAnmObj->mFrame) * visAnim->mNumNode + dataIdx;
    *pResult = visAnim->mVisData[bitPos >> 5] & (1 << (bitPos & 0x1f));
}
