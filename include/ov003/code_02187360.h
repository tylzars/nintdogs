#pragma once

#include "types.h"

struct DogObject;

struct DogCameraPos {
    /* 0 */ Vec3 mPos;
    /* c */ s32 pad_0c[1];
};

BOOL UpdateDogPoseState(struct DogObject *dog, s32 pose, s32 pressMask, BOOL isDone);
void UpdateDogState317(struct DogObject *dog);
void UpdateDogState318(struct DogObject *dog);
void UpdateDogState319(struct DogObject *dog);
void UpdateDogState320(struct DogObject *dog);
void UpdateDogState321(struct DogObject *dog);
void UpdateDogState322(struct DogObject *dog);
void UpdateDogState323(struct DogObject *dog);
void UpdateDogState324(struct DogObject *dog);
void UpdateDogState325(struct DogObject *dog);
void UpdateDogState326(struct DogObject *dog);
void UpdateDogState327(struct DogObject *dog);
void UpdateDogState328(struct DogObject *dog);
void UpdateDogState329(struct DogObject *dog);
void UpdateDogState330(struct DogObject *dog);
