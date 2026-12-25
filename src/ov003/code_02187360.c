#include "ov003/code_02187360.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02189794.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c834.h"

BOOL UpdateDogPoseState(struct DogObject *dog, s32 pose, s32 pressMask, BOOL isDone) {
    s32 touchedSpot;
    BOOL isTouchState;

    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    isTouchState = SetDogTouchActionState(dog, pose) ? TRUE : TryStartDogTouchState(dog, pose, pressMask, 0) != 0;
    if (isTouchState) {
        return TRUE;
    }
    if (isDone) {
        if (IsMode11Settle4Dog(dog)) {
            SetDogState(dog, (s16) (pose + 0xec));
            return TRUE;
        }
        if (dog->mConditionKind == 2) {
            switch (pose) {
                case DOG_POSE_LIE_L:
                    SetDogState(dog, DOG_STATE_POSE_LIE_LEFT_TO_STAND);
                    break;
                case DOG_POSE_LIE_R:
                    SetDogState(dog, DOG_STATE_POSE_LIE_RIGHT_TO_STAND);
                    break;
                case DOG_POSE_BELLY_UP_L:
                    SetDogState(dog, DOG_STATE_POSE_BELLY_UP_LEFT_TO_STAND);
                    break;
                case DOG_POSE_BELLY_UP_R:
                    SetDogState(dog, DOG_STATE_POSE_BELLY_UP_RIGHT_TO_STAND);
                    break;
                case DOG_POSE_STAND:
                case DOG_POSE_STAND_A:
                case DOG_POSE_STAND_B:
                case DOG_POSE_SIT:
                case DOG_POSE_DOWN:
                default:
                    SetDogState(dog, DOG_STATE_POSE_THREATEN);
                    break;
            }
        } else {
            SetDogState(dog, (s16) (pose + 0xec));
            return TRUE;
        }
    }
    return FALSE;
}

void UpdateDogHeadShakeStand(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, isTimeUp);
}

void UpdateDogHeadShakeStandA(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, DOG_POSE_STAND_A, 0x1f, isTimeUp);
}

void UpdateDogHeadShakeStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogHeadShakeSit(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, isTimeUp);
}

void UpdateDogHeadShakeDown(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, isTimeUp);
}

void UpdateDogHeadShakeLieLeft(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, DOG_POSE_LIE_L, 0x57, isTimeUp);
}

void UpdateDogHeadShakeLieRight(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, DOG_POSE_LIE_R, 0x2f, isTimeUp);
}

void UpdateDogHeadShakeBellyUpLeft(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_L, 0x7f, isTimeUp);
}

void UpdateDogHeadShakeBellyUpRight(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_R, 0x7f, isTimeUp);
}

void UpdateDogFungOrUpStand(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, isAnimEnd);
}

void UpdateDogFungOrUpStandA(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_STAND_A, 0x1f, IsDogLayerAnimAtEnd(dog, 1));
}

void UpdateDogFungOrUpStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogFungOrUpSit(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, isAnimEnd);
}

void UpdateDogFungOrUpDown(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, isAnimEnd);
}
