#include "ov003/code_0215abe4.h"
#include "main/code_02111ea4.h"
#include "code_02006fd8.h"

void EnterDogTurningLessonFailedStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_B;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 2);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_B;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 3);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 4);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_C;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 5);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATR_ST_C;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 6);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_D;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 7);
    StartDogSurroundEffect_inline(dog);
}
