#include "ov003/code_02187720.h"
#include "ov003/code_02187360.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02188bb0.h"
#include "ov003/code_02189794.h"
#include "registers.h"
#include "code_02074848.h"
#include "code_020a54c0.h"

void UpdateDogState265(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState266(struct DogObject *dog) {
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
    cameraPosPtr->mPos = data_02159e94->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &offset, &cameraPosPtr->mPos, lookTarget);
    dog->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&offset, &xAxis) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    UpdateDogTouchedPose(dog, 3, 0x1f, dog->mWaistTailOffsetPos, 0x14d2, 2);
}

void UpdateDogState267(struct DogObject *dog) {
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
    cameraPosPtr->mPos = data_02159e94->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &offset, &cameraPosPtr->mPos, lookTarget);
    dog->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&offset, &xAxis) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    UpdateDogTouchedPose(dog, 4, 0x1f, dog->mWaistTailOffsetPos, 0x14d2, 2);
}

void UpdateDogState268(struct DogObject *dog) {
    void *offsetPtr;
    Vec3 offset;

    GetTouchPointFacingCamera(gDogFieldControl, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    UpdateDogTouchedPose(dog, 5, 0x57, dog->mWaistTailOffsetPos, 0x14d2, 2);
    if (dog->mCounters.mTouchMoveLevel > 0x28) {
        SetDogNextAnim(dog, 0, 0x74);
        return;
    }
    if (dog->mPrevState != 0x103) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x72);
}

void UpdateDogState269(struct DogObject *dog) {
    void *offsetPtr;
    Vec3 offset;

    GetTouchPointFacingCamera(gDogFieldControl, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    UpdateDogTouchedPose(dog, 6, 0x2f, dog->mWaistTailOffsetPos, 0x14d2, 2);
    if (dog->mCounters.mTouchMoveLevel > 0x28) {
        SetDogNextAnim(dog, 0, 0x75);
        return;
    }
    if (dog->mPrevState != 0x104) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x73);
}

void UpdateDogState270(struct DogObject *dog) {
    void *offsetPtr;
    Vec3 offset;

    GetTouchPointFacingCamera(gDogFieldControl, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    UpdateDogTouchedPose(dog, 7, 0x7f, dog->mWaistTailOffsetPos, 0x14d2, 2);
    if (dog->mCounters.mTouchMoveLevel > 0x1e) {
        SetDogNextAnim(dog, 0, 0x18f);
        return;
    }
    if (dog->mPrevState != 0x105) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x18d);
}

void UpdateDogState271(struct DogObject *dog) {
    void *offsetPtr;
    Vec3 offset;

    GetTouchPointFacingCamera(gDogFieldControl, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    UpdateDogTouchedPose(dog, 8, 0x7f, dog->mWaistTailOffsetPos, 0x14d2, 2);
    if (dog->mCounters.mTouchMoveLevel > 0x1e) {
        SetDogNextAnim(dog, 0, 0x190);
        return;
    }
    if (dog->mPrevState != 0x106) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x18e);
}

void UpdateDogState272To280(struct DogObject *dog, s32 pose) {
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
        dog->mWinkKind = 4;
        timeLeft = dog->mStateValue;
        if (timeLeft == 0x54 || timeLeft == 0x48 || timeLeft == 0x3c) {
            PlayDogEventSound(&dog->mSound, -2, 0);
        }
        if (dog->mStateValue == 0x28) {
            DeleteDogEmitterByResource(dog, 0x77, 3);
            SetDogNextAnim(dog, 2, 0x14);
        }
        isDone = dog->mStateValue == 0;
    } else {
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &dog->mMouthPos);
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
            IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos,
                            MulFixedRoundedWide_inline(MulFixedRoundedWide_inline(GetDogScale(dog), GetDogScale(dog)),
                                                       0x19a)) != 0) {
            effectSlot = GetDogEffectSlot(dog->mDogIndex);
            if (effectSlot == 0x14) {
                AddDogDriftStat(dog, isDone, -0x19);
                AddDogDriftStat(dog, 1, -0x19);
                AddDogDriftStat(dog, 2, 0x19);
                AddDogDriftStat(dog, 3, 0x19);
                AddDogDriftStat(dog, 4, 0x19);
            } else if (effectSlot == 0) {
                firstTrick = GetDogTrickRecord(dog, effectSlot);
                if (firstTrick) {
                    SetDogSavePending(dog);
                    firstTrick->mCount += 0x32;
                }
                AddDogDriftStat(dog, 1, -0xa);
                AddDogDriftStat(dog, 2, 0xa);
            } else if (effectSlot != -1 && (slotTrick = GetDogTrickRecord(dog, effectSlot))) {
                SetDogSavePending(dog);
                slotTrick->mCount += 0x32;
            }
            StopDogPetOrTouchEffect();
            CreateDogSizedEmitter(dog, 0x77, 3, 0, 1);
            SetDogNextAnim(dog, 2, 0xd);
            dog->mStateValue = 0x5a;
            isDone = 0;
        } else if ((data_02159e94->mTouch.mFlags & 1) == 0) {
            isDone = 1;
        }
    }
    if (isDone == 0) {
        return;
    }
    StopDogPetOrTouchEffect();
    DeleteDogEmitterByResource(dog, 0x77, 3);
    SetDogState(dog, (s16) (pose + 0xec));
}

void UpdateDogState272(struct DogObject *dog) {
    UpdateDogState272To280(dog, 0);
}

void UpdateDogState273(struct DogObject *dog) {
    UpdateDogState272To280(dog, 1);
}

void UpdateDogState274(struct DogObject *dog) {
    UpdateDogState272To280(dog, 2);
}

void UpdateDogState275(struct DogObject *dog) {
    UpdateDogState272To280(dog, 3);
}

void UpdateDogState276(struct DogObject *dog) {
    UpdateDogState272To280(dog, 4);
}

void UpdateDogState277(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0xe000;
    UpdateDogState272To280(dog, 5);
}

void UpdateDogState278(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x2000;
    UpdateDogState272To280(dog, 6);
}

void UpdateDogState279(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0xa000;
    UpdateDogState272To280(dog, 7);
}

void UpdateDogState280(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x6000;
    UpdateDogState272To280(dog, 8);
}
