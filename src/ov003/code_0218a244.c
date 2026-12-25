#include "ov003/code_0218a244.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "registers.h"
#include "main/code_020dc7dc.h"
#include "ov003/code_02172200.h"

BOOL SetDogStateByTouchSide(struct DogObject *dog) {
    s32 conditionKind;
    s32 kind;
    s32 offsetXKind2;
    s32 sideXKind2;
    s32 offsetZKind2;
    s32 sideZKind2;
    s32 offsetXKind0;
    s32 sideXKind0;
    s32 offsetZKind0;
    s32 sideZKind0;
    s32 offsetXCondition1;
    s32 sideXCondition1;
    s32 offsetZCondition1;
    s32 sideZCondition1;
    s32 offsetXCondition2;
    s32 sideXCondition2;
    s32 offsetZCondition2;
    s32 sideZCondition2;
    s32 offsetXCondition3;
    s32 sideXCondition3;
    s32 offsetZCondition3;
    s32 sideZCondition3;
    s32 offsetXCondition4;
    s32 sideXCondition4;
    s32 offsetZCondition4;
    s32 sideZCondition4;
    s32 offsetXCondition5;
    s32 sideXCondition5;
    s32 offsetZCondition5;
    s32 sideZCondition5;
    Vec3 touchPosKind2;
    Vec3 touchPosKind0;
    Vec3 touchPosCondition1;
    Vec3 touchPosCondition2;
    Vec3 touchPosCondition3;
    Vec3 touchPosCondition4;
    Vec3 touchPosCondition5;

    conditionKind = dog->mConditionKind;
    switch (conditionKind) {
        case DOG_CONDITION_NORMAL:
            kind = dog->mKind;
            switch (kind) {
                case 2:
                case 3:
                case 4:
                    touchPosKind2 = gFieldControl->mTouchPos;
                    offsetXKind2 = touchPosKind2.x - dog->mPos.x;
                    sideXKind2 = dog->mSideAxis.x;
                    offsetZKind2 = touchPosKind2.z - dog->mPos.z;
                    sideZKind2 = dog->mSideAxis.z;
                    if (MUL_FIXED12_ROUNDED(offsetXKind2, sideXKind2) + MUL_FIXED12_ROUNDED(offsetZKind2, sideZKind2) >
                        0) {
                        SetDogState(dog, DOG_STATE_UP_WALK_LEFT);
                        return TRUE;
                    }
                    SetDogState(dog, DOG_STATE_UP_WALK_RIGHT);
                    return TRUE;
                case 0:
                case 1:
                    touchPosKind0 = gFieldControl->mTouchPos;
                    offsetXKind0 = touchPosKind0.x - dog->mPos.x;
                    sideXKind0 = dog->mSideAxis.x;
                    offsetZKind0 = touchPosKind0.z - dog->mPos.z;
                    sideZKind0 = dog->mSideAxis.z;
                    if (MUL_FIXED12_ROUNDED(offsetXKind0, sideXKind0) + MUL_FIXED12_ROUNDED(offsetZKind0, sideZKind0) >
                        0) {
                        SetDogState(dog, DOG_STATE_UP_C_TOUCH_LEFT);
                        return TRUE;
                    }
                    SetDogState(dog, DOG_STATE_UP_C_TOUCH_RIGHT);
                    return TRUE;
                default:
                    return FALSE;
            }
        case DOG_CONDITION_HAPPY:
            touchPosCondition1 = gFieldControl->mTouchPos;
            offsetXCondition1 = touchPosCondition1.x - dog->mPos.x;
            sideXCondition1 = dog->mSideAxis.x;
            offsetZCondition1 = touchPosCondition1.z - dog->mPos.z;
            sideZCondition1 = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(offsetXCondition1, sideXCondition1) +
                    MUL_FIXED12_ROUNDED(offsetZCondition1, sideZCondition1) >
                0) {
                SetDogState(dog, DOG_STATE_UP_C_TOUCH_LEFT);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_UP_C_TOUCH_RIGHT);
            return TRUE;
        case 2:
            touchPosCondition2 = gFieldControl->mTouchPos;
            offsetXCondition2 = touchPosCondition2.x - dog->mPos.x;
            sideXCondition2 = dog->mSideAxis.x;
            offsetZCondition2 = touchPosCondition2.z - dog->mPos.z;
            sideZCondition2 = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(offsetXCondition2, sideXCondition2) +
                    MUL_FIXED12_ROUNDED(offsetZCondition2, sideZCondition2) >
                0) {
                SetDogState(dog, DOG_STATE_UP_WALK_LEFT);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_UP_WALK_RIGHT);
            return TRUE;
        case 3:
            touchPosCondition3 = gFieldControl->mTouchPos;
            offsetXCondition3 = touchPosCondition3.x - dog->mPos.x;
            sideXCondition3 = dog->mSideAxis.x;
            offsetZCondition3 = touchPosCondition3.z - dog->mPos.z;
            sideZCondition3 = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(offsetXCondition3, sideXCondition3) +
                    MUL_FIXED12_ROUNDED(offsetZCondition3, sideZCondition3) >
                0) {
                SetDogState(dog, DOG_STATE_UP_WALK_LEFT);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_UP_WALK_RIGHT);
            return TRUE;
        case DOG_CONDITION_RECOVERING:
            touchPosCondition4 = gFieldControl->mTouchPos;
            offsetXCondition4 = touchPosCondition4.x - dog->mPos.x;
            sideXCondition4 = dog->mSideAxis.x;
            offsetZCondition4 = touchPosCondition4.z - dog->mPos.z;
            sideZCondition4 = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(offsetXCondition4, sideXCondition4) +
                    MUL_FIXED12_ROUNDED(offsetZCondition4, sideZCondition4) >
                0) {
                SetDogState(dog, DOG_STATE_UP_WALK_LEFT);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_UP_WALK_RIGHT);
            return TRUE;
        case DOG_CONDITION_SLEEPY:
            if (dog->mWinkKind == DOG_WINK_A_HOLD_EARLY) {
                return FALSE;
            }
            touchPosCondition5 = gFieldControl->mTouchPos;
            offsetXCondition5 = touchPosCondition5.x - dog->mPos.x;
            sideXCondition5 = dog->mSideAxis.x;
            offsetZCondition5 = touchPosCondition5.z - dog->mPos.z;
            sideZCondition5 = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(offsetXCondition5, sideXCondition5) +
                    MUL_FIXED12_ROUNDED(offsetZCondition5, sideZCondition5) >
                0) {
                SetDogState(dog, DOG_STATE_UP_WALK_LEFT);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_UP_WALK_RIGHT);
            return TRUE;
        default:
            return FALSE;
    }
}

