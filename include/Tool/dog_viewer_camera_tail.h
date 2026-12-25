#pragma once

#include "matrix_4x3_axis_inverse.h"

struct OrbitCamera;
struct DogViewerModel;
struct NNSG3dRS;

extern s32 gDogViewerModelOffsetY;
extern struct DogViewer *gDogViewer;

void NopDogViewerCallback3(void);
void UpdateDogViewerCamera(struct OrbitCamera *camera);
struct OrbitCamera *CreateDogViewerCamera(s32 *heap);
void UpdateDogViewerModel(struct DogViewerModel *model);
void RotateDogViewerTailJoint(struct NNSG3dRS *unused, MtxFx43 *jointMtx, s32 joint);
void RotateDogViewerTail1(struct NNSG3dRS *unused, MtxFx43 *jointMtx);
