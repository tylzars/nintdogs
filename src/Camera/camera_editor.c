#include "Camera/camera_editor_view.h"
#include "vector_length_and_normalize.h"
#include "Camera/field_camera_control.h"
#include "Item/item_object_init.h"
#include "DogCamera/camera_dog_search.h"
#include "DogCamera/dog_camera_idle_modes.h"
#include "System/vector_matrix_math.h"

// Camera path editor: nothing in the game stores its path, or a command other than -1.
s32 gCameraEditCommand = -1;
BOOL gCameraEditFastMove = TRUE;
struct CameraPathKey gCameraEditKey = {{{0, 0, 0x1000}, {0, 0, 0}, {0, 0x1000, 0}, 0x1e000}, 0x3c};
BOOL gCameraEditPlaying;
struct CameraPath *gCameraEditPath;
struct CameraEditOrbit gCameraEditOrbit;

void InitCameraEditor(void) {
    struct CameraPath *path;
    struct CameraPathKey key;

    RewindCameraPath(gCameraEditPath);
    path = gCameraEditPath;
    GetCameraPathKey(path->mFirstData, path->mKeyIndex, &key);
    gCameraEditKey.mFrameCount = key.mFrameCount;
    SetCameraEditOrbitFromView(&gCameraEditKey.mView, &gCameraEditOrbit);
}

void UpdateCameraEditOrbit(struct CameraPath *path, struct FieldCamera *fieldCamera) {
    Vec3 *flatForward;
    struct CameraEditOrbit *orbit;
    s32 fast;
    s32 negatedX;
    s32 distanceStep;
    s32 angleStep;
    s32 keys;
    u32 pitch;
    Vec3 forward;
    Vec3 side;
    Vec3 worldUp;

    flatForward = &forward;
    *flatForward = fieldCamera->mCamera.mForward;
    forward.y = 0;
    orbit = &gCameraEditOrbit;
    VEC_Normalize(flatForward, flatForward);
    negatedX = -forward.x;
    side.x = forward.z;
    side.y = 0;
    side.z = negatedX;
    worldUp.x = 0;
    worldUp.y = 0x1000;
    worldUp.z = 0;
    fast = gCameraEditFastMove;
    if (fast != 0) {
        if (fast == 1) {
            angleStep = 0x100;
            distanceStep = 0x400;
        }
    } else {
        angleStep = 0x10;
        distanceStep = 0x66;
    }
    keys = gKeyState.mDown;
    if ((u16) (keys & KEY_R) != 0) {
        if ((u16) (keys & KEY_UP) != 0) {
            AddScaledVec3(0x400, &forward, &orbit->mTarget, &orbit->mTarget);
        }
        if ((u16) (gKeyState.mDown & KEY_DOWN) != 0) {
            AddScaledVec3(-0x400, &forward, &orbit->mTarget, &orbit->mTarget);
        }
        if ((u16) (gKeyState.mDown & KEY_LEFT) != 0) {
            AddScaledVec3(0x400, &side, &orbit->mTarget, &orbit->mTarget);
        }
        if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
            AddScaledVec3(-0x400, &side, &orbit->mTarget, &orbit->mTarget);
        }
        if ((u16) (gKeyState.mDown & KEY_X) != 0) {
            AddScaledVec3(0x400, &worldUp, &orbit->mTarget, &orbit->mTarget);
        }
        if ((u16) (gKeyState.mDown & KEY_Y) != 0) {
            AddScaledVec3(-0x400, &worldUp, &orbit->mTarget, &orbit->mTarget);
        }
    } else {
        if ((u16) (keys & KEY_LEFT) != 0) {
            orbit->mAngles.mYaw -= angleStep;
        }
        if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
            orbit->mAngles.mYaw += angleStep;
        }
        if ((u16) (gKeyState.mDown & KEY_DOWN) != 0) {
            orbit->mAngles.mPitch -= angleStep;
        }
        if ((u16) (gKeyState.mDown & KEY_UP) != 0) {
            orbit->mAngles.mPitch += angleStep;
        }
        if ((u16) (gKeyState.mDown & KEY_X) != 0) {
            orbit->mAngles.mDistance -= distanceStep;
        }
        if ((u16) (gKeyState.mDown & KEY_Y) != 0) {
            orbit->mAngles.mDistance += distanceStep;
        }
        if (orbit->mAngles.mDistance <= 0x1000) {
            orbit->mAngles.mDistance = 0x1000;
        }
        pitch = orbit->mAngles.mPitch;
        if (pitch > 0x3f00 && pitch <= 0x8000) {
            orbit->mAngles.mPitch = 0x3f00;
        } else if (pitch < 0xc100 && pitch > 0x8000) {
            orbit->mAngles.mPitch = 0xc100;
        }
    }
    if (NormalizeVecUnlessTiny_inline(&orbit->mUp) == 0) {
        orbit->mUp.x = 0;
        orbit->mUp.y = 0x1000;
        orbit->mUp.z = 0;
    }
    GetCameraEditOrbitView(orbit, &gCameraEditKey.mView);
    ApplyCameraView(&gCameraEditKey.mView, fieldCamera);
}

