#pragma once

#include "types.h"

struct DogObject;

void UpdateDogBathWaitA(struct DogObject *dog);
void UpdateDogBathWaitB(struct DogObject *dog);
void UpdateDogBathWaitC(struct DogObject *dog);
void UpdateDogBathWaitE(struct DogObject *dog);
void UpdateDogBathTouch(struct DogObject *dog, Vec3 *point, s32 radiusScale);
void UpdateDogBathTouchHead(struct DogObject *dog);
void UpdateDogBathTouchChest(struct DogObject *dog);
void UpdateDogBathTouchWaist(struct DogObject *dog);
