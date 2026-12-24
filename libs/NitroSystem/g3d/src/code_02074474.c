#include "code_02074474.h"

void func_02074474(u32 *a0, const NNSG3dAnmObj *a1) {
    s32 v1;

    if (a1 == 0) {
        return;
    }
    do {
        for (v1 = 0; v1 < a1->mNumMapData; v1++) {
            if (a1->mMapData[v1] & 0x100) {
                a0[v1 >> 5] |= 1 << (v1 & 31);
            }
        }
        a1 = a1->mNext;
    } while (a1 != 0);
}
