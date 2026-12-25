#pragma once

#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0208e824.h"
#include "code_0208cc84.h"
#include "main/code_02111ea4.h"

struct DogEmitterPos {
    /* 0 */ Vec3 mPos;
    /* c */ s32 pad_0c[1];
};

void EnterDogTurningLessonNotYetDown(struct DogObject *dog);
void EnterDogTurningLessonNotYetLieLeft(struct DogObject *dog);
void EnterDogTurningLessonNotYetLieRight(struct DogObject *dog);
void EnterDogTurningLessonNotYetBellyUpLeft(struct DogObject *dog);
void EnterDogTurningLessonNotYetBellyUpRight(struct DogObject *dog);
void EnterDogTurningLessonFailedStand(struct DogObject *dog);
void EnterDogTurningLessonFailedStandA(struct DogObject *dog);

static inline void StartDogOverheadEffect_inline(struct DogObject *dog) {
    s32 scale;
    struct DogEmitterPos *emitPos;
    struct DogEmitterPos above;

    above.mPos = dog->mHeadPos;
    scale = GetDogScale(dog);
    emitPos = &above;
    above.mPos.y = above.mPos.y + MUL_FIXED12_ROUNDED_S64(scale, 0x1ccd);
    dog->mEventVector = emitPos->mPos;
    CreateDogSizedEmitter(dog, 0x4f, DOG_EMITTER_ANCHOR_WORLD, emitPos, 1);
    CreateDogSizedEmitter(dog, 0x49, DOG_EMITTER_ANCHOR_WORLD, &above, 1);
    CreateDogSizedEmitter(dog, 0x4a, DOG_EMITTER_ANCHOR_WORLD, &above, 1);
    CreateDogSizedEmitter(dog, 0x4b, DOG_EMITTER_ANCHOR_WORLD, &above, 1);
    CreateDogSizedEmitter(dog, 0x4c, DOG_EMITTER_ANCHOR_WORLD, &above, 1);
    CreateDogSizedEmitter(dog, 0x4d, DOG_EMITTER_ANCHOR_WORLD, &above, 1);
    CreateDogSizedEmitter(dog, 0x4e, DOG_EMITTER_ANCHOR_WORLD, &above, 1);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(COMMON_SOUND_DOG_SIZED_EFFECT);
}

static inline void StartDogLearnedEffect_inline(struct DogObject *dog) {
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(MUSIC_SEQ_TRICK_JINGLE, 0x7f);
    ClearDogTrickCandidate(dog);
}
