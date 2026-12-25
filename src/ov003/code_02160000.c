#include "ov003/code_02160000.h"
#include "ov003/code_0215b7e4.h"

void EnterDogLessonNotYetDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = 0x43;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[6]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ea;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[7]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1eb;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[8]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSleepLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mNextAnimIds[1] = 0x45;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[9]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSleepRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mNextAnimIds[1] = 0x46;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[10]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSleepLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6c;
    dog->mNextAnimIds[1] = 0x45;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[11]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSleepRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6d;
    dog->mNextAnimIds[1] = 0x46;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[12]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ec;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[13]);
    StartDogOverheadEffect_inline(dog);
}
