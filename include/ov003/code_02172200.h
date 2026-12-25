#pragma once

#include "types.h"

struct DogObject;

void UpdateDogState24(struct DogObject *dog);
void UpdateDogState23(struct DogObject *dog);
void UpdateDogState22(struct DogObject *dog);
void UpdateDogState21(struct DogObject *dog);
void UpdateDogState20(struct DogObject *dog);
void UpdateDogState19(struct DogObject *dog);
void UpdateDogState18(struct DogObject *dog);
void UpdateDogState17(struct DogObject *dog);
void UpdateDogState16(struct DogObject *dog);
BOOL UpdateDogPoseAnim(struct DogObject *dog, s32 layer, s32 enterAnimA, s32 enterAnimB, s16 heldAnimA, s16 heldAnimB,
                       s16 minStateFrames);
BOOL UpdateDogLessonPose(struct DogObject *dog, s32 learnedState, s32 anim, s32 twistAngle);
