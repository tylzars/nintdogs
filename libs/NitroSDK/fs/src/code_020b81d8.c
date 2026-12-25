#include "code_0200615c.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020b7674.h"
#include "code_020ba0b0.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020c6858.h"
#include "sin_cos_table.h"
#include "main/code_020dc7dc.h"

#define TITLE_CAMERA_STATE_WAIT 0
#define TITLE_CAMERA_STATE_FIRST_PATH 1
#define TITLE_CAMERA_STATE_SECOND_PATH 2

s32 gTitleCameraBlendFrameCount = 0x3c;
char gTitle1DgcName[12] = "/title1.dgc";
char gTitle2DgcName[12] = "/title2.dgc";

void PrintDogCameraDebug(struct DogCamera *camera, s32 line) {
    GetFieldControl(0);
    NopItem((line + 6) & 0xff);
}

void GetTitleCameraPos(struct TitleCamera *titleCamera, Vec3 *pos) {
    *pos = titleCamera->mView.mPos;
}

BOOL IsFirstTitlePathAtEnd(struct TitleCamera *titleCamera) {
    if (titleCamera->mPath.mData == NULL) {
        return FALSE;
    }
    if (titleCamera->mState != TITLE_CAMERA_STATE_FIRST_PATH) {
        return FALSE;
    }
    return IsCameraPathAtEnd(&titleCamera->mPath);
}

void SeekTitlePathEnd(struct TitleCamera *titleCamera) {
    SeekCameraPathEnd(&titleCamera->mPath);
}

void StartSecondTitlePath(struct TitleCamera *titleCamera) {
    titleCamera->mState = TITLE_CAMERA_STATE_SECOND_PATH;
    SetCameraPathData(&titleCamera->mPath, titleCamera->mSecondData);
    RewindCameraPath(&titleCamera->mPath);
    titleCamera->mBlendTimer = gTitleCameraBlendFrameCount;
}

void InitTitleCamera(struct TitleCamera *titleCamera, struct FieldCamera *fieldCamera) {
    fieldCamera->mCamera.mDualScreen = TRUE;
    titleCamera->mState = TITLE_CAMERA_STATE_WAIT;
    InitCameraPath(&titleCamera->mPath);
    titleCamera->mPath.mFirstData = FindSceneDirFile(gTitle1DgcName);
    titleCamera->mSecondData = FindSceneDirFile(gTitle2DgcName);
    SetCameraPathData(&titleCamera->mPath, titleCamera->mPath.mFirstData);
    RewindCameraPath(&titleCamera->mPath);
    ComputeCameraPathView(&titleCamera->mPath);
    GetCameraPathView(&titleCamera->mPath, &titleCamera->mView);
    titleCamera->mBlendTimer = 0;
}

void UpdateTitleCamera(struct TitleCamera *titleCamera, struct FieldCamera *fieldCamera) {
    s32 state;
    s32 timer;
    s32 length;
    s32 ratio;
    struct CameraView *view;
    struct CameraView pathView;

    state = titleCamera->mState;
    switch (state) {
        default:
            return;
        case TITLE_CAMERA_STATE_WAIT:
            titleCamera->mBlendTimer--;
            if (titleCamera->mBlendTimer <= 0) {
                titleCamera->mState = TITLE_CAMERA_STATE_FIRST_PATH;
            }
            ApplyCameraView(&titleCamera->mView, fieldCamera);
            return;
        case TITLE_CAMERA_STATE_FIRST_PATH:
            IncrementCameraPathFrame(&titleCamera->mPath);
            ComputeCameraPathView(&titleCamera->mPath);
            GetCameraPathView(&titleCamera->mPath, &titleCamera->mView);
            ApplyCameraView(&titleCamera->mView, fieldCamera);
            return;
        case TITLE_CAMERA_STATE_SECOND_PATH:
            IncrementCameraPathFrame(&titleCamera->mPath);
            ComputeCameraPathView(&titleCamera->mPath);
            GetCameraPathView(&titleCamera->mPath, &pathView);
            timer = titleCamera->mBlendTimer;
            if (timer > 0) {
                titleCamera->mBlendTimer = timer - 1;
                length = gTitleCameraBlendFrameCount;
                ratio = FX_Div(length - titleCamera->mBlendTimer, length);
                view = &titleCamera->mView;
                BlendCameraView(view, view, &pathView, ratio, ratio, ratio);
            } else {
                titleCamera->mView = pathView;
            }
            ApplyCameraView(&titleCamera->mView, fieldCamera);
            return;
    }
}

