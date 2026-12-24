#include "code_02074474.h"

void updateHintVec_(u32 *pVec, const NNSG3dAnmObj *pAnmObj) {
    s32 v1;

    if (pAnmObj == 0) {
        return;
    }
    do {
        for (v1 = 0; v1 < pAnmObj->mNumMapData; v1++) {
            if (pAnmObj->mMapData[v1] & 0x100) {
                pVec[v1 >> 5] |= 1 << (v1 & 31);
            }
        }
        pAnmObj = pAnmObj->mNext;
    } while (pAnmObj != 0);
}
