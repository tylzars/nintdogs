#include "ov003/code_02186680.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02185a20.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02189794.h"
#include "registers.h"
#include "main/code_020dc7dc.h"
#include "ov003/code_02172200.h"

void UpdateDogFungOrUpLieLeft(struct DogObject *dog) {
    BOOL secondAnimEnded;

    secondAnimEnded = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_LIE_L, 0x57, secondAnimEnded);
}

void UpdateDogFungOrUpLieRight(struct DogObject *dog) {
    BOOL secondAnimEnded;

    secondAnimEnded = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_LIE_R, 0x2f, secondAnimEnded);
}

void UpdateDogFungOrUpBellyUpLeft(struct DogObject *dog) {
    BOOL secondAnimEnded;

    secondAnimEnded = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_L, 0x7f, secondAnimEnded);
}

void UpdateDogFungOrUpBellyUpRight(struct DogObject *dog) {
    BOOL secondAnimEnded;

    secondAnimEnded = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_R, 0x7f, secondAnimEnded);
}

void UpdateDogPoseEarDragState(struct DogObject *dog, s32 pose, s32 pointIndex) {
    s32 index;
    s32 offsetY;
    s32 offsetZ;
    s32 offsetX;
    s32 distanceSquared;
    s32 radius;
    Vec3 cameraDir;
    Vec3 offset;

    AddDogStat(dog, 5, 0xa);
    UpdateDogTapCameraReset(dog, TRUE);
    dog->mCounters.mOffPointFrames = 0;
    if (GetDogTouchMoveSum_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else if (dog->mCounters.mTouchMoveLevel != 0) {
        dog->mCounters.mTouchMoveLevel--;
    }
    UpdateDogFaceAndLook(dog);
    dog->mCursorKind = DOG_CURSOR_TOUCH;
    index = (s16) pointIndex;
    cameraDir = gFieldControl->mCamera->mCamera.mForward;
    GetTouchPointFacingCamera(gDogFieldControl, &dog->mEarDragPoints[index], &dog->mTouchPoints[index]);
    VEC_Subtract(&dog->mEarDragPoints[index], &dog->mHeadPos, &offset);
    offsetY = offset.y;
    offsetZ = offset.z;
    offsetX = offset.x;
    distanceSquared = MUL_FIXED12_ROUNDED(offsetZ, offsetZ) +
                      (MUL_FIXED12_ROUNDED(offsetX, offsetX) + MUL_FIXED12_ROUNDED(offsetY, offsetY));
    radius = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x19a0);
    if (distanceSquared < MUL_FIXED12_ROUNDED(radius, radius)) {
        AddScaledVec3(FX_Div(radius, FX_Sqrt(distanceSquared)), &offset, &dog->mHeadPos, &dog->mEarDragPoints[index]);
    }
    AddScaledVec3(MUL_FIXED12_ROUNDED(GetDogScale(dog), -0x280a), &cameraDir, &dog->mPos, &offset);
    GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &offset);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0 ||
        !IsTouchHeldNear(
            gDogFieldControl, &dog->mTouchPoints[index],
            MulFixedRoundedWide_inline(MulFixedRoundedWide_inline(GetDogScale(dog), GetDogScale(dog)), 0x334))) {
        if (PickRandomBelow_inline(4) == 0) {
            SetDogState(dog, (s16) (pose + 0x13d));
            return;
        }
        SetDogState(dog, (s16) (pose + 0xec));
        return;
    }
    if (TryStartDogCondition2State(dog, pose)) {
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    switch (pose) {
        case DOG_POSE_STAND_A:
            SetDogState(dog, (s16) (pointIndex + 0x161));
            return;
        case DOG_POSE_SIT:
            SetDogState(dog, (s16) (pointIndex + 0x163));
            return;
        case DOG_POSE_DOWN:
            SetDogState(dog, (s16) (pointIndex + 0x165));
            return;
        default:
            SetDogState(dog, (s16) (pose + 0x13d));
            return;
    }
}

void UpdateDogEarDragLeftStand(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_STAND, 0);
}

void UpdateDogEarDragLeftStandA(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_STAND_A, 0);
}

void UpdateDogEarDragLeftStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogEarDragLeftSit(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_SIT, 0);
}

void UpdateDogEarDragLeftDown(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_DOWN, 0);
}

void UpdateDogEarDragLeftLieLeft(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_LIE_L, 0);
}

void UpdateDogEarDragLeftLieRight(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_LIE_R, 0);
}

void UpdateDogEarDragLeftBellyUpLeft(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_BELLY_UP_L, 0);
}

void UpdateDogEarDragLeftBellyUpRight(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_BELLY_UP_R, 0);
}

void UpdateDogEarDragRightStand(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_STAND, 1);
}

void UpdateDogEarDragRightStandA(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_STAND_A, 1);
}

void UpdateDogEarDragRightStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogEarDragRightSit(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_SIT, 1);
}

void UpdateDogEarDragRightDown(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_DOWN, 1);
}

void UpdateDogEarDragRightLieLeft(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_LIE_L, 1);
}

void UpdateDogEarDragRightLieRight(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_LIE_R, 1);
}

void UpdateDogEarDragRightBellyUpLeft(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_BELLY_UP_L, 1);
}

void UpdateDogEarDragRightBellyUpRight(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, DOG_POSE_BELLY_UP_R, 1);
}

static inline void UpdateDogNecomaneStart_inline(struct DogObject *dog, s32 frame, s32 pose, s32 nextState) {
    BOOL isFrameReached;

    isFrameReached = IsDogAnimFrameAtLeast(dog, frame);
    UpdateDogTouchCursor_inline(dog);
    if (SetDogTouchActionState(dog, pose) ? TRUE : TryStartDogTouchState(dog, pose, 0x1f, 0) != 0) {
        return;
    }
    if (!isFrameReached) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogNecomaneLeftStandAStart(struct DogObject *dog) {
    UpdateDogNecomaneStart_inline(dog, 7, 1, 0x167);
}

void UpdateDogNecomaneRightStandAStart(struct DogObject *dog) {
    UpdateDogNecomaneStart_inline(dog, 7, 1, 0x168);
}

void UpdateDogNecomaneLeftSitStart(struct DogObject *dog) {
    UpdateDogNecomaneStart_inline(dog, 7, 3, 0x169);
}

void UpdateDogNecomaneRightSitStart(struct DogObject *dog) {
    UpdateDogNecomaneStart_inline(dog, 7, 3, 0x16a);
}

void UpdateDogNecomaneLeftDownStart(struct DogObject *dog) {
    UpdateDogNecomaneStart_inline(dog, 4, 4, 0x16b);
}

void UpdateDogNecomaneRightDownStart(struct DogObject *dog) {
    UpdateDogNecomaneStart_inline(dog, 4, 4, 0x16c);
}

void UpdateDogNecomaneLeftStandA(struct DogObject *dog) {
    UpdateDogNecomaneHold_inline(dog, 1, 0x16d);
}

void UpdateDogNecomaneRightStandA(struct DogObject *dog) {
    UpdateDogNecomaneHold_inline(dog, DOG_POSE_STAND_A, DOG_STATE_NECOMANE_RIGHT_STAND_A_END);
}
