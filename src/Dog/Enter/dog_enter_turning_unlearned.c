#include "Dog/Enter/dog_enter_turning_unlearned.h"
#include "System/clock_and_touch.h"

void EnterDogTurningLessonNotYetDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_DOWN);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_LIEL_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_LIE_L);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_LIER_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_LIE_R);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOML_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_BELLY_UP_L);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOMR_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_BELLY_UP_R);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonFailedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_STAND);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_STAND_A);
    StartDogSurroundEffect_inline(dog);
}
