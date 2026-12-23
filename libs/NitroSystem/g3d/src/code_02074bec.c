#include "code_02074bec.h"

// Combines the visibility animations of every animation object of the list for one node.
BOOL NNSi_G3dAnmBlendVis(NNSG3dVisAnmResult *result, NNSG3dAnmObj *anmObj, u32 nodeId) {
    NNSG3dVisAnmResult visResult;
    BOOL ret = FALSE;

    result->mIsVisible = 0;
    do {
        u32 mapValue = anmObj->mMapData[nodeId];

        if (mapValue & 0x100) {
            anmObj->mFuncAnm(&visResult, anmObj, mapValue & 0xff);
            result->mIsVisible |= visResult.mIsVisible;
            ret = TRUE;
        }
        anmObj = anmObj->mNext;
    } while (anmObj != 0);
    return ret;
}
