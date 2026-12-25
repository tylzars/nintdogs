#include "ov003/code_0215b7e4.h"
#include "main/code_02111ea4.h"
#include "code_02006fd8.h"

void EnterDogTurningLessonNotYetDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 4);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_LIEL_B;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 5);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_LIER_B;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 6);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOML_B;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 7);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOMR_B;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 8);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonFailedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_A;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 0);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 1);
    StartDogSurroundEffect_inline(dog);
}
