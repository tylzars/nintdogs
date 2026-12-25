#pragma once

#include "types.h"

struct DogObject;

struct CameraAxisVec {
    /* 0 */ Vec3 mAxis;
    /* c */ s32 pad_0c[1];
};

void UpdateDogState1092To1094(struct DogObject *dog, Vec3 *point, s32 radiusScale);
void UpdateDogState1092(struct DogObject *dog);
void UpdateDogState1093(struct DogObject *dog);
void UpdateDogState1094(struct DogObject *dog);
BOOL UpdateDogState1095To1101(struct DogObject *dog, BOOL isDone);
void UpdateDogState1095(struct DogObject *dog);
void UpdateDogState1096(struct DogObject *dog);
void UpdateDogState1097(struct DogObject *dog);
void UpdateDogState1098(struct DogObject *dog);
void UpdateDogState1099(struct DogObject *dog);
void UpdateDogState1100(struct DogObject *dog);
void UpdateDogState1101(struct DogObject *dog);
void UpdateDogEarDragState(struct DogObject *dog, s16 earIndex);
void UpdateDogState1102(struct DogObject *dog);
void UpdateDogState1103(struct DogObject *dog);
void UpdateDogState1104(struct DogObject *dog);
