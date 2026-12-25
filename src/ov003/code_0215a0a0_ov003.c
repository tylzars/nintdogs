#include "ov003/code_0215a0a0_ov003.h"
#include "main/code_02111ea4.h"
#include "code_02006fd8.h"

void EnterDogTurningLessonFailedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATR_ST_D;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, DOG_POSE_BELLY_UP_R);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x3f,
                          gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x40,
                          gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x41,
                          gAboveDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x42,
                          gLeftOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x43,
                          gLeftOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x44,
                          gLeftOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x45,
                          gRightOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x46,
                          gRightOfDogEmitterCallbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x47,
                          gRightOfDogEmitterCallbacks[dog->mDogIndex]);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(COMMON_SOUND_DOG_SURROUND_EFFECT);
}

void EnterDogTurningLessonOtherTrickStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    StartDogActionCameraEffect_inline(dog, 0);
}

void EnterDogTurningLessonOtherTrickStandA(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    StartDogActionCameraEffect_inline(dog, 1);
}

void EnterDogTurningLessonOtherTrickStandB(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_STAND_B;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    StartDogActionCameraEffect_inline(dog, 2);
}

void EnterDogTurningLessonOtherTrickSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_B;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    StartDogActionCameraEffect_inline(dog, 3);
}

void EnterDogTurningLessonOtherTrickDown(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    StartDogActionCameraEffect_inline(dog, 4);
}

void EnterDogTurningLessonOtherTrickLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_C;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    StartDogActionCameraEffect_inline(dog, 5);
}

void EnterDogTurningLessonOtherTrickLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATR_ST_C;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    StartDogActionCameraEffect_inline(dog, 6);
}

void EnterDogTurningLessonOtherTrickBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_D;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    StartDogActionCameraEffect_inline(dog, 7);
}

void EnterDogTurningLessonOtherTrickBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATR_ST_D;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    StartDogActionCameraEffect_inline(dog, 8);
}
