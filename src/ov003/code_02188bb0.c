#include "ov003/code_02188bb0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218a244.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "registers.h"
#include "main/data_0213aa1c.h"
#include "code_02074848.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_020a54c0.h"

struct DogUntouchedPoseFrameCounts gDogUntouchedPoseFrameCounts = {{0x12c, 0xf0, 0x1e0, 0x168, 0x1a4}};
struct DogTouchedPoseFrameCounts gDogTouchedPoseFrameCounts = {{0x1518, 0x1518, 0x1c20, 0x1770, 0x19c8}};

void UpdateDogState232(struct DogObject *dog) {
    UpdateDogFocusTouch(dog);
}

void UpdateDogState233(struct DogObject *dog) {
    if (dog->mNextAnimIds[0] != 0x91 && IsDogAnimAtEnd(dog) != 0) {
        SetDogNextAnim(dog, 0, 0x91);
    }
    UpdateDogFocusTouch(dog);
}

void UpdateDogState234(struct DogObject *dog) {
    UpdateDogFocusTouch(dog);
}

void UpdateDogState235(struct DogObject *dog) {
    UpdateDogFocusTouch(dog);
}

void UpdateDogUntouchedPose(struct DogObject *dog, s32 pose, s32 trickId, s32 trickVariant, s32 pressMask) {
    s32 holdMask;
    BOOL isPose8;
    Vec3 *lookTarget;
    s32 twistAngle;
    s32 fieldMode;
    s32 condition;
    u16 timeOut;
    s32 holdFrames;
    s32 stateFrames;
    Vec3 cameraRight;
    Vec3 cameraUp;
    struct DogUntouchedPoseFrameCounts frameCounts;

    holdMask = 7;
    switch (pose) {
        default:
            if (dog->mAction == 4) {
                dog->mLookTargetPos = (data_02159e94->mCamera)->mCamera.mPos;
            } else {
                GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            }
            break;
        case 1:
            holdMask = 3;
            break;
        case 7:
        case 8:
            isPose8 = pose == 8;
            SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                           NNS_G3dGlb.mCameraMtx.mRows[2].x);
            SetVec3_inline(&cameraUp, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                           NNS_G3dGlb.mCameraMtx.mRows[2].y);
            dog->mLookTargetPos = data_02159e94->mCamera->mCamera.mPos;
            AddScaledVec3(isPose8 != 0 ? -0x5000 : 0x5000, &cameraRight, &dog->mLookTargetPos, &dog->mLookTargetPos);
            lookTarget = &dog->mLookTargetPos;
            AddScaledVec3(0x1000, &cameraUp, lookTarget, lookTarget);
            if (dog->mLookMode != 0) {
                twistAngle = isPose8 != 0 ? 0x6000 : -0x6000;
                dog->mHeadTwistAngle = twistAngle;
            }
            break;
    }
    UpdateDogTapCameraReset(dog, FALSE);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    UpdateDogPoseFace(dog, pose);
    if (dog->mAction == 4) {
        SetDogNextAnim(dog, 3, (s16) (data_0213aa1c[dog->mSaveData->mBreed].mUnk_11 + 8));
        SetDogNextAnim(dog, 2, 0);
    }
    (dog->mStateCounter)++;
    if (IsDogDoingTrick(dog, 1) != 0) {
        if (gFieldSetup->mUnk_00 != 0x11) {
            SetDogCommandedTrick(dog, FindDogTrickSlot(dog, (u16) (dog->mAction - 0xc), dog->mActionVariant));
            SetDogActionIfFree(dog, 0xe, (pose + 1) & 0xff);
        } else {
            SetDogCommandedTrick(dog, FindDogTrickSlot(dog, (u16) (dog->mAction - 0xc), dog->mActionVariant));
            SetDogActionIfFree(dog, 0xe, 1);
        }
    }
    if (IsDogDoingTrickVariant(dog, trickId, trickVariant) == 0 && SetDogPoseActionState(dog, pose) != 0) {
        return;
    }
    if (IsDogTargetingCamera(dog) == 0 || IsDogOutOfFocus(dog) != 0) {
        SetDogPoseEndState(dog, pose);
        return;
    }
    if (IsDogTouchEffectActive(dog->mDogIndex) != 0) {
        SetDogState272(dog, pose);
        return;
    }
    if (dog->mPos.y <= 0 && TryStartDogTouchState(dog, pose, pressMask, holdMask) != 0) {
        return;
    }
    if (dog->mIsTrickCommanded != 0 && IsDogDoingTrickVariant(dog, trickId, trickVariant) != 0) {
        (dog->mTrickHeldFrames)++;
        holdFrames = GetDogTrickHoldFrames(dog);
        stateFrames = dog->mStateFrames;
        if (stateFrames <= holdFrames) {
            return;
        }
        if (gFieldSetup->mUnk_00 == 0x11) {
            return;
        }
        SetDogPoseEndState(dog, pose);
        return;
    }
    fieldMode = gFieldSetup->mUnk_00;
    if (fieldMode == 0x11) {
        return;
    }
    frameCounts = gDogUntouchedPoseFrameCounts;
    condition = dog->mConditionKind;
    timeOut = frameCounts.mFrameCounts[dog->mKind];
    switch (condition) {
        case 5:
            timeOut += 0x78;
            break;
        case 4:
            timeOut -= 0x3c;
            break;
        case 1:
        case 2:
            timeOut -= 0x78;
            break;
    }
    if (fieldMode == 0xa) {
        timeOut -= 0x78;
    }
    if (dog->mStateFrames <= timeOut) {
        return;
    }
    if (((const struct DogObject *) dog)->mConditionKind != 1) {
        FinishDogTarget(dog);
    }
    SetDogPoseEndState(dog, pose);
    return;
}

