#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct ModelObject;
struct NNSG3dRS;
struct DogViewerModel;

extern s32 gDogViewerModelOffsetY;

void RotateDogViewerTail1(struct NNSG3dRS *unused, MtxFx43 *jointMtx);
void RotateDogViewerTailJoint(struct NNSG3dRS *unused, MtxFx43 *jointMtx, s32 joint);
void UpdateDogViewerModel(struct DogViewerModel *model);
struct OrbitCamera *CreateDogViewerCamera(s32 *heap);
void UpdateDogViewerCamera(struct OrbitCamera *camera);
void NopDogViewerCallback3(void);
