#pragma once

#include "types.h"

struct FieldCamera;
struct ItemCamera;
struct Unk020b89fc;
struct PointChain;
struct CameraPath;

extern s32 gItemStateCameraHoldTimer;
extern s32 gItemCategory6CameraHold[];
extern char gFrisbeeOpening1DgcName[];
extern char gAgilityOpening1DgcName[];
extern char gDogShowOpening1DgcName[];
extern char gDogShowOpening2DgcName[];

void UpdateItemCategoryCamera(struct Unk020b89fc *camera);
void RequestItemCategoryCamera(struct Unk020b89fc *camera);
