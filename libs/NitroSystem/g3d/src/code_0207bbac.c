#include "code_0207bbac.h"

void FillTexMtxNoResetTranslate(s32 *a, NNSG3dMatAnmResult *b) {
    a[0] = 0x1000;
    a[5] = 0x1000;
    a[1] = 0;
    a[12] = (-b->mTransST[0] * b->mOrigWidth) << 4;
    a[13] = (b->mTransST[1] * b->mOrigHeight) << 4;
    a[4] = 0;
}
