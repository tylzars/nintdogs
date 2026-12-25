#pragma once

#include "sound_archive_setup.h"
#include "Camera/camera_view_compositions.h"

#define CAMERA_ORBIT_MODE_INPUT 0
#define CAMERA_ORBIT_MODE_DEFAULT_HEIGHT 1
#define CAMERA_ORBIT_MODE_FIXED 2
#define ITEM_HOLD_EASE_FRAMES 6

struct UpAxis {
    /* 0 */ Vec3 mVec;
};

struct CameraOrbit {
    /* 0 */ u16 mYaw;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mHeight;
    /* 8 */ s16 mMode;
    /* a */ u8 pad_0a[0x2];
    /* c */ struct CameraView mView;
};

extern s32 gCameraOrbitMinHeight;
extern s32 gCameraOrbitMaxHeight;
extern s32 gCameraOrbitBaseRadius;
extern s32 gCameraOrbitDefaultHeight;
extern struct CameraOrbit *gCameraOrbit;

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
