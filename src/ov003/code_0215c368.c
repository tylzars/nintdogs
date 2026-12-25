#include "ov003/code_0215c368.h"
#include "code_0208cc84.h"
#include "ov003/code_0215b7e4.h"
#include "main/code_02111ea4.h"

static inline void EnterDogTurningLessonLearnedCommon_inline(struct DogObject *dog, s32 pose) {
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, pose);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogTurningLessonLearnedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogTurningLessonLearnedCommon_inline(dog, 0);
}

void EnterDogTurningLessonLearnedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogTurningLessonLearnedCommon_inline(dog, 1);
}

void EnterDogTurningLessonLearnedStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogTurningLessonLearnedCommon_inline(dog, 2);
}

void EnterDogTurningLessonLearnedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogTurningLessonLearnedCommon_inline(dog, 3);
}

void EnterDogTurningLessonLearnedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogTurningLessonLearnedCommon_inline(dog, 4);
}

void EnterDogTurningLessonLearnedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogTurningLessonLearnedCommon_inline(dog, 5);
}

void EnterDogTurningLessonLearnedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogTurningLessonLearnedCommon_inline(dog, 6);
}

void EnterDogTurningLessonLearnedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e7;
    dog->mWinkKind = 4;
    EnterDogTurningLessonLearnedCommon_inline(dog, 7);
}

void EnterDogTurningLessonLearnedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e8;
    dog->mWinkKind = 4;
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
    CreateDogSizedEmitter(dog, 0x4f, 0, posPtr, 1);
    CreateDogSizedEmitter(dog, 0x49, 0, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4a, 0, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4b, 0, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4c, 0, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4d, 0, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4e, 0, &emitterPos, 1);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(0x45);
}

void EnterDogTurningLessonNotYetStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 0x43;
    dog->mWinkKind = 4;
    EnterDogTurningLessonNotYetCommon_inline(dog, 0);
}

void EnterDogTurningLessonNotYetStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    dog->mNextAnimIds[1] = 1;
    dog->mWinkKind = 4;
    EnterDogTurningLessonNotYetCommon_inline(dog, 1);
}

void EnterDogTurningLessonNotYetStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b;
    dog->mNextAnimIds[1] = 1;
    dog->mWinkKind = 4;
    EnterDogTurningLessonNotYetCommon_inline(dog, 2);
}

void EnterDogTurningLessonNotYetSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e9;
    dog->mWinkKind = 4;
    EnterDogTurningLessonNotYetCommon_inline(dog, 3);
}