void UpdateCameraPathEditor(struct CameraPath *path, struct FieldCamera *fieldCamera) {
    BOOL changed;
    struct CameraPath *addPath;
    struct CameraPath *afterPath;
    struct CameraPathData *afterData;
    s32 afterIndex;
    struct CameraPath *beforePath;
    struct CameraPathData *beforeData;
    s32 beforeIndex;
    struct CameraPath *removePath;
    struct CameraPath *setPath;
    struct CameraPathData *setData;
    s32 setIndex;
    struct CameraPath *stopPath;
    struct CameraPath *shownPath;
    struct CameraPath *endPath;
    struct CameraPathKey stopKey;
    struct CameraPathKey shownKey;
    struct CameraPathKey endKey;

    changed = FALSE;
    switch (gCameraEditCommand + 1) {
        case 1:
            if (AddCameraPathKey(gCameraEditPath->mFirstData, &gCameraEditKey, 0x80)) {
                addPath = gCameraEditPath;
                addPath->mKeyIndex = addPath->mData->mKeyCount - 1;
            }
            break;
        case 2:
            afterPath = gCameraEditPath;
            afterData = afterPath->mFirstData;
            afterIndex = afterPath->mKeyIndex;
            if (afterData->mKeyCount > 0 && InsertCameraPathKeyAfter(afterData, afterIndex, &gCameraEditKey, 0x80)) {
                IncrementCameraPathKey(gCameraEditPath);
            }
            break;
        case 3:
            beforePath = gCameraEditPath;
            beforeData = beforePath->mFirstData;
            beforeIndex = beforePath->mKeyIndex;
            if (beforeData->mKeyCount > 0) {
                InsertCameraPathKey(beforeData, beforeIndex, &gCameraEditKey, 0x80);
            }
            break;
        case 4:
            removePath = gCameraEditPath;
            if (RemoveCameraPathKey(removePath->mFirstData, removePath->mKeyIndex)) {
                DecrementCameraPathKey(gCameraEditPath);
                changed = TRUE;
            }
            break;
        case 5:
            setPath = gCameraEditPath;
            setData = setPath->mFirstData;
            setIndex = setPath->mKeyIndex;
            if (setData->mKeyCount > 0) {
                SetCameraPathKey(setData, setIndex, &gCameraEditKey);
            }
            break;
        case 6:
            if (gCameraEditFastMove == TRUE) {
                gCameraEditFastMove = FALSE;
            } else {
                gCameraEditFastMove = TRUE;
            }
            break;
        case 8:
            if (gCameraEditPlaying != TRUE) {
                gCameraEditPlaying = TRUE;
            } else {
                gCameraEditPlaying = FALSE;
                stopPath = gCameraEditPath;
                GetCameraPathKey(stopPath->mFirstData, stopPath->mKeyIndex, &stopKey);
                gCameraEditKey.mFrameCount = stopKey.mFrameCount;
                SetCameraEditOrbitFromView(&gCameraEditKey.mView, &gCameraEditOrbit);
            }
            break;
        case 9:
            RewindCameraPath(gCameraEditPath);
            changed = TRUE;
            break;
        case 0xa:
            SeekCameraPathEnd(gCameraEditPath);
            changed = TRUE;
            break;
        case 0xb:
            if (IncrementCameraPathKey(gCameraEditPath)) {
                changed = TRUE;
            }
            break;
        case 0xc:
            if (DecrementCameraPathKey(gCameraEditPath)) {
                changed = TRUE;
            }
            break;
        case 0xd:
            if (IncrementCameraPathFrame(gCameraEditPath)) {
                changed = TRUE;
            }
            break;
        case 0xe:
            if (DecrementCameraPathFrame(gCameraEditPath)) {
                changed = TRUE;
            }
            break;
        case 0xf:
            if (GetCameraPathMode(gCameraEditPath) == CAMERA_PATH_STEP) {
                SetCameraPathMode(gCameraEditPath, CAMERA_PATH_BSPLINE);
            } else {
                SetCameraPathMode(gCameraEditPath, CAMERA_PATH_STEP);
            }
            changed = TRUE;
            break;
    }
    gCameraEditCommand = -1;
    if (changed) {
        ComputeCameraPathView(gCameraEditPath);
        GetCameraPathView(gCameraEditPath, &gCameraEditKey.mView);
        ApplyCameraView(&gCameraEditKey.mView, fieldCamera);
        shownPath = gCameraEditPath;
        GetCameraPathKey(shownPath->mFirstData, shownPath->mKeyIndex, &shownKey);
        gCameraEditKey.mFrameCount = shownKey.mFrameCount;
        SetCameraEditOrbitFromView(&gCameraEditKey.mView, &gCameraEditOrbit);
    }
    if (gCameraEditPlaying) {
        if (IncrementCameraPathFrame(gCameraEditPath)) {
            ComputeCameraPathView(gCameraEditPath);
            GetCameraPathView(gCameraEditPath, &gCameraEditKey.mView);
            ApplyCameraView(&gCameraEditKey.mView, fieldCamera);
            return;
        }
        endPath = gCameraEditPath;
        gCameraEditPlaying = FALSE;
        GetCameraPathKey(endPath->mFirstData, endPath->mKeyIndex, &endKey);
        gCameraEditKey.mFrameCount = endKey.mFrameCount;
        SetCameraEditOrbitFromView(&gCameraEditKey.mView, &gCameraEditOrbit);
        return;
    }
    UpdateCameraEditOrbit(gCameraEditPath, fieldCamera);
}

