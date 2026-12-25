#pragma once

#include "types.h"
#include "code_020bd3bc.h"

struct Unk020b89fc;
struct FieldCamera;
struct WalkCamera;
void PrintBlockP2pDebug(void);
void SetupAllDogsCamera(void *camera);
struct Unk020b89fc *NopUpdateAllDogsCamera(struct Unk020b89fc *camera);
void SetupHotelCamera(void *camera);
void UpdateHotelCamera(struct Unk020b89fc *camera);
void SetupEventDogCamera(struct Unk020b89fc *camera);
struct Unk020b89fc *NopUpdateEventDogCamera(struct Unk020b89fc *camera);
void SetupRandomOrbitCamera(struct Unk020b89fc *camera);
void UpdateRandomOrbitShot(struct Unk020b89fc *camera);
void UpdateRandomOrbitCamera(struct Unk020b89fc *camera);
void NopInitBathBrushCamera();
void UpdateBathBrushCamera(void *view, struct FieldCamera *fieldCamera);
void PrintBathBrushCameraDebug(void *camera, s32 line);
void InitWalkCamera();
void UpdateWalkCamera(struct WalkCamera *camera, struct FieldCamera *fieldCamera);
void PrintWalkCameraDebug(void *camera, s32 line);
