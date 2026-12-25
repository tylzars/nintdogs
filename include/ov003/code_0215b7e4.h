#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct DogEmitterPos;

struct DogEmitterPos {
    /* 0 */ Vec3 mPos;
    /* c */ s32 pad_0c[1];
};

void EnterDogState300(struct DogObject *dog);
void EnterDogState299(struct DogObject *dog);
void EnterDogState298(struct DogObject *dog);
void EnterDogState297(struct DogObject *dog);
void EnterDogState296(struct DogObject *dog);
void EnterDogState295(struct DogObject *dog);
void EnterDogState294(struct DogObject *dog);

#include "main/code_020208f4.h"
#include "code_0208e824.h"

static inline void StartDogOverheadEffect_inline(struct DogObject *dog) {
    s32 scale;
    struct DogEmitterPos *emitPos;
    struct DogEmitterPos above;

    above.mPos = dog->mHeadPos;
    scale = GetDogScale(dog);
    emitPos = &above;
    above.mPos.y = above.mPos.y + MUL_FIXED12_ROUNDED_S64(scale, 0x1ccd);
    dog->mEventVector = emitPos->mPos;
    CreateDogSizedEmitter(dog, 0x4f, 0, emitPos, 1);
    CreateDogSizedEmitter(dog, 0x49, 0, &above, 1);
    CreateDogSizedEmitter(dog, 0x4a, 0, &above, 1);
    CreateDogSizedEmitter(dog, 0x4b, 0, &above, 1);
    CreateDogSizedEmitter(dog, 0x4c, 0, &above, 1);
    CreateDogSizedEmitter(dog, 0x4d, 0, &above, 1);
    CreateDogSizedEmitter(dog, 0x4e, 0, &above, 1);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(0x45);
}
