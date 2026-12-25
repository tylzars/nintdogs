#include "ov003/code_0215dcb8.h"
#include "main/code_02111ea4.h"

void EnterDogLessonFailedSleepLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6c;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x51;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[11]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSleepRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6d;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x55;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[12]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f6;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[13]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f8;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[14]);
    StartDogSurroundEffect_inline(dog);
}

static inline void StartDogOtherTrickEffect_inline(struct DogObject *dog) {
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x73,
                          gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x72,
                          gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x74,
                          gAboveDogEmitterCallbacks[dog->mDogIndex]);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(0x51);
}

void EnterDogLessonOtherTrickStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1ee;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[0]);
    StartDogOtherTrickEffect_inline(dog);
}

void EnterDogLessonOtherTrickSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f0;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[1]);
    StartDogOtherTrickEffect_inline(dog);
}

void EnterDogLessonOtherTrickSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x4d;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[2]);
    StartDogOtherTrickEffect_inline(dog);
}
