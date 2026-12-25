#include "ov003/code_02161888.h"
#include "code_0208cc84.h"
#include "main/code_02111ea4.h"
#include "code_02006fd8.h"

void EnterDogWaitAfterLearning(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLessonLearnedStand(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[0]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedSit(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[1]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedSitLeft(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[2]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedSitRight(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[3]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedDown(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[4]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedDownLeft(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[5]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedDownRight(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[6]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedLieLeft(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[7]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedLieRight(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[8]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedSleepLeftA(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[9]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogLessonLearnedSleepRightA(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[10]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}
