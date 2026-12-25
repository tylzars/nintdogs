#include "ov003/code_0215cfe0.h"
#include "main/code_02111ea4.h"

void EnterDogLessonOtherTrickSitRight(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x29;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x4d;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[3]);
}

void EnterDogLessonOtherTrickDown(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[4]);
}

void EnterDogLessonOtherTrickDownLeft(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[5]);
}

void EnterDogLessonOtherTrickDownRight(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[6]);
}

void EnterDogLessonOtherTrickLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f2;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[7]);
}

void EnterDogLessonOtherTrickLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f4;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[8]);
}

void EnterDogLessonOtherTrickSleepLeftA(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x6a;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x51;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[9]);
}

void EnterDogLessonOtherTrickSleepRightA(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x6b;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x55;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[10]);
}

void EnterDogLessonOtherTrickSleepLeftB(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x6c;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x51;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[11]);
}

void EnterDogLessonOtherTrickSleepRightB(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x6d;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x55;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[12]);
}

void EnterDogLessonOtherTrickBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f6;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[13]);
}

void EnterDogLessonOtherTrickBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f8;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[14]);
}
