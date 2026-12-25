#pragma once

#include "types.h"

struct Unk021555f4;
struct Unk020b3b60;
struct Unk020b89fc;
struct PointChain;
struct Unk02155638;

extern s32 gItemStateCameraHoldTimer;
extern s32 gItemCategory6CameraHold[];
extern char gFrisbeeOpening1DgcName[];
extern char gAgilityOpening1DgcName[];
extern char gDogShowOpening1DgcName[];
extern char gDogShowOpening2DgcName[];

void UpdateItemCategoryCamera(struct Unk020b89fc *camera);
void RequestItemCategoryCamera(struct Unk020b89fc *camera);
