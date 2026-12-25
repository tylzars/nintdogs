#include "ov003/code_02187720.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02188bb0.h"
#include "registers.h"
#include "code_020a54c0.h"
#include "main/code_020dc7dc.h"
#include "code_020748c0.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogTouchWaistStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogTouchWaistSit(struct DogObject *dog) {
    s32 xAxisY;
    s32 xAxisZ;
    struct FieldControl *control;
    void *offsetPtr;
    struct DogCameraPos *cameraPosPtr;
    Vec3 *lookTarget;
    Vec3 xAxis;
    Vec3 offset;
    struct DogCameraPos cameraPos;

    xAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    xAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    control = gDogFieldControl;
    xAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    xAxis.y = xAxisY;
    xAxis.z = xAxisZ;
    GetTouchPointFacingCamera(control, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    cameraPosPtr = &cameraPos;
    lookTarget = &dog->mLookTargetPos;
    cameraPosPtr->mPos = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &offset, &cameraPosPtr->mPos, lookTarget);
    dog->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&offset, &xAxis) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    UpdateDogTouchedPose(dog, DOG_POSE_SIT, 0x1f, dog->mWaistTailOffsetPos, 0x14d2, 2);
}

void UpdateDogTouchWaistDown(struct DogObject *dog) {
    s32 xAxisY;
    s32 xAxisZ;
    struct FieldControl *control;
    void *offsetPtr;
    struct DogCameraPos *cameraPosPtr;
    Vec3 *lookTarget;
    Vec3 xAxis;
    Vec3 offset;
    struct DogCameraPos cameraPos;

    xAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    xAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    control = gDogFieldControl;
    xAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    xAxis.y = xAxisY;
    xAxis.z = xAxisZ;
    GetTouchPointFacingCamera(control, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    cameraPosPtr = &cameraPos;
    lookTarget = &dog->mLookTargetPos;
    cameraPosPtr->mPos = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &offset, &cameraPosPtr->mPos, lookTarget);
    dog->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&offset, &xAxis) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    UpdateDogTouchedPose(dog, DOG_POSE_DOWN, 0x1f, dog->mWaistTailOffsetPos, 0x14d2, 2);
}

void UpdateDogTouchWaistLieLeft(struct DogObject *dog) {
    void *offsetPtr;
    Vec3 offset;

    GetTouchPointFacingCamera(gDogFieldControl, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    UpdateDogTouchedPose(dog, DOG_POSE_LIE_L, 0x57, dog->mWaistTailOffsetPos, 0x14d2, 2);
    if (dog->mCounters.mTouchMoveLevel > 0x28) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x74);
        return;
    }
    if (dog->mPrevState != DOG_STATE_TOUCH_CHEST_LIE_LEFT) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x72);
}

void UpdateDogTouchWaistLieRight(struct DogObject *dog) {
    void *offsetPtr;
    Vec3 offset;

    GetTouchPointFacingCamera(gDogFieldControl, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    UpdateDogTouchedPose(dog, DOG_POSE_LIE_R, 0x2f, dog->mWaistTailOffsetPos, 0x14d2, 2);
    if (dog->mCounters.mTouchMoveLevel > 0x28) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x75);
        return;
    }
    if (dog->mPrevState != DOG_STATE_TOUCH_CHEST_LIE_RIGHT) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x73);
}

void UpdateDogTouchWaistBellyUpLeft(struct DogObject *dog) {
    void *offsetPtr;
    Vec3 offset;

    GetTouchPointFacingCamera(gDogFieldControl, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    UpdateDogTouchedPose(dog, DOG_POSE_BELLY_UP_L, 0x7f, dog->mWaistTailOffsetPos, 0x14d2, 2);
    if (dog->mCounters.mTouchMoveLevel > 0x1e) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x18f);
        return;
    }
    if (dog->mPrevState != DOG_STATE_TOUCH_CHEST_BELLY_UP_LEFT) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x18d);
}

