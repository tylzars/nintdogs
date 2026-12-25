#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct Unkov003_0215bbe8Z;

struct Unkov003_0215bbe8Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

void func_ov003_0215b7e4(struct DogObject *a0);
void func_ov003_0215b9e8(struct DogObject *a0);
void func_ov003_0215bbe8(struct DogObject *a0);
void func_ov003_0215bd68(struct DogObject *a0);
void func_ov003_0215bee4(struct DogObject *a0);
void func_ov003_0215c064(struct DogObject *a0);
void func_ov003_0215c1e4(struct DogObject *a0);

#include "main/code_020208f4.h"
#include "code_0208e824.h"

static inline void StartDogOverheadEffect_inline(struct DogObject *dog) {
    s32 scale;
    struct Unkov003_0215bbe8Z *emitPos;
    struct Unkov003_0215bbe8Z above;

    above.mUnk_00 = dog->mHeadPos;
    scale = func_02028120(dog);
    emitPos = &above;
    above.mUnk_00.y = above.mUnk_00.y + MUL_FIXED12_ROUNDED_S64(scale, 0x1ccd);
    dog->mEventVector = emitPos->mUnk_00;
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
