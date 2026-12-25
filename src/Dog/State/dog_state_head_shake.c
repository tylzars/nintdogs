#include "Dog/State/dog_state_head_shake.h"
#include "Dog/State/dog_state_settle_sitting.h"
#include "Dog/dog_face_and_focus.h"
#include "Dog/State/dog_state_piano_queue.h"

BOOL UpdateDogPoseState(struct DogObject *dog, s32 pose, s32 pressMask, BOOL isDone) {
    BOOL isTouchState;

    UpdateDogTouchCursor_inline(dog);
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
    UpdateDogPoseState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, dog->mStateFrames > 0x3c);
}

void UpdateDogHeadShakeStandA(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_STAND_A, 0x1f, dog->mStateFrames > 0x3c);
}

void UpdateDogHeadShakeStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogHeadShakeSit(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, dog->mStateFrames > 0x3c);
}

void UpdateDogHeadShakeDown(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, dog->mStateFrames > 0x3c);
}

void UpdateDogHeadShakeLieLeft(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_LIE_L, 0x57, dog->mStateFrames > 0x3c);
}

void UpdateDogHeadShakeLieRight(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_LIE_R, 0x2f, dog->mStateFrames > 0x3c);
}

void UpdateDogHeadShakeBellyUpLeft(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_L, 0x7f, dog->mStateFrames > 0x3c);
}

void UpdateDogHeadShakeBellyUpRight(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_R, 0x7f, dog->mStateFrames > 0x3c);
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
