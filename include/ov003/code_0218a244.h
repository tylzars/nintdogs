#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct FacingOffsetVec;

struct FacingOffsetVec {
    /* 0 */ Vec3 mOffset;
    /* c */ s32 pad_0c[1];
};

void UpdateDogTouchStats(struct DogObject *dog, s32 pointIndex);
BOOL SetDogReturnState(struct DogObject *dog, s32 useFallback, s32 fallbackState);
BOOL SetDogStateByFacing(struct DogObject *dog, s32 pose);
BOOL SetDogStateByTouchSide(struct DogObject *dog);
