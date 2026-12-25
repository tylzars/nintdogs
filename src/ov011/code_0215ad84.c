#include "ov011/code_0215ad84.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067028.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020aa218.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "matrix_4x3_basic_2.h"
#include "ov008/code_0215a0a0_ov008.h"
#include "ov011/code_0215a0a0_ov011.h"
#include "sin_cos_table.h"

struct DogViewer *gDogViewer;

void NopDogViewerCallback3(void) {}

void UpdateDogViewerCamera(struct OrbitCamera *camera) {
    if (gDogViewer->mViewInputEnabled != 0) {
        if ((u16) (gKeyState.mDown & 0x40) != 0 && (camera->mPitch = camera->mPitch + 0x100) == 0x4000) {
            camera->mPitch = 0x3f00;
        }
        if ((u16) (gKeyState.mDown & 0x80) != 0 && (camera->mPitch = camera->mPitch - 0x100) == 0xc000) {
            camera->mPitch = 0xc100;
        }
        if ((u16) (gKeyState.mDown & 0x20) != 0) {
            camera->mYaw -= 0x200;
        }
        if ((u16) (gKeyState.mDown & 0x10) != 0) {
            camera->mYaw += 0x200;
        }
    }
    UpdateOrbitCamera(camera);
}

struct OrbitCamera *CreateDogViewerCamera(s32 *heap) {
    struct OrbitCamera *camera;

    camera = CreateOrbitCamera(heap);
    camera->mCamera.mTarget.x = 0;
    camera->mCamera.mTarget.y = 0x2000;
    camera->mCamera.mTarget.z = 0;
    SetNodeUpdateCallback(&camera->mCamera.mNode, UpdateDogViewerCamera);
    camera->mDistance = 0x6000;
    return camera;
}

static inline void SetDogViewerModelSoundAnim(s32 a0) {
    struct DogViewer *v1;
    struct DogSoundEmitter *v3;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = gDogViewer;
    v2 = v1->mAnimIndex;
    v3 = &v1->mSound;
    for (v4 = 0; v4 < DOG_VIEWER_SOUND_SLOT_COUNT; v4++) {
        v5 = v2;
        v6 = gDogViewer->mSoundSlot;
        if (v6 < DOG_VIEWER_ALL_SOUND_SLOTS && v4 != v6) {
            v5 = 0;
        }
        SetDogSoundAnim(v3, v4, v5, a0);
    }
}

void UpdateDogViewerModel(struct DogViewerModel *model) {
    struct NsbcaAnim *anim;
    struct DogViewer *viewer;
    s32 soundSlot;
    s32 prevSoundSlot;
    struct AnimFrameState *playback;
    s32 frameStep;
    s32 repeatKeys;
    s32 angleY;
    s32 deltaY;
    s32 rateY;
    s32 angleZ;
    s32 deltaZ;
    s32 rateZ;

    anim = model->mModelObject.mNsbcaAnims;
    viewer = gDogViewer;
    soundSlot = viewer->mSoundSlot;
    prevSoundSlot = viewer->mPrevSoundSlot;
    playback = &anim->mFrameState;
    frameStep = 0x1000;
    if (prevSoundSlot != soundSlot) {
        viewer->mPrevSoundSlot = soundSlot;
        SetDogViewerModelSoundAnim(0);
    }
    if (IsNextDogAnmLoaded(gDogViewer->mDogLoader, 0) != 0) {
        SetModelNsbcaAnim(&model->mModelObject, GetNextDogAnm(gDogViewer->mDogLoader, 0));
        SetDogViewerModelSoundAnim(0);
        anim->mFrameState.mPlayMode = 0;
        ReleaseDogAnimBuffer(gDogViewer->mDogLoader, 0);
        SwapDogAnimBuffer(gDogViewer->mDogLoader, 0);
    }
    if (gDogViewer->mPaused != 0) {
        repeatKeys = gKeyState.mRepeat;
        frameStep = 0;
        if ((u16) (repeatKeys & 0x400) != 0) {
            frameStep = 0x1000;
        }
        if ((u16) (repeatKeys & 0x800) != 0) {
            frameStep = -0x1000;
        }
        if ((u16) (gKeyState.mPressed & 0x400) != 0) {
            SetDogViewerModelSoundAnim(0);
        }
        if ((u16) (gKeyState.mPressed & 0x800) != 0) {
            SetDogViewerModelSoundAnim(1);
        }
    }
    playback->mSpeed = frameStep;
    angleY = model->mTailAngleY;
    deltaY = -angleY;
    rateY = model->mTailEaseRate;
    model->mTailAngleY = angleY + MUL_FIXED12_ROUNDED(deltaY, rateY);
    angleZ = model->mTailAngleZ;
    deltaZ = -angleZ;
    rateZ = model->mTailEaseRate;
    model->mTailAngleZ = angleZ + MUL_FIXED12_ROUNDED(deltaZ, rateZ);
    model->mUpdateFrames++;
    model->mModelObject.mPos.y = -gDogViewerModelOffsetY;
    UpdateModelAnims(model);
}

void RotateDogViewerTailJoint(struct NNSG3dRS *unused, MtxFx43 *jointMtx, s32 joint) {
    s32 turnY;
    void *ptr;
    u16 turnZ;
    s32 posX;
    s32 posY;
    s32 posZ;
    struct DogViewer *viewer;
    const s16 *sinCosY;
    const s16 *sinCosZ;
    Vec3 axisY;
    Vec3 axisZ;
    MtxFx43 rotY;
    MtxFx43 rotZ;

    posZ = jointMtx->mRows[3].z;
    viewer = gDogViewer;
    posY = jointMtx->mRows[3].y;
    posX = jointMtx->mRows[3].x;
    ptr = gCurrentModelObject;
    SetVec3_inline(&axisY, jointMtx->mRows[1].x, jointMtx->mRows[1].y, jointMtx->mRows[1].z);
    SetVec3_inline(&axisZ, jointMtx->mRows[2].x, jointMtx->mRows[2].y, jointMtx->mRows[2].z);
    turnY = (u16) ((struct DogViewerModel *) ptr)->mTailAngleY;
    turnZ = ((struct DogViewerModel *) ptr)->mTailAngleZ +
            GetBreedTailAngle((s16) viewer->mDogLoader->mBreed, viewer->mTailAngleRow, joint);
    if (joint == 0) {
        turnY = (u32) (turnY << 0x10 >> 1) >> 0x10;
    }
    sinCosY = FX_SinCosTable_;
    MTX_RotAxis43(&rotY, &axisY, sinCosY[turnY >> 4 << 1], sinCosY[(turnY >> 4 << 1) + 1]);
    sinCosZ = FX_SinCosTable_;
    MTX_RotAxis43(&rotZ, &axisZ, sinCosZ[turnZ >> 4 << 1], sinCosZ[(turnZ >> 4 << 1) + 1]);
    ptr = jointMtx;
    MTX_Concat43(ptr, &rotZ, ptr);
    MTX_Concat43(ptr, &rotY, ptr);
    jointMtx->mRows[3].x = posX;
    jointMtx->mRows[3].y = posY;
    jointMtx->mRows[3].z = posZ;
}

void RotateDogViewerTail1(struct NNSG3dRS *unused, MtxFx43 *jointMtx) {
    RotateDogViewerTailJoint(unused, jointMtx, 0);
}

s32 gDogViewerModelOffsetY;
