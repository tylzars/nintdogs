#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct CameraAxisVec;

struct CameraAxisVec {
    /* 0 */ Vec3 mAxis;
    /* c */ s32 pad_0c[1];
};

void UpdateDogState1104(struct DogObject *dog);
void UpdateDogState1103(struct DogObject *dog);
void UpdateDogState1102(struct DogObject *dog);
void UpdateDogEarDragState(struct DogObject *dog, s16 earIndex);
void UpdateDogState1101(struct DogObject *dog);
void UpdateDogState1100(struct DogObject *dog);
void UpdateDogState1099(struct DogObject *dog);
void UpdateDogState1098(struct DogObject *dog);
void UpdateDogState1097(struct DogObject *dog);
void UpdateDogState1096(struct DogObject *dog);
void UpdateDogState1095(struct DogObject *dog);
BOOL UpdateDogState1095To1101(struct DogObject *dog, s32 isDone);
void UpdateDogState1094(struct DogObject *dog);
void UpdateDogState1093(struct DogObject *dog);
void UpdateDogState1092(struct DogObject *dog);
void UpdateDogState1092To1094(struct DogObject *dog, Vec3 *point, s32 radiusScale);
