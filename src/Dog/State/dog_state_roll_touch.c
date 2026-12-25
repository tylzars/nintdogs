#include "Dog/State/dog_state_roll_touch.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/State/dog_state_roll_over.h"

static inline void UpdateDogPoseUntilAnimEnd_inline(struct DogObject *dog) {
    BOOL isAtEnd;

    isAtEnd = IsDogAnimAtEnd(dog);
    if (UpdateDogPoseTouchState(dog, (s16) (dog->mEventValue + 7), FALSE)) {
        return;
    }
    if (!isAtEnd) {
        return;
    }
    if (dog->mEventValue == 0) {
        SetDogState(dog, DOG_STATE_LIE_BL_BELLY_UP_RIGHT_A);
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_BL_BELLY_UP_LEFT_A);
}

static inline void UpdateDogPoseUntilFrame_inline(struct DogObject *dog, s32 frame) {
    if (UpdateDogPoseTouchState(dog, (s16) (dog->mEventValue + 5), FALSE)) {
        return;
    }
    if (!IsDogAnimFrameAtLeast(dog, frame)) {
        return;
    }
    SetDogState(dog, (s16) (dog->mEventValue + 0x211));
}

void UpdateDogLieBLBellyUpRightH(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogLieBLBellyUpLeftH(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogLieBLBellyUpRightL(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogLieBLBellyUpLeftL(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogLieBLTouchBodyBellyUpLeft(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogLieBLTouchBodyBellyUpRight(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogLieBLTouchLeftPaw(struct DogObject *dog) {
    UpdateDogPoseUntilFrame_inline(dog, 0x1c);
}

void UpdateDogLieBLTouchRightPaw(struct DogObject *dog) {
    UpdateDogPoseUntilFrame_inline(dog, 0x1c);
}

void UpdateDogLieBLLeftLeg(struct DogObject *dog) {
    UpdateDogPoseUntilFrame_inline(dog, 0x22);
}

void UpdateDogLieBLRightLeg(struct DogObject *dog) {
    UpdateDogPoseUntilFrame_inline(dog, 0x22);
}

void UpdateDogLieBLQuitBellyUpLeft(struct DogObject *dog) {
    if (!IsDogAnimFrameAtLeast(dog, 0x32)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogLieBLQuitBellyUpRight(struct DogObject *dog) {
    if (!IsDogAnimFrameAtLeast(dog, 0x32)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}