s32 PrintTitleCameraDebug(struct TitleCamera *titleCamera, s32 line) {
    s32 data;
    s32 state;

    PrintCameraPathDebug(&titleCamera->mPath, PrintCameraViewDebug(&titleCamera->mPath.mView, line));
    if (titleCamera->mPath.mData != NULL && titleCamera->mState == TITLE_CAMERA_STATE_FIRST_PATH) {
        IsCameraPathAtEnd(&titleCamera->mPath);
    }
    data = (s32) titleCamera->mPath.mData;
    if (data == 0) {
        return data;
    }
    state = titleCamera->mState;
    if (state != TITLE_CAMERA_STATE_SECOND_PATH) {
        return state;
    }
    return IsCameraPathAtEnd(&titleCamera->mPath);
}

void InitFreeCamera(struct CameraOrbitAngles *angles, struct FieldCamera *fieldCamera) {
    ComputeOrbitAngles(&fieldCamera->mCamera.mPos, &fieldCamera->mCamera.mTarget, &angles->mDistance, angles,
                       &angles->mYaw);
}

void UpdateFreeCamera(struct CameraOrbitAngles *angles, struct FieldCamera *fieldCamera) {
    s32 keys;
    Vec3 *flatForward;
    s32 negatedX;
    u32 forwardHeld;
    Vec3 *targetForward;
    Vec3 *targetBackward;
    Vec3 *targetSidePlus;
    Vec3 *targetSideMinus;
    Vec3 *targetRaise;
    Vec3 *targetLower;
    u32 pitch;
    Vec3 forward;
    Vec3 side;
    Vec3 worldUp;

    keys = gKeyState.mDown;
    if ((u16) (keys & KEY_R) != 0) {
        VEC_Subtract(&fieldCamera->mCamera.mTarget, &fieldCamera->mCamera.mPos, &forward);
        flatForward = &forward;
        forward.y = 0;
        VEC_Normalize(flatForward, flatForward);
        negatedX = -forward.x;
        forwardHeld = (gKeyState.mDown & KEY_UP) << 0x10;
        side.x = forward.z;
        side.y = 0;
        side.z = negatedX;
        worldUp.x = 0;
        worldUp.y = 0x1000;
        worldUp.z = 0;
        if (forwardHeld >> 0x10 != 0) {
            targetForward = &fieldCamera->mCamera.mTarget;
            AddScaledVec3(0x400, &forward, targetForward, targetForward);
        }
        if ((u16) (gKeyState.mDown & KEY_DOWN) != 0) {
            targetBackward = &fieldCamera->mCamera.mTarget;
            AddScaledVec3(-0x400, &forward, targetBackward, targetBackward);
        }
        if ((u16) (gKeyState.mDown & KEY_LEFT) != 0) {
            targetSidePlus = &fieldCamera->mCamera.mTarget;
            AddScaledVec3(0x400, &side, targetSidePlus, targetSidePlus);
        }
        if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
            targetSideMinus = &fieldCamera->mCamera.mTarget;
            AddScaledVec3(-0x400, &side, targetSideMinus, targetSideMinus);
        }
        if ((u16) (gKeyState.mDown & KEY_X) != 0) {
            targetRaise = &fieldCamera->mCamera.mTarget;
            AddScaledVec3(0x400, &worldUp, targetRaise, targetRaise);
        }
        if ((u16) (gKeyState.mDown & KEY_Y) != 0) {
            targetLower = &fieldCamera->mCamera.mTarget;
            AddScaledVec3(-0x400, &worldUp, targetLower, targetLower);
        }
    } else {
        if ((u16) (keys & KEY_LEFT) != 0) {
            angles->mYaw -= 0x100;
        }
        if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
            angles->mYaw += 0x100;
        }
        if ((u16) (gKeyState.mDown & KEY_DOWN) != 0) {
            angles->mPitch -= 0x100;
        }
        if ((u16) (gKeyState.mDown & KEY_UP) != 0) {
            angles->mPitch += 0x100;
        }
        if ((u16) (gKeyState.mDown & KEY_X) != 0 && (angles->mDistance = angles->mDistance - 0x400) <= 0x1000) {
            angles->mDistance = 0x1000;
        }
        if ((u16) (gKeyState.mDown & KEY_Y) != 0) {
            angles->mDistance += 0x400;
        }
        pitch = angles->mPitch;
        if (pitch > 0x3f00 && pitch <= ANGLE_HALF_TURN) {
            angles->mPitch = 0x3f00;
        } else if (pitch < 0xc100 && pitch > ANGLE_HALF_TURN) {
            angles->mPitch = 0xc100;
        }
    }
    ComputeOrbitPos(&fieldCamera->mCamera.mPos, &fieldCamera->mCamera.mTarget, angles->mDistance, angles->mPitch,
                    angles->mYaw);
    ComputeLevelCameraAxes(&fieldCamera->mCamera.mSide, &fieldCamera->mCamera.mUp, &fieldCamera->mCamera.mForward,
                           &fieldCamera->mCamera.mPos, &fieldCamera->mCamera.mTarget);
    fieldCamera->mCamera.mFovSin = FX_SinCosTable_[0x2aa];
    fieldCamera->mCamera.mFovCos = FX_SinCosTable_[0x2ab];
}

