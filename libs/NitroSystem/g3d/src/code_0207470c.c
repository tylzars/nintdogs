#include "code_0207470c.h"
#include "code_02008d74.h"
#include "code_02074794.h"

struct Unk02150f88 *func_02074750(void) {
    if ((NNS_G3dGlb.mUnk_fc & 0x80) == 0) {
        calcSrtCameraMtx_();
        NNS_G3dGlb.mUnk_fc = NNS_G3dGlb.mUnk_fc | 0x80;
    }
    return &data_02150f88;
}

void *func_0207470c(void) {
    if ((NNS_G3dGlb.mUnk_fc & 0x80) == 0) {
        calcSrtCameraMtx_();
        NNS_G3dGlb.mUnk_fc = NNS_G3dGlb.mUnk_fc | 0x80;
    }
    return data_02150fb8;
}
