#include "Dog/State/dog_state_circling.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

void UpdateDogTailCircleState(struct DogObject *dog) {
    BOOL isDoingTrick;
    s32 variant;
    s32 waitFrames;
    s32 holdFrames;

    isDoingTrick = IsDogDoingTrick(dog, DOG_TRICK_CIRCLE);
    dog->mLookTargetPos = dog->mTailTipPos;
    if (dog->mSwingKind == DOG_SWING_HELD_MINUS) {
        dog->mMoveTargetPos.x = dog->mPos.x + (dog->mSideAxis.x - (dog->mFrontAxis.x << 1));
        dog->mMoveTargetPos.y = dog->mPos.y;
        dog->mMoveTargetPos.z = dog->mPos.z + (dog->mSideAxis.z - (dog->mFrontAxis.z << 1));
    } else {
        dog->mMoveTargetPos.x = dog->mPos.x - (dog->mSideAxis.x + (dog->mFrontAxis.x << 1));
        dog->mMoveTargetPos.y = dog->mPos.y;
        dog->mMoveTargetPos.z = dog->mPos.z - (dog->mSideAxis.z + (dog->mFrontAxis.z << 1));
    }
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    StartDogBaseAnim(dog);
    if (dog->mAction == FIELD_MODE_DISC_DOG_COMPE) {
        ClearDogAction(dog);
    }
    if (!isDoingTrick && SetDogPoseActionState(dog, DOG_POSE_STAND)) {
        return;
    }
    if (dog->mIsTrickCommanded && isDoingTrick) {
        dog->mTrickHeldFrames++;
        holdFrames = GetDogTrickHoldFrames(dog);
        if (dog->mStateFrames <= holdFrames) {
            return;
        }
        SetDogStateByRandomLevel_inline(dog);
    } else if (isDoingTrick) {
        variant = dog->mActionVariant;
        waitFrames = 0x32;
        switch (variant) {
            case FIELD_MODE_DISC_DOG_COMPE:
            case 2:
                waitFrames = 0x32;
                break;
            case 3:
            case 4:
                waitFrames = 0x26;
                break;
            case 5:
            case 6:
                waitFrames = 0x14;
                break;
            case 7:
            case 8:
                waitFrames = 0xf;
                break;
        }
        if (dog->mStateFrames <= waitFrames) {
            return;
        }
        SetDogStateByRandomLevel_inline(dog);
    } else {
        if ((u32) dog->mStateFrames <= 0xc8) {
            return;
        }
        SetDogStateByRandomLevel_inline(dog);
    }
}

void UpdateDogCircleStartWalkLeft(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_WALK);
}

void UpdateDogCircleStartWalkRight(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_WALK);
}

void UpdateDogCircleStartTrotLeft(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_TROT);
}

void UpdateDogCircleStartTrotRight(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_TROT);
}

void UpdateDogCircleStartRunALeft(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_RUN_A);
}

void UpdateDogCircleStartRunARight(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_RUN_A);
}

void UpdateDogCircleStartRunBLeft(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_RUN_B);
}

void UpdateDogCircleStartRunBRight(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_RUN_B);
}

void UpdateDogCircleWalk(struct DogObject *dog) {
    UpdateDogTailCircleState(dog);
}

void UpdateDogCircleTrot(struct DogObject *dog) {
    UpdateDogTailCircleState(dog);
}

void UpdateDogCircleRunA(struct DogObject *dog) {
    UpdateDogTailCircleState(dog);
}

void UpdateDogCircleRunB(struct DogObject *dog) {
    UpdateDogTailCircleState(dog);
}

enum DogAnchorOffset { DOG_ANCHOR_OFFSET_UNUSED };
