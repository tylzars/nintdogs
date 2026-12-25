#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct DogCameraPos;
struct DogCameraPos {
    /* 0 */ Vec3 mPos;
    /* c */ s32 pad_0c[1];
};

void UpdateDogState330(struct DogObject *dog);
void UpdateDogState329(struct DogObject *dog);
void UpdateDogState328(struct DogObject *dog);
void UpdateDogState327(struct DogObject *dog);
void UpdateDogState326(struct DogObject *dog);
void UpdateDogState325(struct DogObject *dog);
void UpdateDogState324(struct DogObject *dog);
void UpdateDogState323(struct DogObject *dog);
void UpdateDogState322(struct DogObject *dog);
void UpdateDogState321(struct DogObject *dog);
void UpdateDogState320(struct DogObject *dog);
void UpdateDogState319(struct DogObject *dog);
void UpdateDogState318(struct DogObject *dog);
void UpdateDogState317(struct DogObject *dog);
BOOL UpdateDogPoseState(struct DogObject *dog, s32 pose, s32 pressMask, BOOL isDone);
