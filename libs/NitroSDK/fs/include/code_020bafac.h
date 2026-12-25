#pragma once

#include "types.h"

struct Unk020b89fc;
struct Unk020bad7c;
struct CameraPathKey;

BOOL InsertCameraPathKey(struct Unk020bad7c *path, s32 index, struct CameraPathKey *key, s32 limit);
BOOL AddCameraPathKey(struct Unk020bad7c *path, struct CameraPathKey *key, s32 limit);
void SetCameraPathKey(struct Unk020bad7c *path, s32 index, struct CameraPathKey *key);
void GetCameraPathKey(struct Unk020bad7c *path, s32 index, struct CameraPathKey *key);
void UpdateDogCameraMode1(struct Unk020b89fc *camera);
void SetupDogCameraMode1(struct Unk020b89fc *camera);
void UpdateDogCameraIdle(struct Unk020b89fc *camera);
void UpdateDogCameraActive(struct Unk020b89fc *camera);
void ResetDogCameraIdle(struct Unk020b89fc *camera);
void UpdateItemCategory11Camera(struct Unk020b89fc *camera);
void RequestItemCategory11Camera(struct Unk020b89fc *camera);
void UpdateItemCategory12Camera(struct Unk020b89fc *camera);
void RequestItemCategory12Camera(struct Unk020b89fc *camera);