BOOL SetDogStateByFacing(struct DogObject *dog, s32 pose) {
    struct FacingOffsetVec *cameraOffset;
    s32 facing;
    struct FacingOffsetVec offsetStorage;

    cameraOffset = &offsetStorage;
    cameraOffset->mOffset = gFieldControl->mCamera->mCamera.mPos;
    VEC_Subtract(&cameraOffset->mOffset, &dog->mPos, &cameraOffset->mOffset);
    facing = GetFrontOrSideSector(&offsetStorage.mOffset, &dog->mFrontAxis, &dog->mSideAxis);
    dog->mReturnState = pose;
    if (TryStopDogRun(dog)) {
        return TRUE;
    }
    if (dog->mCurrentKind == 7) {
        switch (pose) {
            case DOG_SUB_POSE_STAND:
                if (facing == 1) {
                    SetDogState(dog, DOG_STATE_RES_LEFT_B_TO_SHAKE);
                } else {
                    SetDogState(dog, DOG_STATE_RES_RIGHT_B_TO_SHAKE);
                }
                return TRUE;
            case DOG_SUB_POSE_SIT:
            case DOG_SUB_POSE_SIT_L:
            case DOG_SUB_POSE_SIT_R:
                if (facing == 1) {
                    SetDogState(dog, DOG_STATE_RES_LEFT_C_TO_SHAKE);
                } else {
                    SetDogState(dog, DOG_STATE_RES_RIGHT_C_TO_SHAKE);
                }
                return TRUE;
        }
    }
    SetDogState(dog, (s16) (facing + ((pose << 2) + 0x318)));
    return TRUE;
}

BOOL SetDogReturnState(struct DogObject *dog, s32 useFallback, s32 fallbackState) {
    u32 returnState;

    if (dog->mConditionKind == 2) {
        if (useFallback == 0) {
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogState(dog, DOG_STATE_RETURN_RUN_BACKWARD);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_RETURN_TURN_POOP);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_RETURN_BITE);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_RETURN_HOP_B);
                    return TRUE;
            }
        } else {
            SetDogState(dog, fallbackState);
            return TRUE;
        }
    }
    returnState = dog->mReturnState;
    if (returnState >= 0xf) {
        return FALSE;
    }
    SetDogState(dog, (s16) returnState);
    return TRUE;
}

void UpdateDogTouchStats(struct DogObject *dog, s32 pointIndex) {
    struct FieldControl *view;
    s32 moveX;
    s32 moveY;
    BOOL chanceHit;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    view = gFieldControl;
    if ((view->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        return;
    }
    moveY = view->mTouchMoveY;
    moveX = view->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 0xa) {
        dog->mTouchMoveFrames++;
        if (dog->mTouchMoveFrames >= 0x258) {
            dog->mTouchMoveFrames = 0;
            AddDogDriftStat(dog, 0, 0x19);
            AddDogDriftStat(dog, 1, 0x19);
            AddDogDriftStat(dog, 3, -0x19);
            AddDogDriftStat(dog, 4, -0x19);
        }
        AddDogStat(dog, 1, 0x1e);
        AddDogStat(dog, DOG_STAT_SLEEPINESS, -3);
        return;
    }
    dog->mTouchStillFrames++;
    if (dog->mTouchStillFrames >= 0x3c) {
        dog->mTouchStillFrames = 0;
        AddDogCondition2Level(dog, -0x14);
    }
    dog->mTouchStillLongFrames++;
    if (dog->mTouchStillLongFrames >= 0x258) {
        dog->mTouchStillLongFrames = 0;
        AddDogDriftStat(dog, 0, -0x19);
        AddDogDriftStat(dog, 1, -0x19);
        AddDogDriftStat(dog, 2, 0x19);
        AddDogDriftStat(dog, 3, 0x19);
        AddDogDriftStat(dog, 4, 0x19);
        chanceHit = PickRandomBelow_inline(0xa) == 0;
        StartDogPetEffect(dog, dog->mDogIndex, pointIndex, 0x14, chanceHit);
    }
    AddDogStat(dog, 1, -0xa);
    AddDogStat(dog, 5, -0xa);
    AddDogStat(dog, DOG_STAT_SLEEPINESS, 1);
}