void UpdateCameraEditor(u8 *unused, struct FieldCamera *fieldCamera) {
    UpdateCameraPathEditor(gCameraEditPath, fieldCamera);
}

void PrintCameraEditorDebug(u8 *unused, s32 line) {
    PrintCameraPathDebug(gCameraEditPath, PrintCameraViewDebug(&gCameraEditKey, (line + 1) & 0xff));
}

void InitDogCamera(struct DogCamera *camera) {
    s32 random;
    Vec3 startPos;
    Vec3 startPos2;
    Vec3 startPos3;
    Vec3 startPos4;
    Vec3 startPos5;
    Vec3 startPos6;

    camera->mNextMode = DOG_CAMERA_MODE_DEFAULT;
    camera->mMode = 0;
    camera->mNextState = 2;
    camera->mState = DOG_CAMERA_STATE_NONE;
    camera->mPrevState = 0;
    camera->mNextDogIndex = -1;
    camera->mDogIndex = -1;
    camera->mPrevDogIndex = -1;
    camera->mNextBlendKind = CAMERA_BLEND_DEFAULT;
    camera->mBlendKind = CAMERA_BLEND_DEFAULT;
    camera->mCutRequested = TRUE;
    camera->mTargetEaseTimer = 0;
    camera->mEaseStartTarget = camera->mView.mTarget;
    if (DoesAnyDogHaveSetupBit2()) {
        camera->mFieldViewPending = TRUE;
    } else {
        camera->mFieldViewPending = FALSE;
    }
    camera->mPrevItemId = -1;
    switch (GetFieldCameraMode()) {
        case 0:
            startPos.x = 0;
            startPos.y = 0;
            startPos.z = 0x1000;
            camera->mNextMode = DOG_CAMERA_MODE_DEFAULT;
            SetCameraOrbitFromPos(&startPos);
            random = rand();
            SetCameraOrbitYaw((u16) (random % 8 * 0x1fff));
            return;
        case 1:
            startPos2.x = 0;
            startPos2.y = 0;
            startPos2.z = 0x1000;
            camera->mNextMode = DOG_CAMERA_MODE_ALL_DOGS;
            SetCameraOrbitFromPos(&startPos2);
            return;
        case 2:
            startPos3.x = 0x1000;
            startPos3.y = 0;
            startPos3.z = 0x1000;
            camera->mNextMode = DOG_CAMERA_MODE_HOTEL;
            SetCameraOrbitFromPos(&startPos3);
            return;
        case 3:
            startPos4.x = 0;
            startPos4.y = 0;
            startPos4.z = 0x1000;
            camera->mNextMode = DOG_CAMERA_MODE_EVENT;
            SetCameraOrbitFromPos(&startPos4);
            return;
        case 4:
            startPos5.x = 0;
            startPos5.y = 0;
            startPos5.z = 0x1000;
            camera->mNextMode = DOG_CAMERA_MODE_RANDOM_ORBIT;
            SetCameraOrbitFromPos(&startPos5);
            return;
        case 7:
            startPos6.x = 0;
            startPos6.y = 0;
            startPos6.z = 0x1000;
            camera->mNextMode = DOG_CAMERA_MODE_DISC_COMPE;
            SetCameraOrbitFromPos(&startPos6);
            return;
        case 5:
        case 6:
        default:
            return;
    }
}
