#include "code_0207470c.h"
#include "code_02074848.h"
#include "code_02074794.h"

MtxFx43 *NNS_G3dGlbGetWV(void) {
    if ((NNS_G3dGlb.mFlag & 0x80) == 0) {
        calcSrtCameraMtx_();
        NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag | 0x80;
    }
    return &NNS_G3dGlb.mSrtCameraMtx;
}

MtxFx43 *NNS_G3dGlbGetInvWV(void) {
    if ((NNS_G3dGlb.mFlag & 0x80) == 0) {
        calcSrtCameraMtx_();
        NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag | 0x80;
    }
    return &NNS_G3dGlb.mInvSrtCameraMtx;
}
