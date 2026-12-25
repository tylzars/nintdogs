#include "code_02074474.h"

void updateHintVec_(u32 *pVec, const NNSG3dAnmObj *pAnmObj) {
    s32 mapIndex;

    if (pAnmObj == 0) {
        return;
    }
    do {
        for (mapIndex = 0; mapIndex < pAnmObj->mNumMapData; mapIndex++) {
            if (pAnmObj->mMapData[mapIndex] & 0x100) {
                pVec[mapIndex >> 5] |= 1 << (mapIndex & 31);
            }
        }
        pAnmObj = pAnmObj->mNext;
    } while (pAnmObj != 0);
}
