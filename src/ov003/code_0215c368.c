#include "ov003/code_0215c368.h"
#include "code_0208cc84.h"
#include "ov003/code_0215b7e4.h"
#include "main/code_02111ea4.h"
#include "code_02006fd8.h"

static inline void EnterDogTurningLessonLearnedCommon_inline(struct DogObject *dog, s32 pose) {
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, pose);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogTurningLessonLearnedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonLearnedCommon_inline(dog, 0);
}

void EnterDogTurningLessonLearnedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonLearnedCommon_inline(dog, 1);
}

void EnterDogTurningLessonLearnedStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonLearnedCommon_inline(dog, 2);
}

void EnterDogTurningLessonLearnedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonLearnedCommon_inline(dog, 3);
}

void EnterDogTurningLessonLearnedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonLearnedCommon_inline(dog, 4);
}

void EnterDogTurningLessonLearnedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonLearnedCommon_inline(dog, 5);
}

void EnterDogTurningLessonLearnedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonLearnedCommon_inline(dog, 6);
}

void EnterDogTurningLessonLearnedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOML_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonLearnedCommon_inline(dog, 7);
}

void EnterDogTurningLessonLearnedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOMR_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonLearnedCommon_inline(dog, 8);
}

static inline void EnterDogTurningLessonNotYetCommon_inline(struct DogObject *dog, s32 pose) {
    s32 dogScale;
    struct DogEmitterPos *posPtr;
    struct DogEmitterPos emitterPos;

    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, pose);
    emitterPos.mPos = dog->mHeadPos;
    dogScale = GetDogScale(dog);
    posPtr = &emitterPos;
    emitterPos.mPos.y = emitterPos.mPos.y + MUL_FIXED12_ROUNDED_S64(dogScale, 0x1ccd);
    dog->mEventVector = posPtr->mPos;
    CreateDogSizedEmitter(dog, 0x4f, DOG_EMITTER_ANCHOR_WORLD, posPtr, 1);
    CreateDogSizedEmitter(dog, 0x49, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4a, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4b, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4c, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4d, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4e, DOG_EMITTER_ANCHOR_WORLD, &emitterPos, 1);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(COMMON_SOUND_DOG_SIZED_EFFECT);
}

void EnterDogTurningLessonNotYetStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonNotYetCommon_inline(dog, 0);
}

void EnterDogTurningLessonNotYetStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B_SLOW_BLEND;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonNotYetCommon_inline(dog, 1);
}

void EnterDogTurningLessonNotYetStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B_SLOW_BLEND;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonNotYetCommon_inline(dog, 2);
}

void EnterDogTurningLessonNotYetSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_SIT_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    EnterDogTurningLessonNotYetCommon_inline(dog, 3);
}
