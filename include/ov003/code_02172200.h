#pragma once

#include "types.h"

struct DogObject;

BOOL UpdateDogLessonPose(struct DogObject *dog, s32 learnedState, s32 anim, s32 twistAngle);
BOOL UpdateDogPoseAnim(struct DogObject *dog, s32 layer, s32 enterAnimA, s32 enterAnimB, s16 heldAnimA, s16 heldAnimB,
                       s16 minStateFrames);
void UpdateDogLessonLearnedStand(struct DogObject *dog);
void UpdateDogLessonLearnedSit(struct DogObject *dog);
void UpdateDogLessonLearnedSitLeft(struct DogObject *dog);
void UpdateDogLessonLearnedSitRight(struct DogObject *dog);
void UpdateDogLessonLearnedDown(struct DogObject *dog);
void UpdateDogLessonLearnedDownLeft(struct DogObject *dog);
void UpdateDogLessonLearnedDownRight(struct DogObject *dog);
void UpdateDogLessonLearnedLieLeft(struct DogObject *dog);
void UpdateDogLessonLearnedLieRight(struct DogObject *dog);
