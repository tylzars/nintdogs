#include "DogCamera/camera_orbit.h"
#include "System/game_heap_helpers.h"
#include "Input/key_state_and_streams.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"
#include "Camera/camera_spline_math.h"
#include "System/game_loop_field_setup.h"
#include "Camera/title_and_free_camera.h"

s32 gCameraOrbitDefaultHeight = 0x6000;
s32 gCameraOrbitBaseRadius = 0x6000;
s32 gCameraOrbitMaxHeight = 0xa000;
s32 gCameraOrbitMinHeight = 0x3000;

struct CameraOrbit *gCameraOrbit;

void CreateCameraOrbit(NNSFndHeapHandle heap) {
    gCameraOrbit = HeapAlloc(heap, 0x18);
}

void ClearCameraOrbitPointer(void) {
    gCameraOrbit = NULL;
}

s32 GetCameraViewDistance(void) {
    return gCameraOrbitBaseRadius + 0x2008;
}

s32 GetCameraOrbitRadius(void) {
    return gCameraOrbitBaseRadius + gField->mRadius;
}

s32 GetCameraOrbitDefaultHeight(void) {
    return gCameraOrbitDefaultHeight;
}

s32 GetCameraOrbitMaxHeight(void) {
    return gCameraOrbitMaxHeight;
}

s32 GetCameraOrbitMinHeight(void) {
    return gCameraOrbitMinHeight;
}

void SetCameraOrbitMode(s32 mode) {
    gCameraOrbit->mMode = mode;
}

void GetCameraOrbitViewPos(Vec3 *pos) {
    *pos = gCameraOrbit->mView.mPos;
}

void SetCameraOrbitYaw(s32 yaw) {
    gCameraOrbit->mYaw = yaw;
}

s32 GetCameraOrbitYaw(void) {
    return gCameraOrbit->mYaw;
}

void SetCameraOrbitHeight(s32 height) {
    gCameraOrbit->mHeight = height;
}

s32 SetCameraOrbitFromPos(Vec3 *pos) {
    struct CameraOrbit *orbit;
    struct CameraOrbitAngles angles;
    Vec3 origin;

    orbit = gCameraOrbit;
    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    ComputeOrbitAngles(pos, &origin, &angles.mDistance, &angles, &angles.mYaw);
    orbit->mYaw = angles.mYaw;
    orbit->mHeight = pos->y;
    orbit->mMode = CAMERA_ORBIT_MODE_INPUT;
    return 0;
}

void FaceCameraOrbitToMapToolEntry(void) {
    struct MapToolEntry *entry;
    struct CameraOrbit *orbit;
    struct CameraOrbitAngles angles;
    Vec3 eye;
    Vec3 origin;

    entry = GetMapToolEntry(0xd, 0);
    eye.x = -entry->mPos.x;
    eye.y = -entry->mPos.y;
    eye.z = -entry->mPos.z;
    eye.y = gCameraOrbitDefaultHeight;
    orbit = gCameraOrbit;
    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    ComputeOrbitAngles(&eye, &origin, &angles.mDistance, &angles, &angles.mYaw);
    orbit->mYaw = angles.mYaw;
    orbit->mHeight = eye.y;
}

// Updates the camera orbit by the held keys or by its mode, then its position.
void UpdateCameraOrbit(void) {
    struct CameraOrbit *orbit;
    s32 mode;
    s32 lowLimit;
    s32 highLimit;
    s32 minHeight;
    s32 maxHeight;
    Vec3 origin;

    orbit = gCameraOrbit;
    mode = orbit->mMode;
    switch (mode) {
        case CAMERA_ORBIT_MODE_INPUT:
            if ((u16) (gKeyState.mDown & KEY_LEFT) != 0) {
                orbit->mYaw -= 0x100;
            }
            if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
                orbit->mYaw += 0x100;
            }
            if ((u16) (gKeyState.mDown & KEY_DOWN) != 0) {
                orbit->mHeight -= 0x400;
                lowLimit = gCameraOrbitMinHeight;
                if (orbit->mHeight < lowLimit) {
                    orbit->mHeight = lowLimit;
                }
            }
            if ((u16) (gKeyState.mDown & KEY_UP) != 0) {
                orbit->mHeight += 0x400;
                highLimit = gCameraOrbitMaxHeight;
                if (orbit->mHeight > highLimit) {
                    orbit->mHeight = highLimit;
                }
            }
            minHeight = gCameraOrbitMinHeight;
            if (orbit->mHeight < minHeight) {
                orbit->mHeight = minHeight;
            }
            maxHeight = gCameraOrbitMaxHeight;
            if (orbit->mHeight > maxHeight) {
                orbit->mHeight = maxHeight;
            }
            break;
        case CAMERA_ORBIT_MODE_DEFAULT_HEIGHT:
            orbit->mHeight = gCameraOrbitDefaultHeight;
            break;
        case CAMERA_ORBIT_MODE_FIXED:
            break;
    }
    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    ComputeOrbitPos(&gCameraOrbit->mView.mPos, &origin, gCameraOrbitBaseRadius + gField->mRadius, 0, orbit->mYaw);
    gCameraOrbit->mView.mPos.y = orbit->mHeight;
}
