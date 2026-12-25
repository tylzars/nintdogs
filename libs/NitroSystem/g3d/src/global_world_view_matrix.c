#include "global_world_view_matrix.h"
#include "global_inverse_view_matrix.h"
#include "global_camera_base_transform.h"

MtxFx43 *NNS_G3dGlbGetWV(void) {
    if ((NNS_G3dGlb.mFlag & 0x80) == 0) {
        calcSrtCameraMtx_();
        NNS_G3dGlb.mFlag |= 0x80;
    }
    return &NNS_G3dGlb.mSrtCameraMtx;
}

MtxFx43 *NNS_G3dGlbGetInvWV(void) {
    if ((NNS_G3dGlb.mFlag & 0x80) == 0) {
        calcSrtCameraMtx_();
        NNS_G3dGlb.mFlag |= 0x80;
    }
    return &NNS_G3dGlb.mInvSrtCameraMtx;
}
