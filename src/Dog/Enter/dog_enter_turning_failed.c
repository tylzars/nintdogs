#include "Dog/Enter/dog_enter_turning_failed.h"
#include "Field/time_of_day_light.h"
#include "System/clock_and_touch.h"

void EnterDogTurningLessonFailedStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_B;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_STAND_B);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_B;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_SIT);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_DOWN);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_C;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_LIE_L);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATR_ST_C;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_LIE_R);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_D;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_BELLY_UP_L);
    StartDogSurroundEffect_inline(dog);
}
