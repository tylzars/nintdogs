#include "ov003/code_0215e80c.h"
#include "main/code_02111ea4.h"

void EnterDogLessonFailedDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[5]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[6]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f2;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[7]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f4;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[8]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSleepLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x51;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[9]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSleepRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x55;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[10]);
    StartDogSurroundEffect_inline(dog);
}
