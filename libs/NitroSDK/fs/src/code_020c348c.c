#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c27d0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "main/code_020c9720.h"
#include "main/code_020ce6d0.h"
#include "main/code_020dbb00.h"
#include "scan_text_random.h"

void BouncePotOffWall(struct ItemObject *item, Vec3 *normal) {
    struct ItemPhysicsParams **v1 = item->mWork;
    BounceItemOffWall(item, normal, (*v1)->mMotionParams[2], 0);
}

void CatchOrFreePot(struct ItemObject *item, s32 dogIndex) {
    CatchOrFreeItemOnDogTouch(item, dogIndex);
}

void UpdatePotFlight(struct ItemObject *item) {
    struct PotWork *work;
    Vec3 *pos;
    s32 rowXz;
    s32 rowXy;
    s32 rowYz;
    s32 rowYy;
    Vec3 *pAxisX;
    Vec3 *pAxisZ;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;

    work = item->mWork;
    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y += work->mUnk_00->mMotionParams[0];
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, work->mUnk_00->mFaceThrowRollParams[11]);
    rowXz = item->mMotion.mRotation.mRows[0].z;
    rowXy = item->mMotion.mRotation.mRows[0].y;
    axisX.x = item->mMotion.mRotation.mRows[0].x;
    axisX.y = rowXy;
    axisX.z = rowXz;
    rowYz = item->mMotion.mRotation.mRows[1].z;
    rowYy = item->mMotion.mRotation.mRows[1].y;
    axisY.x = item->mMotion.mRotation.mRows[1].x;
    axisY.y = rowYy;
    axisY.z = rowYz;
    VEC_CrossProduct(&axisX, &axisY, &axisZ);
    pAxisX = &axisX;
    NormalizeAndGetLength(pAxisX, pAxisX);
    pAxisZ = &axisZ;
    NormalizeAndGetLength(pAxisZ, pAxisZ);
    VEC_CrossProduct(&axisZ, &axisX, &axisY);
    item->mMotion.mRotation.mRows[0].x = axisX.x;
    item->mMotion.mRotation.mRows[0].y = axisX.y;
    item->mMotion.mRotation.mRows[0].z = axisX.z;
    item->mMotion.mRotation.mRows[1].x = axisY.x;
    item->mMotion.mRotation.mRows[1].y = axisY.y;
    item->mMotion.mRotation.mRows[1].z = axisY.z;
    item->mMotion.mRotation.mRows[2].x = axisZ.x;
    item->mMotion.mRotation.mRows[2].y = axisZ.y;
    item->mMotion.mRotation.mRows[2].z = axisZ.z;
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BouncePotOffDog, NULL,
                CollidePotOnFloor, (s32(*)()) BouncePotOffWall, CatchOrFreePot);
}

void UpdatePotState(struct ItemObject *item) {
    s32 state;
    struct PotWork *work;
    struct ItemPhysicsParams *physics;
    struct FieldControl *field;
    s32 penMoveY;
    s32 penMoveX;

    state = item->mStatus.mState;
    switch (state) {
        case 1:
            UpdatePotFlight(item);
            break;
        case 2:
            HoldItemAheadOfCamera(item);
            break;
        case 3:
            work = item->mWork;
            physics = work->mUnk_00;
            DragOrThrowItem(item, physics->mFaceThrowRollParams[6], physics->mFaceThrowRollParams[7],
                            physics->mFaceThrowRollParams[8], physics->mFaceThrowRollParams[9],
                            physics->mFaceThrowRollParams[10], 4);
            CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BouncePotOffDog, NULL,
                        CollidePotOnFloor, (s32(*)()) BouncePotOffWall, CatchOrFreePot);
            field = data_02159e94;
            penMoveY = field->mTouchMoveY;
            penMoveX = field->mTouchMoveX;
            PlayItemSoundLoopVariable(&item->mSound, work->mPrizeTier, penMoveX * penMoveX + penMoveY * penMoveY);
            break;
        case 0:
        default:
            break;
    }
}

static inline void EnterDogShowCameraState_inline(struct DogShowCamera *camera, s32 state) {
    s32 orbitRadius;
    s32 orbitHeight;
    Vec3 offset;

    if (camera->mState == state) {
        return;
    }
    camera->mState = state;
    switch (camera->mState) {
        case DOG_SHOW_STATE_SWEEP:
            StartDogShowCameraSweep(camera, DOG_SHOW_SWEEP_UP);
            return;
        case DOG_SHOW_STATE_DOG_VIEW:
            orbitRadius = GetCameraOrbitRadius();
            orbitHeight = GetCameraOrbitDefaultHeight();
            offset.x = 0;
            offset.z = orbitRadius;
            offset.y = orbitHeight;
            camera->mDogIndex = FindNextCameraDog(-1);
            ComputeDogShowView0(&camera->mView, &offset, camera->mDogIndex);
            return;
        case DOG_SHOW_STATE_PULL_BACK:
            if (gField->mFieldIndex != DOG_SHOW_FIELD_THEATER) {
                camera->mDistance = gDogShowPullRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowPullAngleMin, gDogShowPullAngleMax));
                camera->mHeight = gDogShowPullHeight;
            } else {
                camera->mDistance = gDogShowTheaterPullRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowTheaterPullAngleMin, gDogShowTheaterPullAngleMax));
                camera->mHeight = gDogShowTheaterPullHeight;
            }
            return;
    }
}

void EnterDogShowCameraState(struct DogShowCamera *camera, s32 state) {
    EnterDogShowCameraState_inline(camera, state);
}

void SetDogShowCameraDogView(struct DogShowCamera *camera, s32 view) {
    camera->mViewChoice = view;
}

void InitDogShowCamera(struct DogShowCamera *camera) {
    camera->mState = DOG_SHOW_STATE_DOG_VIEW;
    EnterDogShowCameraState_inline(camera, DOG_SHOW_STATE_SWEEP);
}
