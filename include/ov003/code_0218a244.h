#pragma once

#include "types.h"

struct DogObject;

struct FacingOffsetVec {
    /* 0 */ Vec3 mOffset;
    /* c */ s32 pad_0c[1];
};

BOOL SetDogStateByTouchSide(struct DogObject *dog);
BOOL SetDogStateByFacing(struct DogObject *dog, s32 pose);
BOOL SetDogReturnState(struct DogObject *dog, s32 useFallback, s32 fallbackState);
void UpdateDogTouchStats(struct DogObject *dog, s32 pointIndex);
