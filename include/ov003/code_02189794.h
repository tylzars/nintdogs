#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"

struct DogObject;

void func_ov003_02189794(struct DogObject *a0);
void func_ov003_02189adc(struct DogObject *a0);
void func_ov003_02189b1c(struct DogObject *a0);
void func_ov003_02189ca8(struct DogObject *a0, s32 a1);
s32 func_ov003_02189e10(struct DogObject *a0, s32 a1, s32 a2, s32 a3, u16 a4);
void func_ov003_0218a0f0(struct DogObject *a0, s32 a1);

static inline void UpdateDogTouch569(struct DogObject *dog) {
    if (IsTouchHeldNear(gDogFieldControl, &dog->mUnk_378,
                        MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x1004)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, &dog->mUnk_384,
                        MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x14d2)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, dog->mUnk_348, MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x14d2)) !=
            0) {
        dog->mCounters.mUnk_1c = 0;
        dog->mCounters.mUnk_1e = 1;
    } else {
        dog->mCounters.mUnk_1c = 1;
        dog->mCounters.mUnk_1e = 0;
    }
    if (dog->mCounters.mUnk_1c == 0) {
        dog->mUnk_b9 = 1;
    } else {
        dog->mUnk_b9 = 0;
    }
    func_ov003_02189ca8(dog, GetDogAnimPose(dog));
}

static inline void UpdateSideMoveDogTouch(struct DogObject *dog) {
    if (IsTouchHeldNear(gDogFieldControl, &dog->mUnk_378,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x1004)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, &dog->mUnk_384,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x14d2)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, dog->mUnk_348,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x14d2)) != 0) {
        dog->mCounters.mUnk_1c = 0;
        dog->mCounters.mUnk_1e = 1;
    } else {
        dog->mCounters.mUnk_1c = 1;
        dog->mCounters.mUnk_1e = 0;
    }
    if (dog->mCounters.mUnk_1c == 0) {
        dog->mUnk_b9 = 1;
    } else {
        dog->mUnk_b9 = 0;
    }
    func_ov003_02189ca8(dog, GetDogAnimPose(dog));
}
