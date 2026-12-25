#include "Dog/Choice/dog_touch_state_choice.h"
#include "Field/wander_box_geometry.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"
#include "Camera/field_camera_control.h"
#include "registers.h"
#include "Field/field_state_control.h"

static inline s32 GetDogTouchSide_inline(struct DogObject *dog) {
    Vec3 touchPos = gFieldControl->mTouchPos;
    s32 offsetX = touchPos.x - dog->mPos.x;
    s32 sideX = dog->mSideAxis.x;
    s32 offsetZ = touchPos.z - dog->mPos.z;
    s32 sideZ = dog->mSideAxis.z;

    return MUL_FIXED12_ROUNDED(offsetX, sideX) + MUL_FIXED12_ROUNDED(offsetZ, sideZ);
}

BOOL SetDogStateByTouchSide(struct DogObject *dog) {
    switch (dog->mConditionKind) {
        case DOG_CONDITION_NORMAL:
            switch (dog->mKind) {
                case 2:
                case 3:
                case 4:
                    if (GetDogTouchSide_inline(dog) > 0) {
                        SetDogState(dog, DOG_STATE_UP_WALK_LEFT);
                        return TRUE;
                    }
                    SetDogState(dog, DOG_STATE_UP_WALK_RIGHT);
                    return TRUE;
                case 0:
                case 1:
                    if (GetDogTouchSide_inline(dog) > 0) {
                        SetDogState(dog, DOG_STATE_UP_C_TOUCH_LEFT);
                        return TRUE;
                    }
                    SetDogState(dog, DOG_STATE_UP_C_TOUCH_RIGHT);
                    return TRUE;
                default:
                    return FALSE;
            }
        case DOG_CONDITION_HAPPY:
            if (GetDogTouchSide_inline(dog) > 0) {
                SetDogState(dog, DOG_STATE_UP_C_TOUCH_LEFT);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_UP_C_TOUCH_RIGHT);
            return TRUE;
        case 2:
            if (GetDogTouchSide_inline(dog) > 0) {
                SetDogState(dog, DOG_STATE_UP_WALK_LEFT);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_UP_WALK_RIGHT);
            return TRUE;
        case 3:
            if (GetDogTouchSide_inline(dog) > 0) {
                SetDogState(dog, DOG_STATE_UP_WALK_LEFT);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_UP_WALK_RIGHT);
            return TRUE;
        case DOG_CONDITION_RECOVERING:
            if (GetDogTouchSide_inline(dog) > 0) {
                SetDogState(dog, DOG_STATE_UP_WALK_LEFT);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_UP_WALK_RIGHT);
            return TRUE;
        case DOG_CONDITION_SLEEPY:
            if (dog->mWinkKind == DOG_WINK_A_HOLD_EARLY) {
                return FALSE;
            }
            if (GetDogTouchSide_inline(dog) > 0) {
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
    s32 facing;
    Vec3 cameraOffset;

    cameraOffset = gFieldControl->mCamera->mCamera.mPos;
    VEC_Subtract(&cameraOffset, &dog->mPos, &cameraOffset);
    facing = GetFrontOrSideSector(&cameraOffset, &dog->mFrontAxis, &dog->mSideAxis);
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
    SetDogState(dog, (s16) (facing + (pose * 4 + 0x318)));
    return TRUE;
}

BOOL SetDogReturnState(struct DogObject *dog, s32 subPose, s32 fallbackState) {
    u32 returnState;

    if (dog->mConditionKind == 2) {
        if (subPose == 0) {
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
    struct FieldControl *control;
    s32 moveX;
    s32 moveY;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    control = gFieldControl;
    if ((control->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        return;
    }
    moveY = control->mTouchMoveY;
    moveX = control->mTouchMoveX;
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
        StartDogPetEffect(dog, dog->mDogIndex, pointIndex, 0x14, PickRandomBelow_inline(0xa) == 0);
    }
    AddDogStat(dog, 1, -0xa);
    AddDogStat(dog, 5, -0xa);
    AddDogStat(dog, DOG_STAT_SLEEPINESS, 1);
}
