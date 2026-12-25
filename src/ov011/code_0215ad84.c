#include "ov011/code_0215ad84.h"
#include "code_0200615c.h"
#include "main/code_020208f4.h"
#include "code_02067028.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c78f4.h"
#include "ov011/code_0215a0a0_ov011.h"
#include "sin_cos_table.h"
#include "itcm/code_01ffe698.h"
#include "main/code_020c7e18.h"

struct DogViewer *gDogViewer;

void NopDogViewerCallback3(void) {}

void UpdateDogViewerCamera(struct OrbitCamera *camera) {
    if (gDogViewer->mViewInputEnabled) {
        if ((u16) (gKeyState.mDown & KEY_UP) != 0 && (camera->mPitch = camera->mPitch + 0x100) == 0x4000) {
            camera->mPitch = 0x3f00;
        }
        if ((u16) (gKeyState.mDown & KEY_DOWN) != 0 && (camera->mPitch = camera->mPitch - 0x100) == 0xc000) {
            camera->mPitch = 0xc100;
        }
        if ((u16) (gKeyState.mDown & KEY_LEFT) != 0) {
            camera->mYaw -= 0x200;
        }
        if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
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

static inline void SetDogViewerModelSoundAnim(s32 isReversed) {
    struct DogViewer *viewer;
    struct DogSoundEmitter *sound;
    s32 animIndex;
    s32 slot;
    s32 slotAnim;
    s32 soundSlot;

    viewer = gDogViewer;
    animIndex = viewer->mAnimIndex;
    sound = &viewer->mSound;
    for (slot = 0; slot < DOG_VIEWER_SOUND_SLOT_COUNT; slot++) {
        slotAnim = animIndex;
        soundSlot = gDogViewer->mSoundSlot;
        if (soundSlot < DOG_VIEWER_ALL_SOUND_SLOTS && slot != soundSlot) {
            slotAnim = 0;
        }
        SetDogSoundAnim(sound, slot, slotAnim, isReversed);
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
    if (IsNextDogAnmLoaded(gDogViewer->mDogLoader, 0)) {
        SetModelNsbcaAnim(&model->mModelObject, GetNextDogAnm(gDogViewer->mDogLoader, 0));
        SetDogViewerModelSoundAnim(0);
        anim->mFrameState.mPlayMode = 0;
        ReleaseDogAnimBuffer(gDogViewer->mDogLoader, 0);
        SwapDogAnimBuffer(gDogViewer->mDogLoader, 0);
    }
    if (gDogViewer->mPaused) {
        repeatKeys = gKeyState.mRepeat;
        frameStep = 0;
        if ((u16) (repeatKeys & KEY_X) != 0) {
            frameStep = 0x1000;
        }
        if ((u16) (repeatKeys & KEY_Y) != 0) {
            frameStep = -0x1000;
        }
        if ((u16) (gKeyState.mPressed & KEY_X) != 0) {
            SetDogViewerModelSoundAnim(0);
        }
        if ((u16) (gKeyState.mPressed & KEY_Y) != 0) {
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
    struct DogViewerModel *model;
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
    model = (struct DogViewerModel *) gCurrentModelObject;
    SetVec3_inline(&axisY, jointMtx->mRows[1].x, jointMtx->mRows[1].y, jointMtx->mRows[1].z);
    SetVec3_inline(&axisZ, jointMtx->mRows[2].x, jointMtx->mRows[2].y, jointMtx->mRows[2].z);
    turnY = (u16) model->mTailAngleY;
    turnZ = model->mTailAngleZ + GetBreedTailAngle((s16) viewer->mDogLoader->mBreed, viewer->mTailAngleRow, joint);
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
