#pragma once

#include "types.h"

struct DogObject;

struct CameraPosCopy {
    /* 0 */ Vec3 mPos;
};

void UpdateDogBrushSitLeftCToSitLeft(struct DogObject *dog);
void UpdateDogBrushSitRightToSitRightD(struct DogObject *dog);
void UpdateDogBrushSitRightD(struct DogObject *dog);
void UpdateDogBrushSitRightDToSitRight(struct DogObject *dog);
void UpdateDogBrushSitRightToSitRightE(struct DogObject *dog);
void UpdateDogBrushSitRightE(struct DogObject *dog);
void UpdateDogBrushSitRightEToSitRight(struct DogObject *dog);
void UpdateDogBrushHead(struct DogObject *dog);
void UpdateDogBrushBody(struct DogObject *dog);
void UpdateDogBrushSitAHeadShake(struct DogObject *dog);
void UpdateDogBrushSitAFungOrUp(struct DogObject *dog);
void UpdateDogBrushAimLeftPaw(struct DogObject *dog);
