#include "render_object_hint_bits.h"

void updateHintVec_(u32 *pVec, const NNSG3dAnmObj *pAnmObj) {
    s32 mapIndex;

    while (pAnmObj != NULL) {
        for (mapIndex = 0; mapIndex < pAnmObj->mNumMapData; mapIndex++) {
            if (pAnmObj->mMapData[mapIndex] & ANIM_MAP_DATA_PRESENT) {
                pVec[mapIndex >> 5] |= 1 << (mapIndex & 31);
            }
        }
        pAnmObj = pAnmObj->mNext;
    }
}
