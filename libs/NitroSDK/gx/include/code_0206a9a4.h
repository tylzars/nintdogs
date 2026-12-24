#pragma once

#include "registers.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"

void G3X_Init(void);
void G3i_LookAt_(const Vec3 *camPos, const Vec3 *camUp, const Vec3 *target, int draw, MtxFx43 *mtx);
void LoadOrWriteMatrix44(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, MtxFx44 *h);

#include "code_02074848.h"

static inline void func_020c9c4c_inline2(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2) {
    NNS_G3dGlb.mCamPos = *a0;
    NNS_G3dGlb.mCamUp = *a1;
    NNS_G3dGlb.mCamTarget = *a2;
    G3i_LookAt_(a0, a1, a2, 0, &NNS_G3dGlb.mCameraMtx);
    NNS_G3dGlb.mFlag &= ~0xe8;
}

static inline void func_020c9c4c_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    LoadOrWriteMatrix44(a0, a1, a2, a3, a4, 0x1000, 0, &NNS_G3dGlb.mProjMtx);
    NNS_G3dGlb.mFlag &= ~0x50;
}
