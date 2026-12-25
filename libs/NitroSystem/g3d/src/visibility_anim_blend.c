#include "visibility_anim_blend.h"

// Combines the visibility animations of every animation object of the list for one node.
BOOL NNSi_G3dAnmBlendVis(NNSG3dVisAnmResult *result, NNSG3dAnmObj *anmObj, u32 nodeId) {
    NNSG3dVisAnmResult visResult;
    BOOL blended = FALSE;

    result->mIsVisible = FALSE;
    do {
        u32 mapValue = anmObj->mMapData[nodeId];

        if (mapValue & 0x100) {
            anmObj->mFuncAnm(&visResult, anmObj, mapValue & ANIM_MAP_DATA_INDEX_MASK);
            result->mIsVisible |= visResult.mIsVisible;
            blended = TRUE;
        }
        anmObj = anmObj->mNext;
    } while (anmObj != NULL);
    return blended;
}
