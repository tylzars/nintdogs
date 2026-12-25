#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct DogUntouchedPoseFrameCounts;
struct DogTouchedPoseFrameCounts;

struct DogUntouchedPoseFrameCounts {
    /* 0 */ u16 mFrameCounts[5];
};

struct DogTouchedPoseFrameCounts {
    /* 0 */ u16 mFrameCounts[5];
};

extern struct DogUntouchedPoseFrameCounts gDogUntouchedPoseFrameCounts;
extern struct DogTouchedPoseFrameCounts gDogTouchedPoseFrameCounts;

void UpdateDogTouchedPose(struct DogObject *dog, s32 pose, s32 pressMask, Vec3 *point, s32 radiusScale, s32 pointIndex);
void UpdateDogState244(struct DogObject *dog);
void UpdateDogState243(struct DogObject *dog);
void UpdateDogState242(struct DogObject *dog);
void UpdateDogState241(struct DogObject *dog);
void UpdateDogState240(struct DogObject *dog);
void UpdateDogState239(struct DogObject *dog);
void UpdateDogState238(struct DogObject *dog);
void UpdateDogState237(struct DogObject *dog);
void UpdateDogState236(struct DogObject *dog);
void UpdateDogUntouchedPose(struct DogObject *dog, s32 pose, s32 trickId, s32 trickVariant, s32 pressMask);
void UpdateDogState235(struct DogObject *dog);
void UpdateDogState234(struct DogObject *dog);
void UpdateDogState233(struct DogObject *dog);
void UpdateDogState232(struct DogObject *dog);
