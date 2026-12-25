#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"
#include "vector_multiply_add.h"
#include "Camera/field_camera_control.h"
#include "DogCamera/camera_dog_search.h"
#include "Camera/fixed_eye_dog_views.h"
#include "System/vector_matrix_math.h"
#include "sin_cos_table.h"

static inline void SetAgilityCameraState_inline(struct AgilityCamera *camera, s32 state) {
    camera->mState = state;
    switch (camera->mState) {
        default:
            return;
        case AGILITY_CAMERA_ORBIT:
            camera->mOrbitAngle = 0;
            return;
        case AGILITY_CAMERA_FIXED:
            camera->mDogIndex = FindNextCameraDog(-1);
            return;
        case AGILITY_CAMERA_FOLLOW:
            camera->mDogIndex = FindNextCameraDog(-1);
            ComputeAgilityFollowView(&camera->mFollowView, camera->mDogIndex);
            camera->mUseCloseView = FALSE;
            return;
    }
}

void SetAgilityCameraState(struct AgilityCamera *camera, s32 state) {
    SetAgilityCameraState_inline(camera, state);
}

void GetAgilityCameraPos(struct AgilityCamera *camera, Vec3 *out) {
    *out = camera->mFollowView.mPos;
}

void StartAgilityDogView(struct AgilityCamera *camera) {
    s32 dogIndex;

    if (camera->mState != AGILITY_CAMERA_FOLLOW) {
        return;
    }
    dogIndex = camera->mDogIndex;
    if (dogIndex == -1) {
        return;
    }
    ComputeAgilityCloseView(&camera->mCloseView, dogIndex);
    camera->mUseCloseView = TRUE;
}

void StopAgilityDogView(struct AgilityCamera *camera) {
    camera->mUseCloseView = FALSE;
}

void InitAgilityCamera(struct AgilityCamera *camera) {
    if (GetFieldCameraMode() == 0xa) {
        SetAgilityCameraState_inline(camera, AGILITY_CAMERA_ORBIT);
    } else if (GetFieldCameraMode() == 0xb) {
        SetAgilityCameraState_inline(camera, AGILITY_CAMERA_FOLLOW);
    }
}

void ComputeAgilityFixedView(struct AgilityCamera *camera, struct CameraView *out) {
    struct MapToolEntry *entry;
    const s16 *table;
    s32 xIndex;
    s32 rotY;
    s32 rotZ;
    const s16 *yTable;
    MtxFx43 *xMtx;
    const s16 *zTable;
    MtxFx43 *rotMtx;
    s32 dirY;
    s32 dirZ;
    Vec3 eye;
    Vec3 dir;
    MtxFx43 rotation;
    MtxFx43 axisMtx;

    entry = GetMapToolEntry(MAP_GROUP_FOCUS_POINT, 0);
    table = FX_SinCosTable_;
    xIndex = entry->mRotX >> 4 << 1;
    rotY = entry->mRotY;
    rotZ = entry->mRotZ;
    MTX_RotX43_(&rotation, table[xIndex], table[xIndex + 1]);
    yTable = FX_SinCosTable_;
    MTX_RotY43_(&axisMtx, yTable[rotY >> 4 << 1], yTable[(rotY >> 4 << 1) + 1]);
    xMtx = &rotation;
    ConcatMtx43(xMtx, &axisMtx, xMtx);
    zTable = FX_SinCosTable_;
    MTX_RotZ43_(&axisMtx, zTable[rotZ >> 4 << 1], zTable[(rotZ >> 4 << 1) + 1]);
    rotMtx = &rotation;
    ConcatMtx43(rotMtx, &axisMtx, rotMtx);
    dirY = rotation.mRows[2].y;
    dir.x = rotation.mRows[2].x;
    dirZ = rotation.mRows[2].z;
    dir.y = dirY;
    dir.z = dirZ;
    VEC_MultAdd(0x1e000, &dir, &entry->mPos, &eye);
    eye.y = 0x5000;
    ComputeDogView4(out, &eye, camera->mDogIndex);
}
