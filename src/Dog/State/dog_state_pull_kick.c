#include "Dog/State/dog_state_pull_kick.h"
#include "ov004/dog_walk_road.h"
#include "vector_add_subtract_dot.h"

static inline void UpdateDogWalkPulledDrag_inline(struct DogObject *dog) {
    Vec3 offset;

    HoldDogWalkRoad_inline(dog);
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_PULLED_BELLY_UP_LEFT_START_C);
}

void UpdateDogWalkPulledBellyUpLeftB(struct DogObject *dog) {
    UpdateDogWalkPulledDrag_inline(dog);
}

void UpdateDogWalkPulledBellyUpLeftA(struct DogObject *dog) {
    UpdateDogWalkPulledDrag_inline(dog);
}

void UpdateDogWalkPulledKick(struct DogObject *dog) {
    UpdateDogWalkPulledDrag_inline(dog);
}

void UpdateDogWalkPulledBellyUpLeftStartC(struct DogObject *dog) {
    Vec3 offset;

    HoldDogWalkRoad_inline(dog);
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionStateForMode(dog);
}

BOOL IsWalkMapLoaded(void) {
    return gWalkMap != NULL;
}

void ClearWalkMapPointer(void) {
    gWalkMap = NULL;
}
