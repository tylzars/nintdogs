#pragma once

#include "code_020b2a54.h"

#define WALK_CAMERA_VIEW_DOG 0
#define WALK_CAMERA_VIEW_HOLD 1
#define WALK_CAMERA_VIEW_DOG_SIZED 2

struct DogCamera;
struct FieldCamera;

#define WALK_CAMERA_VIEW_DOG 0
#define WALK_CAMERA_VIEW_HOLD 1
#define WALK_CAMERA_VIEW_DOG_SIZED 2

struct WalkCamera {
    /* 00 */ struct CameraView mView;
    /* 28 */ s16 mViewKind;
    /* 2a */ u8 pad_2a[0x2];
};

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
void PrintBlockP2pDebug(void);