void UpdateDogState236(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, 0, 0, 1, 0x1ff);
}

void UpdateDogState237(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, 1, 9, 1, 0x1f);
}

void UpdateDogState238(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, 2, 9, 2, 0x78);
}

void UpdateDogState239(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, 3, 3, 1, 0x1f);
}

void UpdateDogState240(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, 4, 4, 1, 0x1f);
}

void UpdateDogState241(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, 5, 5, 1, 0x57);
    dog->mHeadTwistAngle = 0xe000;
}

void UpdateDogState242(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, 6, 6, 1, 0x2f);
    dog->mHeadTwistAngle = 0x2000;
}

void UpdateDogState243(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, 7, 7, 1, 0x7f);
}

void UpdateDogState244(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, 8, 8, 1, 0x7f);
}

void UpdateDogTouchedPose(struct DogObject *dog, s32 pose, s32 pressMask, Vec3 *point, s32 radiusScale,
                          s32 pointIndex) {
    s32 holdMask;
    s32 scale;
    s32 scale2;
    s32 scaleSquared;
    struct FieldControl *fieldControl;
    s32 moveY;
    s32 moveX;
    s32 oldMoveFrames;
    u32 moveFrames;
    u32 offFrames;
    BOOL isTimedOut;
    s32 poseFrames;
    s32 condition;
    u16 timeOut;
    struct DogTouchedPoseFrameCounts frameCounts;

    holdMask = 7;
    UpdateDogTouchStats(dog, *(s8 *) &pointIndex);
    UpdateDogTapCameraReset(dog, TRUE);
    scale = GetDogScale(dog);
    scale2 = GetDogScale(dog);
    scaleSquared = MUL_FIXED12_ROUNDED(scale2, scale);
    if (IsTouchHeldNear(gDogFieldControl, point, MUL_FIXED12_ROUNDED(scaleSquared, radiusScale)) == 0) {
        dog->mCounters.mOffPointFrames++;
    } else {
        dog->mCounters.mOffPointFrames = 0;
    }
    fieldControl = data_02159e94;
    moveY = fieldControl->mTouchMoveY;
    moveX = fieldControl->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 2) {
        dog->mCounters.mTouchMoveLevel++;
    } else {
        oldMoveFrames = dog->mCounters.mTouchMoveLevel;
        if (oldMoveFrames != 0) {
            dog->mCounters.mTouchMoveLevel = oldMoveFrames - 1;
        }
    }
    UpdateDogPoseFace(dog, pose);
    if (dog->mCounters.mOffPointFrames <= 2) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    dog->mStateCounter++;
    moveFrames = dog->mCounters.mTouchMoveLevel;
    if (pose == 1) {
        holdMask = 3;
    }
    if (moveFrames > 0x28) {
        RewardDogCommandedTrick(dog, *(s8 *) &pointIndex);
    }
    if (IsDogDoingTrick(dog, 1) != 0) {
        if (gFieldSetup->mUnk_00 != 0x11) {
            SetDogCommandedTrick(dog, FindDogTrickSlot(dog, (u16) (dog->mAction - 0xc), dog->mActionVariant));
            SetDogActionIfFree(dog, 0xe, (pose + 1) & 0xff);
        } else {
            ClearDogAction(dog);
        }
    }
    if (SetDogPoseActionState(dog, pose) != 0) {
        return;
    }
    if (IsDogTargetingCamera(dog) == 0 || IsDogOutOfFocus(dog) != 0) {
        SetDogPoseEndState(dog, pose);
        return;
    }
    if (IsDogTouchEffectActive(dog->mDogIndex) != 0) {
        SetDogState272(dog, pose);
        return;
    }
    if (dog->mStateFrames == 2 && dog->mCounters.mOffPointFrames != 0) {
        ApplyDogTouchEffect(dog);
        SetDogState(dog, (s16) (pose + 0x13d));
        return;
    }
    offFrames = dog->mCounters.mOffPointFrames;
    if (offFrames > 0x14 || (reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        SetDogState(dog, (s16) (pose + 0xec));
        return;
    }
    if (((data_02159e94->mTouch.mFlags & 2) != 0 || offFrames > 1) &&
        TryStartDogTouchState(dog, pose, pressMask, holdMask) != 0) {
        return;
    }
    if (func_0202df7c(dog) != 0) {
        isTimedOut = FALSE;
    } else {
        poseFrames = dog->mStateCounter;
        frameCounts = gDogTouchedPoseFrameCounts;
        condition = dog->mConditionKind;
        timeOut = frameCounts.mFrameCounts[dog->mKind];
        switch (condition) {
            case 5:
                timeOut += 0x12c;
                break;
            case 4:
                timeOut += 0x12c;
                break;
            case 1:
            case 2:
                timeOut -= 0x12c;
                break;
        }
        if (gFieldSetup->mUnk_00 == 0xa) {
            timeOut -= 0x12c;
        }
        isTimedOut = poseFrames > timeOut;
    }
    if (isTimedOut != 0) {
        switch (pose) {
            case 5:
                SetDogState(dog, 0x381);
                return;
            case 6:
                SetDogState(dog, 0x382);
                return;
            case 7:
                SetDogState(dog, 0x383);
                return;
            case 8:
                SetDogState(dog, 0x384);
                return;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            default:
                SetDogState(dog, 0x385);
                return;
        }
    }
    if (dog->mCounters.mOffPointFrames > 2 && SetDogSwipeState(dog, pose) != 0) {
        return;
    }
    if (SetDogRubState(dog, pose, dog->mCounters.mTouchMoveLevel) != 0) {
        return;
    }
    TryStartDogCondition2State(dog, pose);
    return;
}
