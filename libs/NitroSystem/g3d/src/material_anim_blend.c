#include "material_anim_blend.h"

// Calls the animation functions of every animation object of the list that has data for the material.
BOOL NNSi_G3dAnmBlendMat(NNSG3dMatAnmResult *result, NNSG3dAnmObj *anmObj, u32 matId) {
    BOOL blended = FALSE;

    do {
        u32 mapValue = anmObj->mMapData[matId];

        if (mapValue & 0x100) {
            anmObj->mFuncAnm(result, anmObj, mapValue & ANIM_MAP_DATA_INDEX_MASK);
            blended = TRUE;
        }
        anmObj = anmObj->mNext;
    } while (anmObj != NULL);
    return blended;
}
