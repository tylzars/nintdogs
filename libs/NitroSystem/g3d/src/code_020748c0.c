#include "code_020748c0.h"
#include "code_02008d74.h"
#include "code_02066a6c.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207782c.h"

void func_020749f8(void) {
    s32 v1;
    s32 b0;

    func_0207782c(0x1610, data_02150e5c, 0x11);
    func_0207782c(0x19, &data_02150ea4, 0xc);
    b0 = 2;
    func_0207782c(0x10, &b0, 1);
    func_0207782c(0x15, &data_02150ed4, 0x20);
    v1 = NNS_G3dGlb.mUnk_fc & ~1;
    NNS_G3dGlb.mUnk_fc = v1;
    NNS_G3dGlb.mUnk_fc = v1 | 2;
}

// non-matching: size: 4 bytes smaller (0xe4 vs 0xe8); 18 words differ (first +0x8)
void func_02074910(void) {
    s32 v1;
    s32 b0;
    MtxFx43 b4;

    func_0207782c(0x1610, data_02150e5c, 0x11);
    func_0207782c(0x19, &data_02150ea4, 0xc);
    func_0207782c(0x1b19, data_02150f14, 0xf);
    b0 = 2;
    func_0207782c(0x10, &b0, 1);
    func_02066a6c(data_02150f14, &b4.mAxes);
    func_0207782c(0x17, &b4, 0xc);
    func_0207782c(NNS_G3dGlb.mUnk_7c, data_02150ed4.mUnk_04, 0xe);
    func_0207782c(0x15, 0, 0);
    func_0207782c(0x2a, data_02150f50, 1);
    v1 = NNS_G3dGlb.mUnk_fc | 1;
    NNS_G3dGlb.mUnk_fc = v1;
    NNS_G3dGlb.mUnk_fc = v1 & ~2;
}

struct Unk02150e58 *func_020748e8(struct Unk020748e8Y *a0) {
    data_02150f38.mUnk_00 = a0->mUnk_00;
    NNS_G3dGlb.mUnk_fc = NNS_G3dGlb.mUnk_fc & ~0xa4;
    return &NNS_G3dGlb;
}

struct Unk02150e58 *func_020748c0(struct Unk020748c0Y *a0) {
    data_02150f44.mUnk_00 = a0->mUnk_00;
    NNS_G3dGlb.mUnk_fc = NNS_G3dGlb.mUnk_fc & ~0xa4;
    return &NNS_G3dGlb;
}
