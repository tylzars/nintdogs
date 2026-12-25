#include "ov003/code_02160c50.h"
#include "code_0208cc84.h"
#include "ov003/code_0215b7e4.h"
#include "main/code_02111ea4.h"
#include "code_02006fd8.h"

static inline void StartDogLearnedEffect_inline(struct DogObject *dog) {
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedSleepLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[11]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedSleepRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[12]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOML_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[13]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOMR_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[14]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonNotYetStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[0]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_SIT_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[1]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_SIT_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[2]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_SIT_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[3]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[4]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[5]);
    StartDogOverheadEffect_inline(dog);
}
