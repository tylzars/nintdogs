#include "ov003/code_0215dcb8.h"
#include "main/code_02111ea4.h"
#include "code_02006fd8.h"

void EnterDogLessonFailedSleepLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_B;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[11]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSleepRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_B;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATR_ST_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[12]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_D;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[13]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATR_ST_D;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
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
    PlayCommonSound(COMMON_SOUND_DOG_SURROUND_EFFECT);
}

void EnterDogLessonOtherTrickStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[0]);
    StartDogOtherTrickEffect_inline(dog);
}

void EnterDogLessonOtherTrickSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[1]);
    StartDogOtherTrickEffect_inline(dog);
}

void EnterDogLessonOtherTrickSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[2]);
    StartDogOtherTrickEffect_inline(dog);
}
