#include "code_020c27d0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a8df4.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "matrix_4x3_basic_2.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"
#include "code_02074848.h"
#include "sin_cos_table.h"
#include "main/code_020e8bd4.h"

s32 gDogShowSweepRadius = 0x96000;
s32 gDogShowSweepAngleMin = 0x14000;
s32 gDogShowSweepAngleMax = 0x1e000;
s32 gDogShowSweepHeight = 0x14000;
s32 gDogShowPullRadius = 0x64000;

s32 gDogShowPullMaxRadius = 0xa0000;
s32 gDogShowPullAngleMin = -0xa000;
s32 gDogShowPullAngleMax = 0xa000;
s32 gDogShowPullHeight = 0x14000;
s32 gDogShowTheaterSweepRadius = 0x3c000;
s32 gDogShowTheaterSweepAngleMin = 0x14000;
s32 gDogShowTheaterSweepAngleMax = 0x1e000;
s32 gDogShowTheaterSweepHeight = 0x8000;
s32 gDogShowTheaterPullRadius = 0x32000;
s32 gDogShowTheaterPullMaxRadius = 0x64000;

s32 gDogShowTheaterPullAngleMin = -0xa000;

s32 gDogShowTheaterPullAngleMax = 0xa000;

s32 gDogShowTheaterPullHeight = 0xa000;

void StartDogShowCameraSweep(struct DogShowCamera *camera, s32 sweepKind) {
    camera->mShotStep = sweepKind;
    if (gField->mFieldIndex != DOG_SHOW_FIELD_THEATER) {
        switch (camera->mShotStep) {
            case DOG_SHOW_SWEEP_UP:
                camera->mDistance = gDogShowSweepRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(-gDogShowSweepAngleMax, -gDogShowSweepAngleMin));
                camera->mHeight = gDogShowSweepHeight;
                camera->mShotTimer = DOG_SHOW_SWEEP_FRAMES;
                return;
            case DOG_SHOW_SWEEP_DOWN:
                camera->mDistance = gDogShowSweepRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowSweepAngleMin, gDogShowSweepAngleMax));
                camera->mHeight = gDogShowSweepHeight;
                camera->mShotTimer = DOG_SHOW_SWEEP_FRAMES;
                return;
            case DOG_SHOW_SWEEP_PULL_OUT:
                camera->mDistance = gDogShowPullRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowPullAngleMin, gDogShowPullAngleMax));
                camera->mHeight = gDogShowPullHeight;
                camera->mShotTimer = DOG_SHOW_PULL_FRAMES;
                return;
        }
    } else {
        switch (camera->mShotStep) {
            case DOG_SHOW_SWEEP_UP:
                camera->mDistance = gDogShowTheaterSweepRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(-gDogShowTheaterSweepAngleMax, -gDogShowTheaterSweepAngleMin));
                camera->mHeight = gDogShowTheaterSweepHeight;
                camera->mShotTimer = DOG_SHOW_SWEEP_FRAMES;
                return;
            case DOG_SHOW_SWEEP_DOWN:
                camera->mDistance = gDogShowTheaterSweepRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowTheaterSweepAngleMin, gDogShowTheaterSweepAngleMax));
                camera->mHeight = gDogShowTheaterSweepHeight;
                camera->mShotTimer = DOG_SHOW_SWEEP_FRAMES;
                return;
            case DOG_SHOW_SWEEP_PULL_OUT:
                camera->mDistance = gDogShowTheaterPullRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowTheaterPullAngleMin, gDogShowTheaterPullAngleMax));
                camera->mHeight = gDogShowTheaterPullHeight;
                camera->mShotTimer = DOG_SHOW_PULL_FRAMES;
                break;
        }
    }
}

// Moves the sweep camera and starts the next sweep when its time is up.
void UpdateDogShowCameraSweep(struct DogShowCamera *camera, struct FieldCamera *fieldCamera) {
    s32 radiusStep;
    s32 nextKind;

    radiusStep = gField->mFieldIndex != DOG_SHOW_FIELD_THEATER ? DOG_SHOW_PULL_STEP : DOG_SHOW_THEATER_PULL_STEP;
    switch (camera->mShotStep) {
        case DOG_SHOW_SWEEP_UP:
            camera->mAngle += 8;
            ComputeOrbitView(&camera->mView, camera->mDistance, camera->mAngle, camera->mHeight);
            break;
        case DOG_SHOW_SWEEP_DOWN:
            camera->mAngle -= 8;
            ComputeOrbitView(&camera->mView, camera->mDistance, camera->mAngle, camera->mHeight);
            break;
        case DOG_SHOW_SWEEP_PULL_OUT:
            camera->mDistance += radiusStep;
            ComputeOrbitView(&camera->mView, camera->mDistance, camera->mAngle, camera->mHeight);
            camera->mView.mTarget.z += 0x14000;
            break;
    }
    camera->mShotTimer--;
    if (camera->mShotTimer >= 0) {
        return;
    }
    switch (camera->mShotStep) {
        default:
            if (camera->mShotStep == DOG_SHOW_SWEEP_PULL_OUT) {
                nextKind = camera->mStepAfterPull != 0;
            }
            break;
        case DOG_SHOW_SWEEP_UP:
            camera->mStepAfterPull = DOG_SHOW_SWEEP_DOWN;
            nextKind = DOG_SHOW_SWEEP_PULL_OUT;
            break;
        case DOG_SHOW_SWEEP_DOWN:
            camera->mStepAfterPull = DOG_SHOW_SWEEP_UP;
            nextKind = DOG_SHOW_SWEEP_PULL_OUT;
            break;
    }
    StartDogShowCameraSweep(camera, nextKind);
}

