#pragma once

#include "global_camera_base_transform.h"

void G3i_PerspectiveW_(s32 fovySin, s32 fovyCos, s32 aspect, s32 nearZ, s32 farZ, s32 scaleW, BOOL draw, MtxFx44 *mtx);
void G3i_LookAt_(const Vec3 *camPos, const Vec3 *camUp, const Vec3 *target, BOOL draw, MtxFx43 *mtx);
void G3X_Init(void);

static inline void SetCameraLookAt(const Vec3 *camPos, const Vec3 *camUp, const Vec3 *target) {
    NNS_G3dGlb.mCamPos = *camPos;
    NNS_G3dGlb.mCamUp = *camUp;
    NNS_G3dGlb.mCamTarget = *target;
    G3i_LookAt_(camPos, camUp, target, FALSE, &NNS_G3dGlb.mCameraMtx);
    NNS_G3dGlb.mFlag &= ~0xe8;
}

static inline void SetCameraProjection(s32 fovySin, s32 fovyCos, s32 aspect, s32 nearZ, s32 farZ) {
    G3i_PerspectiveW_(fovySin, fovyCos, aspect, nearZ, farZ, FIXED12_UNIT, FALSE, &NNS_G3dGlb.mProjMtx);
    NNS_G3dGlb.mFlag &= ~0x50;
}
