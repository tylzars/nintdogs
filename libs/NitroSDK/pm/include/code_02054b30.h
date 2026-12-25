#pragma once

#include "types.h"
#include "main/code_020208f4.h"

struct DogObject;

BOOL PickDogOtherDogStateByCondition(struct DogObject *dog, struct DogObject *otherDog, s32 extraRollRange);
BOOL PickDogEvent7State(struct DogObject *dog);
BOOL PickDogEvent8State(struct DogObject *dog);
BOOL PickDogApproachDogNextAt180(struct DogObject *dog, struct DogObject *otherDog);

static inline BOOL TryStartDogApproachDog_inline(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 1) == 0) {
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        return FALSE;
    }
    switch (PickRandomBelow_inline(2)) {
        case 0:
            SetDogState(dog, DOG_STATE_APPROACH_DOG);
            return TRUE;
        case 1:
            SetDogState(dog, DOG_STATE_APPROACH_DOG_SECOND_POINT);
            return TRUE;
        default:
            return FALSE;
    }
}
