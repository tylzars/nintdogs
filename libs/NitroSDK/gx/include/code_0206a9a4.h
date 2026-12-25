#pragma once

#include "registers.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"

void G3X_Init(void);
void G3i_LookAt_(const Vec3 *camPos, const Vec3 *camUp, const Vec3 *target, int draw, MtxFx43 *mtx);
void LoadOrWriteMatrix44(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, MtxFx44 *h);

#include "code_02074848.h"

static inline void SetCameraLookAt(const Vec3 *camPos, const Vec3 *camUp, const Vec3 *target) {
    NNS_G3dGlb.mCamPos = *camPos;
    NNS_G3dGlb.mCamUp = *camUp;
    NNS_G3dGlb.mCamTarget = *target;
    G3i_LookAt_(camPos, camUp, target, 0, &NNS_G3dGlb.mCameraMtx);
    NNS_G3dGlb.mFlag &= ~0xe8;
}

static inline void SetCameraProjection(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    LoadOrWriteMatrix44(arg1, arg2, arg3, arg4, arg5, 0x1000, 0, &NNS_G3dGlb.mProjMtx);
    NNS_G3dGlb.mFlag &= ~0x50;
}
