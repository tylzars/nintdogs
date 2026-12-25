#pragma once

#include "types.h"

struct DogCamera;
struct CameraPathData;
struct CameraPathKey;

BOOL InsertCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key, s32 limit);
BOOL AddCameraPathKey(struct CameraPathData *path, struct CameraPathKey *key, s32 limit);
void SetCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key);
void GetCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key);
void UpdateDogCameraMode1(struct DogCamera *camera);
void SetupDogCameraMode1(struct DogCamera *camera);
void UpdateDogCameraIdle(struct DogCamera *camera);
void UpdateDogCameraActive(struct DogCamera *camera);
void ResetDogCameraIdle(struct DogCamera *camera);
void UpdateItemCategory11Camera(struct DogCamera *camera);
void RequestItemCategory11Camera(struct DogCamera *camera);
void UpdateItemCategory12Camera(struct DogCamera *camera);
void RequestItemCategory12Camera(struct DogCamera *camera);
