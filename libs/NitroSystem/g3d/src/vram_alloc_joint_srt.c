#include "vram_alloc_joint_srt.h"

void FillTexMtxNoResetScale(s32 *a, NNSG3dMatAnmResult *b) {
    a[0] = b->mScaleST[0];
    a[5] = b->mScaleST[1];
    a[1] = 0;
    a[12] = ((0x1000 - b->mScaleST[0]) * b->mOrigWidth) << 3;
    a[13] = ((0x1000 - b->mScaleST[1]) * b->mOrigHeight) << 3;
    a[4] = 0;
}
