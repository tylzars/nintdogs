#include "code_0207c040.h"

void FillTexMtxAfterResetScale(s32 *a, NNSG3dMatAnmResult *b) {
    a[0] = b->mScaleST[0];
    a[5] = b->mScaleST[1];
    a[1] = 0;
    a[12] = 0;
    a[13] = (-b->mOrigHeight * (b->mScaleST[1] - 0x1000)) << 4;
    a[4] = 0;
}
