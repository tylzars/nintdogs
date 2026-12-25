#include "code_020a9624.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020681f8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"

s32 GetItemCameraDistance(void) {
    return 0x5000;
}

void GetDragAxes(s32 control, Vec3 *pos, Vec3 *sideDir, Vec3 *upDir, Vec3 *forwardDir) {
    Vec3 *cameraPtr;
    s32 sideZ;
    s32 sideY;
    Vec3 cameraPos;

    cameraPtr = &cameraPos;
    *cameraPtr = data_02159e94->mUnk_1c->mCamera.mPos;
    VEC_Subtract(pos, cameraPtr, forwardDir);
    forwardDir->y = 0;
    NormalizeAndGetLength(forwardDir, forwardDir);
    upDir->x = 0;
    upDir->y = 0x1000;
    upDir->z = 0;
    sideZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    sideY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    sideDir->x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    sideDir->y = sideY;
    sideDir->z = sideZ;
    sideDir->x = -sideDir->x;
    sideDir->y = -sideDir->y;
    sideDir->z = -sideDir->z;
}

void GetClampedDragDelta(struct Unk0203b934_108 *unused, s32 *dragX, s32 *dragY) {
    struct Unk0203b934_108 *control;
    s32 deltaX;
    s32 deltaY;

    control = data_02159e94;
    deltaX = control->mUnk_94 << 0xc;
    deltaY = control->mUnk_98 << 0xc;
    if (deltaX > 0x50000) {
        deltaX = 0x50000;
    }
    if (deltaX < -0x50000) {
        deltaX = -0x50000;
    }
    if (deltaY > 0x50000) {
        deltaY = 0x50000;
    }
    if (deltaY < -0x50000) {
        deltaY = -0x50000;
    }
    *dragX = deltaX;
    *dragY = deltaY;
}

void ComputeDragVelocity(Vec3 *sideDir, Vec3 *upDir, Vec3 *forwardDir, s32 dragX, s32 dragY, s32 sideFactor,
                         s32 upFactor, s32 forwardFactor, Vec3 *velocity) {
    long forwardDrag;

    velocity->x = 0;
    velocity->y = 0;
    velocity->z = 0;
    AddScaledVec3(-MulFixedRounded_inline(sideFactor, dragX), sideDir, velocity, velocity);
    AddScaledVec3(MulFixedRounded_inline(upFactor, forwardDrag = dragY), upDir, velocity, velocity);

    if (forwardDrag < 0) {
        forwardDrag = -(forwardDrag >> 1);
    }
    AddScaledVec3(MulFixedRounded_inline(forwardFactor, forwardDrag), forwardDir, velocity, velocity);
}

static inline void GetCameraSideAxis_inline(Vec3 *side) {
    s32 sideZ;
    s32 sideY;

    sideZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    sideY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    side->x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    side->y = sideY;
    side->z = sideZ;
    side->x = -side->x;
    side->y = -side->y;
    side->z = -side->z;
}

static inline void SetUpAxis_inline(Vec3 *upDir) {
    upDir->x = 0;
    upDir->y = 0x1000;
    upDir->z = 0;
}

void SetDragVelocity(struct Unk0203b934_108 *control, void *pos, s32 sideFactor, s32 upFactor, s32 forwardFactor,
                     struct Motion *motion) {
    Vec3 *cameraPtr;
    Vec3 *forwardPtr;
    s32 dragY;
    s32 dragX;
    s32 deltaX;
    s32 deltaY;
    Vec3 sideDir;
    Vec3 upDir;
    Vec3 forwardDir;
    Vec3 cameraPos;

    cameraPtr = &cameraPos;
    *cameraPtr = data_02159e94->mUnk_1c->mCamera.mPos;
    VEC_Subtract(pos, cameraPtr, &forwardDir);
    forwardDir.y = 0;
    forwardPtr = &forwardDir;
    NormalizeAndGetLength(forwardPtr, forwardPtr);
    SetUpAxis_inline(&upDir);
    GetCameraSideAxis_inline(&sideDir);
    GetClampedDragDelta(control, &deltaX, &deltaY);
    dragY = deltaY;
    dragX = deltaX;
    motion->mVelocity.x = 0;
    motion->mVelocity.y = 0;
    motion->mVelocity.z = 0;
    AddScaledVec3(-MUL_FIXED12_ROUNDED(sideFactor, dragX), &sideDir, &motion->mVelocity, &motion->mVelocity);
    AddScaledVec3(MUL_FIXED12_ROUNDED(upFactor, dragY), &upDir, &motion->mVelocity, &motion->mVelocity);
    if (dragY < 0) {
        dragY = -(dragY >> 1);
    }
    AddScaledVec3(MUL_FIXED12_ROUNDED(forwardFactor, dragY), &forwardDir, &motion->mVelocity, &motion->mVelocity);
}

// Reflects a velocity off a surface and scales it by the restitution.
void BounceVelocity(Vec3 *velocity, Vec3 *normal, s32 restitution, Vec3 *out) {
    Vec3 against;
    s32 dot;

    if (LENGTH_SQUARED(*normal) < gMinNormalizeLengthSquared) {
        *out = *velocity;
    }
    against.x = -normal->x;
    against.y = -normal->y;
    against.z = -normal->z;
    dot = VEC_DotProduct(velocity, &against);
    if (dot < 0) {
        dot = 0;
    }
    AddScaledVec3(dot << 1, normal, velocity, out);
    if (restitution != 0x1000) {
        out->x = MUL_FIXED12_ROUNDED(out->x, restitution);
        out->y = MUL_FIXED12_ROUNDED(out->y, restitution);
        out->z = MUL_FIXED12_ROUNDED(out->z, restitution);
    }
}
