#include "ov003/code_0215b7e4.h"
#include "main/code_02111ea4.h"

void EnterDogTurningLessonNotYetDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mNextAnimIds[1] = 0x43;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 4);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ea;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 5);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1eb;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 6);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ec;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 7);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonNotYetBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ed;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 8);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogTurningLessonFailedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1ee;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 0);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogTurningLessonFailedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 1);
    StartDogSurroundEffect_inline(dog);
}