void UpdateDogTouchWaistBellyUpRight(struct DogObject *dog) {
    void *offsetPtr;
    Vec3 offset;

    GetTouchPointFacingCamera(gDogFieldControl, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    UpdateDogTouchedPose(dog, DOG_POSE_BELLY_UP_R, 0x7f, dog->mWaistTailOffsetPos, 0x14d2, 2);
    if (dog->mCounters.mTouchMoveLevel > 0x1e) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x190);
        return;
    }
    if (dog->mPrevState != DOG_STATE_TOUCH_CHEST_BELLY_UP_RIGHT) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x18e);
}

void UpdateDogEatFromTouch(struct DogObject *dog, s32 pose) {
    s32 timer;
    s32 isDone;
    s32 timeLeft;
    s32 effectSlot;
    struct Trick *slotTrick;
    struct Trick *firstTrick;

    timer = dog->mStateValue;
    isDone = 0;
    if (timer > 0) {
        dog->mStateValue = timer - 1;
        dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
        timeLeft = dog->mStateValue;
        if (timeLeft == 0x54 || timeLeft == 0x48 || timeLeft == 0x3c) {
            PlayDogEventSound(&dog->mSound, -2, 0);
        }
        if (dog->mStateValue == 0x28) {
            DeleteDogEmitterByResource(dog, 0x77, DOG_EMITTER_ANCHOR_MOUTH);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x14);
        }
        isDone = dog->mStateValue == 0;
    } else {
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &dog->mMouthPos);
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
            IsTouchHeldNear(
                gDogFieldControl, &dog->mMouthPos,
                MulFixedRoundedWide_inline(MulFixedRoundedWide_inline(GetDogScale(dog), GetDogScale(dog)), 0x19a))) {
            effectSlot = GetDogEffectSlot(dog->mDogIndex);
            if (effectSlot == 0x14) {
                AddDogDriftStat(dog, isDone, -0x19);
                AddDogDriftStat(dog, 1, -0x19);
                AddDogDriftStat(dog, 2, 0x19);
                AddDogDriftStat(dog, 3, 0x19);
                AddDogDriftStat(dog, 4, 0x19);
            } else if (effectSlot == 0) {
                firstTrick = GetDogTrickRecord(dog, effectSlot);
                if (firstTrick != NULL) {
                    SetDogSavePending(dog);
                    firstTrick->mCount += 0x32;
                }
                AddDogDriftStat(dog, 1, -0xa);
                AddDogDriftStat(dog, 2, 0xa);
            } else if (effectSlot != -1 && (slotTrick = GetDogTrickRecord(dog, effectSlot)) != NULL) {
                SetDogSavePending(dog);
                slotTrick->mCount += 0x32;
            }
            StopDogPetOrTouchEffect();
            CreateDogSizedEmitter(dog, 0x77, DOG_EMITTER_ANCHOR_MOUTH, NULL, 1);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0xd);
            dog->mStateValue = 0x5a;
            isDone = 0;
        } else if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
            isDone = 1;
        }
    }
    if (isDone == 0) {
        return;
    }
    StopDogPetOrTouchEffect();
    DeleteDogEmitterByResource(dog, 0x77, DOG_EMITTER_ANCHOR_MOUTH);
    SetDogState(dog, (s16) (pose + 0xec));
}

void UpdateDogEatFromTouchStand(struct DogObject *dog) {
    UpdateDogEatFromTouch(dog, 0);
}

void UpdateDogEatFromTouchStandA(struct DogObject *dog) {
    UpdateDogEatFromTouch(dog, 1);
}

void UpdateDogEatFromTouchStandB(struct DogObject *dog) {
    UpdateDogEatFromTouch(dog, 2);
}

void UpdateDogEatFromTouchSit(struct DogObject *dog) {
    UpdateDogEatFromTouch(dog, 3);
}

void UpdateDogEatFromTouchDown(struct DogObject *dog) {
    UpdateDogEatFromTouch(dog, 4);
}

void UpdateDogEatFromTouchLieLeft(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0xe000;
    UpdateDogEatFromTouch(dog, 5);
}

void UpdateDogEatFromTouchLieRight(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x2000;
    UpdateDogEatFromTouch(dog, 6);
}

void UpdateDogEatFromTouchBellyUpLeft(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0xa000;
    UpdateDogEatFromTouch(dog, 7);
}

void UpdateDogEatFromTouchBellyUpRight(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x6000;
    UpdateDogEatFromTouch(dog, 8);
}