// Runs the sweep, dog view and pull back shots of the dog show.
void UpdateDogShowCamera(struct DogShowCamera *camera, struct FieldCamera *fieldCamera) {
    s32 orbitRadius;
    s32 orbitHeight;
    s32 maxRadius;
    s32 radiusStep;
    Vec3 offset;
    struct CameraView goalView;

    switch (camera->mState) {
        case DOG_SHOW_STATE_SWEEP:
            UpdateDogShowCameraSweep(camera, fieldCamera);
            break;
        case DOG_SHOW_STATE_DOG_VIEW:
            orbitRadius = GetCameraOrbitRadius();
            orbitHeight = GetCameraOrbitDefaultHeight();
            offset.x = 0;
            offset.z = orbitRadius;
            offset.y = orbitHeight;
            switch (camera->mViewChoice) {
                case 0:
                    ComputeDogShowView0(&goalView, &offset, camera->mDogIndex);
                    break;
                case 1:
                    ComputeDogShowView1(&goalView, &offset, camera->mDogIndex);
                    break;
                case 2:
                    ComputeDogShowView2(&goalView, &offset, camera->mDogIndex);
                    break;
                case 3:
                    ComputeDogShowView3(&goalView, &offset, camera->mDogIndex);
                    break;
                case 4:
                    ComputeDogShowView4(&goalView, &offset, camera->mDogIndex);
                    break;
            }
            BlendCameraView(&camera->mView, &camera->mView, &goalView, 0x200, 0x200, 0x100);
            break;
        case DOG_SHOW_STATE_PULL_BACK:
            if (gField->mFieldIndex != DOG_SHOW_FIELD_THEATER) {
                maxRadius = gDogShowPullMaxRadius;
                radiusStep = DOG_SHOW_PULL_STEP;
            } else {
                maxRadius = gDogShowTheaterPullMaxRadius;
                radiusStep = DOG_SHOW_THEATER_PULL_STEP;
            }
            if (camera->mDistance < maxRadius) {
                camera->mDistance += radiusStep;
            }
            ComputeOrbitView(&camera->mView, camera->mDistance, camera->mAngle, camera->mHeight);
            camera->mView.mTarget.z += 0x14000;
            break;
    }
    ApplyCameraView(&camera->mView, fieldCamera);
}

void PrintDogShowCameraDebug(struct DogShowCamera *camera, s32 line) {
    PrintCameraViewDebug(&camera->mView, (line + 3) & 0xff);
}

void NopInitWalkMeetCamera(void) {}

void UpdateWalkMeetCamera(void *view, struct FieldCamera *fieldCamera) {
    ComputeFixedView(view);
    ApplyCameraView(view, fieldCamera);
}

void PrintWalkMeetCameraDebug(void *camera, s32 line) {
    PrintCameraViewDebug(camera, (line + 1) & 0xff);
}

// Shortens a vector that is longer than the given length to that length.
void ClampVecLength(Vec3 *vec, s32 maxLength) {
    s32 length;
    s32 scale;

    length = VEC_Mag(vec);
    if (maxLength >= length) {
        return;
    }
    scale = FX_Div(maxLength, length);
    vec->x = MulFixedRounded_inline(vec->x, scale);
    vec->y = MulFixedRounded_inline(vec->y, scale);
    vec->z = MulFixedRounded_inline(vec->z, scale);
}

void RotateMtxAboutAxis(MtxFx43 *mtx, const void *axis, s32 angle) {
    const s16 *sinCosTable;
    MtxFx43 rotation;

    sinCosTable = FX_SinCosTable_;
    MTX_RotAxis43(&rotation, axis, sinCosTable[angle >> 4 << 1], sinCosTable[(angle >> 4 << 1) + 1]);
    ConcatMtx43(&rotation, mtx, mtx);
}

s32 GetNextDogIndex(s16 dogIndex) {
    for (dogIndex++; GetDogObject(dogIndex) == NULL;) {
        dogIndex++;
        if (dogIndex >= 3) {
            return -1;
        }
    }
    return dogIndex;
}

