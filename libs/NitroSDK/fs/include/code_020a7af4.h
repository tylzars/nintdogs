#pragma once

#include "code_02071e20.h"
#include "matrix_4x3_basic_2.h"

struct ItemObject;

#define CAMERA_ORBIT_MODE_INPUT 0
#define CAMERA_ORBIT_MODE_DEFAULT_HEIGHT 1
#define CAMERA_ORBIT_MODE_FIXED 2
#define ITEM_HOLD_EASE_FRAMES 6

extern s32 gCameraOrbitMinHeight;
extern s32 gCameraOrbitMaxHeight;
extern s32 gCameraOrbitBaseRadius;
extern s32 gCameraOrbitDefaultHeight;
extern struct UpAxis gUpAxis;
extern struct CameraOrbit *gCameraOrbit;

void UpdateHeldItem(struct ItemObject *item);
void SetItemReleaseVelocity(struct ItemObject *item, s32 planarShift, s32 upShift, s32 lift);
void SetItemBumpVelocity(struct ItemObject *item, s32 planarShift, s32 upShift, s32 lift);
void GetItemPosAheadOfCamera(struct ItemObject *item, void *pos);
void GetPosAheadOfCamera(struct ItemObject *item, void *pos, s32 distance);
void GetCameraFacingMtx(struct ItemObject *item, MtxFx43 *mtx);
void RollItem(struct ItemObject *item, s32 rollRate);
void CreateCameraOrbit(NNSFndHeapHandle heap);
void ClearCameraOrbitPointer(void);
s32 GetCameraViewDistance(void);
s32 GetCameraOrbitRadius(void);
s32 GetCameraOrbitDefaultHeight(void);
s32 GetCameraOrbitMaxHeight(void);
s32 GetCameraOrbitMinHeight(void);
void SetCameraOrbitMode(s32 mode);
void GetCameraOrbitViewPos(Vec3 *pos);
void SetCameraOrbitYaw(s32 yaw);
s32 GetCameraOrbitYaw(void);
void SetCameraOrbitHeight(s32 height);
s32 SetCameraOrbitFromPos(Vec3 *pos);
void FaceCameraOrbitToMapToolEntry(void);
void UpdateCameraOrbit(void);
