#pragma once

#include "main/code_020208f4.h"

struct DogObject;

void UpdateDogToViewSpotPickGait(struct DogObject *dog);
void UpdateDogFaceByCondition(struct DogObject *dog);

static inline void SetDogToViewSpotByConditionLevel_inline(struct DogObject *dog) {
    switch (GetDogConditionLevel(dog)) {
        case 0:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_WALK);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_TROT);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN);
            return;
        case 3:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN_FOR_SIZE);
            return;
    }
}