void NopPrintFreeCameraDebug(void) {}

s32 EaseValueWithMinStep(s32 value, s32 goal, s32 ratio, s32 minStep) {
    s32 difference;
    s32 change;
    s32 magnitude;
    s32 distance;

    difference = goal - value;
    change = MUL_FIXED12_ROUNDED_S64(ratio, difference);
    magnitude = change > 0 ? change : -change;
    if (magnitude <= minStep) {
        distance = difference > 0 ? difference : -difference;
        if (distance < minStep) {
            change = difference;
        } else {
            if (difference <= 0) {
                minStep = -minStep;
            }
            change = minStep;
        }
    }
    return value + change;
}

// Value at time on the cubic from value1 to value2, its slopes taken from the outer points.
s32 InterpolateHermite(s32 value0, s32 value1, s32 value2, s32 value3, s32 time0, s32 time1, s32 time2, s32 time3,
                       s32 time) {
    s32 length;
    s32 ratio;
    s32 slope1;
    s32 slope2;
    enum { CURVE_SCALE_UNUSED } scale;
    s32 square;
    s32 inverseSquare;
    s32 endFactor;
    s32 endWeight;
    s32 startFactor;
    s32 endTangent;
    s32 endBasis;
    s32 startWeight;
    s32 startTangent;
    s32 startBasis;

    length = time2 - time1;
    ratio = TO_FIXED12(time - time1) / length;
    slope1 = time1 == time0 ? 0 : FX_Div(value2 - value0, TO_FIXED12(time2 - time0));
    slope2 = time2 == time3 ? 0 : FX_Div(value3 - value1, TO_FIXED12(time3 - time1));
    scale = TO_FIXED12(length);
    square = MUL_FIXED12_ROUNDED_S64(ratio, ratio);
    inverseSquare = MUL_FIXED12_ROUNDED_S64(0x1000 - ratio, 0x1000 - ratio);
    endFactor = 0x3000 - (ratio << 1);
    endWeight = MUL_FIXED12_ROUNDED_S64(square, endFactor);
    startFactor = (ratio << 1) + 0x1000;
    endTangent = MUL_FIXED12_ROUNDED_S64(slope2, scale);
    endBasis = -MUL_FIXED12_ROUNDED_S64(square, 0x1000 - ratio);
    startWeight = MUL_FIXED12_ROUNDED_S64(startFactor, inverseSquare);
    startTangent = MUL_FIXED12_ROUNDED_S64(slope1, scale);
    startBasis = MUL_FIXED12_ROUNDED_S64(ratio, inverseSquare);
    return MUL_FIXED12_ROUNDED_S64(value2, endWeight) +
           (MUL_FIXED12_ROUNDED_S64(endTangent, endBasis) +
            (MUL_FIXED12_ROUNDED_S64(value1, startWeight) + MUL_FIXED12_ROUNDED_S64(startTangent, startBasis)));
}
