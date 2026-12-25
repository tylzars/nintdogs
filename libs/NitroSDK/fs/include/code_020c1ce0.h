#pragma once

#include "types.h"
#include "code_020bd3bc.h"

struct DogCamera;
struct FieldCamera;
struct WalkCamera;
void PrintBlockP2pDebug(void);
void SetupAllDogsCamera(void *camera);
struct DogCamera *NopUpdateAllDogsCamera(struct DogCamera *camera);
void SetupHotelCamera(void *camera);
void UpdateHotelCamera(struct DogCamera *camera);
void SetupEventDogCamera(struct DogCamera *camera);
struct DogCamera *NopUpdateEventDogCamera(struct DogCamera *camera);
void SetupRandomOrbitCamera(struct DogCamera *camera);
void UpdateRandomOrbitShot(struct DogCamera *camera);
void UpdateRandomOrbitCamera(struct DogCamera *camera);
void NopInitBathBrushCamera();
void UpdateBathBrushCamera(void *view, struct FieldCamera *fieldCamera);
void PrintBathBrushCameraDebug(void *camera, s32 line);
void InitWalkCamera();
void UpdateWalkCamera(struct WalkCamera *camera, struct FieldCamera *fieldCamera);
void PrintWalkCameraDebug(void *camera, s32 line);
