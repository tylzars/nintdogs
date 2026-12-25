#pragma once

#include "types.h"

struct DogObject;

void UpdateDogBrushCounters(struct DogObject *dog, Vec3 *point, s32 radiusScale, Vec3 *point2, s32 radiusScale2);
BOOL UpdateDogBrushFace(struct DogObject *dog, s32 anim3Range, s32 pickRange, s32 pickBase);
void UpdateDogBrushSitA(struct DogObject *dog);
void UpdateDogBrushSitLeftB(struct DogObject *dog);
void UpdateDogBrushSitRightB(struct DogObject *dog);
void UpdateDogBrushSitToSitLeft(struct DogObject *dog);
void UpdateDogBrushSitToSitRight(struct DogObject *dog);
void UpdateDogBrushSitLeftToSit(struct DogObject *dog);
void UpdateDogBrushSitRightToSit(struct DogObject *dog);
void UpdateDogBrushAfterAimAlSitBl(struct DogObject *dog);
void UpdateDogBrushAfterAimSitLeftPaw(struct DogObject *dog);
void UpdateDogBrushSitRightBll(struct DogObject *dog);
void UpdateDogBrushAfterAimToSitLeftC(struct DogObject *dog);
void UpdateDogBrushSitLeftC(struct DogObject *dog);