// True when the front of the dog points against the camera's side axis.
BOOL IsDogFacingLeft(struct DogObject *dog) {
    MtxFx43 dogMtx;
    Vec3 dogFront;
    Vec3 cameraAxis;

    GetDogModelMtx(dog, &dogMtx);
    cameraAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraAxis.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraAxis.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    dogFront.x = dogMtx.mRows[2].x;
    dogFront.y = dogMtx.mRows[2].y;
    dogFront.z = dogMtx.mRows[2].z;
    cameraAxis.x = -cameraAxis.x;
    cameraAxis.y = -cameraAxis.y;
    cameraAxis.z = -cameraAxis.z;
    return VEC_DotProduct(&cameraAxis, &dogFront) > 0;
}

void InitItemBoxItem(struct ItemObject *item, s32 *heap, s32 kind) {
    struct Unk020ad6fcB *work;

    InitItem(item, (s16) kind);
    item->mEnterStateCallback = EnterItemBoxState;
    item->mUpdateStateCallback = UpdateItemBoxState;
    item->mRemoveCallback = NopRemoveItemBoxItem;
    item->mWork = HeapAlloc(heap, 4);
    if (item->mWork) {
        work = item->mWork;
        work->mUnk_00 = NULL;
    }
    item->mModelObject.mScale.x = 0x800;
    item->mModelObject.mScale.y = 0x800;
    item->mModelObject.mScale.z = 0x800;
    item->mGripThickness = 0x28f;
    item->mStatus.mShadowScale = 0x4b0;
    item->mRadius = 0x5ec;
    item->mHitRadius = 0x5ec;
    item->mGripLength = 0x5ec;
    item->mGripOffsetKind = 1;
}

void InitItemBoxAItem(struct ItemObject *item, s32 *heap) {
    InitItemBoxItem(item, heap, 0x70);
}

void InitItemBoxBItem(struct ItemObject *item, s32 *heap) {
    InitItemBoxItem(item, heap, 0x71);
}

void NopRemoveItemBoxItem(struct ItemObject *item) {}

// Gives the box to a dog and turns it to lie along the mouth joint.
void PutItemBoxInDogMouth(struct ItemObject *item) {
    struct DogObject *dog;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;
    MtxFx43 jointMtx;

    HideItem(item);
    item->mShadow->mModelObject.mModelFlags |= 1;
    switch (gFieldSetup->mMode) {
        case 9:
            if (GetWalkFindKind() != 0) {
                RequestItemFree(item);
                return;
            }
            RequestItemDogCatch(item, gWalkRun->mDogIndex);
            dog = GetDogObject(gWalkRun->mDogIndex);
            break;
        case 7:
            RequestItemDogCatch(item, gFieldSetup->mDogIndex);
            dog = GetDogObject(gFieldSetup->mDogIndex);
            break;
        case 0xb:
            RequestItemDogCatch(item, gFieldSetup->mGuestDogIndex);
            dog = GetDogObject(gFieldSetup->mGuestDogIndex);
            break;
        default:
            RequestItemDogCatch(item, GetBringingDogIndex());
            dog = GetDogObject(GetBringingDogIndex());
            break;
    }
    GetDogJointRotation(dog, &jointMtx, 0xc);
    axisX.x = jointMtx.mRows[2].x;
    axisX.y = jointMtx.mRows[2].y;
    axisX.z = jointMtx.mRows[2].z;
    axisY.x = jointMtx.mRows[0].x;
    axisY.y = jointMtx.mRows[0].y;
    axisY.z = jointMtx.mRows[0].z;
    axisX.x = -axisX.x;
    axisX.y = -axisX.y;
    axisX.z = -axisX.z;
    VEC_CrossProduct(&axisX, &axisY, &axisZ);
    item->mMotion.mRotation.mRows[0].x = axisX.x;
    item->mMotion.mRotation.mRows[0].y = axisX.y;
    item->mMotion.mRotation.mRows[0].z = axisX.z;
    item->mMotion.mRotation.mRows[1].x = axisY.x;
    item->mMotion.mRotation.mRows[1].y = axisY.y;
    item->mMotion.mRotation.mRows[1].z = axisY.z;
    item->mMotion.mRotation.mRows[2].x = axisZ.x;
    item->mMotion.mRotation.mRows[2].y = axisZ.y;
    item->mMotion.mRotation.mRows[2].z = axisZ.z;
}

void EnterItemBoxState(struct ItemObject *item) {
    switch (item->mStatus.mState) {
        case 2:
            PutItemBoxInDogMouth(item);
            return;
        case 1:
            ShowItem(item);
            item->mShadow->mModelObject.mModelFlags &= ~1;
            item->mMotion.mPos.x = GetRoadEdgeX();
            item->mMotion.mPos.y = 0x5ec;
            return;
        case 4:
            ShowItem(item);
            item->mShadow->mModelObject.mModelFlags &= ~1;
            StartItemGrip(item);
            if (gFieldSetup->mMode == 9 && GetWalkFindKind() != 0) {
                return;
            }
            item->mHoldEaseTimer = 0;
            return;
    }
}
