#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Field/field_items_and_touch.h"

void UpdateDogBowlState(struct DogObject *dog, const s16 *eventFrames, BOOL altDrift);
void UpdateDogBowlEatA(struct DogObject *dog);
void UpdateDogBowlEatB(struct DogObject *dog);
void UpdateDogBowlTouchedSitDown(struct DogObject *dog);
void UpdateDogTouchedAtBowlState(struct DogObject *dog);
void UpdateDogBowlTouchedSitHeadShake(struct DogObject *dog);
void UpdateDogBowlTouchedSit(struct DogObject *dog);
void UpdateDogBowlWalkBackwardSated(struct DogObject *dog);
void UpdateDogBowlWalkBackwardEmpty(struct DogObject *dog);
void UpdateDogBowlSitDownLeft(struct DogObject *dog);
void UpdateDogBowlSitDownRight(struct DogObject *dog);
void UpdateDogBowlSmell(struct DogObject *dog);
void UpdateDogBowlEatEmpty(struct DogObject *dog);

static inline BOOL IsTouchHeldNearDog_inline(struct DogObject *dog) {
    s32 scale;
    s32 otherScale;
    s32 squaredScale;

    scale = GetDogScale(dog);
    otherScale = GetDogScale(dog);
    squaredScale = MUL_FIXED12_ROUNDED(otherScale, scale);
    return IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos, MUL_FIXED12_ROUNDED(squaredScale, 0x1004));
}
