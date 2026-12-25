#pragma once

#include "types.h"

struct Unk020b89fc;
struct CameraPathData;
struct CameraPathKey;

BOOL InsertCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key, s32 limit);
BOOL AddCameraPathKey(struct CameraPathData *path, struct CameraPathKey *key, s32 limit);
void SetCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key);
void GetCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key);
void UpdateDogCameraMode1(struct Unk020b89fc *camera);
void SetupDogCameraMode1(struct Unk020b89fc *camera);
void UpdateDogCameraIdle(struct Unk020b89fc *camera);
void UpdateDogCameraActive(struct Unk020b89fc *camera);
void ResetDogCameraIdle(struct Unk020b89fc *camera);
void UpdateItemCategory11Camera(struct Unk020b89fc *camera);
void RequestItemCategory11Camera(struct Unk020b89fc *camera);
void UpdateItemCategory12Camera(struct Unk020b89fc *camera);
void RequestItemCategory12Camera(struct Unk020b89fc *camera);
