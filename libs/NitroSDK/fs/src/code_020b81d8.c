#include "code_020b81d8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b2a54.h"
#include "code_020b7674.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "sin_cos_table.h"

s32 gTitleCameraBlendFrameCount = 0x3c;
char gTitle1DgcName[12] = "/title1.dgc";
char gTitle2DgcName[12] = "/title2.dgc";

void PrintDogCameraDebug(struct Unk020b89fc *camera, s32 line) {
    GetFieldControl(0);
    NopItem((line + 6) & 0xff);
}

void GetTitleCameraPos(struct Unk020b8774 *titleCamera, Vec3 *pos) {
    *pos = titleCamera->mUnk_04.mUnk_00;
}

BOOL IsFirstTitlePathAtEnd(struct Unk020b8774 *titleCamera) {
    if (!titleCamera->mUnk_2c.mUnk_00) {
        return 0;
    }
    if (titleCamera->mUnk_00 != 1) {
        return 0;
    }
    return IsCameraPathAtEnd(&titleCamera->mUnk_2c);
}

void SeekTitlePathEnd(struct Unk020b8774 *titleCamera) {
    SeekCameraPathEnd(&titleCamera->mUnk_2c);
}

void StartSecondTitlePath(struct Unk020b8774 *titleCamera) {
    titleCamera->mUnk_00 = 2;
    SetCameraPathData(&titleCamera->mUnk_2c, titleCamera->mUnk_68);
    RewindCameraPath(&titleCamera->mUnk_2c);
    titleCamera->mUnk_6c = gTitleCameraBlendFrameCount;
}

void InitTitleCamera(struct Unk020b8774 *titleCamera, struct Unk021555f4 *fieldCamera) {
    fieldCamera->mUnk_00.mDualScreen = 1;
    titleCamera->mUnk_00 = 0;
    InitCameraPath(&titleCamera->mUnk_2c);
    titleCamera->mUnk_2c.mUnk_38 = FindSceneDirFile(gTitle1DgcName);
    titleCamera->mUnk_68 = FindSceneDirFile(gTitle2DgcName);
    SetCameraPathData(&titleCamera->mUnk_2c, titleCamera->mUnk_2c.mUnk_38);
    RewindCameraPath(&titleCamera->mUnk_2c);
    ComputeCameraPathView(&titleCamera->mUnk_2c);
    GetCameraPathView(&titleCamera->mUnk_2c, &titleCamera->mUnk_04);
    titleCamera->mUnk_6c = 0;
}

void UpdateTitleCamera(struct Unk020b8774 *titleCamera, struct Unk021555f4 *fieldCamera) {
    s32 state;
    s32 timer;
    s32 length;
    s32 ratio;
    struct Unk020b8774B *view;
    struct Unk020b8774B pathView;

    state = titleCamera->mUnk_00;
    switch (state) {
        default:
            return;
        case 0:
            titleCamera->mUnk_6c--;
            if (titleCamera->mUnk_6c <= 0) {
                titleCamera->mUnk_00 = 1;
            }
            ApplyCameraView(&titleCamera->mUnk_04, fieldCamera);
            return;
        case 1:
            IncrementCameraPathFrame(&titleCamera->mUnk_2c);
            ComputeCameraPathView(&titleCamera->mUnk_2c);
            GetCameraPathView(&titleCamera->mUnk_2c, &titleCamera->mUnk_04);
            ApplyCameraView(&titleCamera->mUnk_04, fieldCamera);
            return;
        case 2:
            IncrementCameraPathFrame(&titleCamera->mUnk_2c);
            ComputeCameraPathView(&titleCamera->mUnk_2c);
            GetCameraPathView(&titleCamera->mUnk_2c, &pathView);
            timer = titleCamera->mUnk_6c;
            if (timer > 0) {
                titleCamera->mUnk_6c = timer - 1;
                length = gTitleCameraBlendFrameCount;
                ratio = FX_Div(length - titleCamera->mUnk_6c, length);
                view = &titleCamera->mUnk_04;
                BlendCameraView(view, view, &pathView, ratio, ratio, ratio);
            } else {
                titleCamera->mUnk_04 = pathView;
            }
            ApplyCameraView(&titleCamera->mUnk_04, fieldCamera);
            return;
    }
}

s32 PrintTitleCameraDebug(struct Unk020b8774 *titleCamera, s32 line) {
    s32 data;
    s32 state;

    PrintCameraPathDebug(&titleCamera->mUnk_2c, PrintCameraViewDebug(&titleCamera->mUnk_2c.mUnk_10, line));
    if (titleCamera->mUnk_2c.mUnk_00 != 0 && titleCamera->mUnk_00 == 1) {
        IsCameraPathAtEnd(&titleCamera->mUnk_2c);
    }
    data = (s32) titleCamera->mUnk_2c.mUnk_00;
    if (data == 0) {
        return data;
    }
    state = titleCamera->mUnk_00;
    if (state != 2) {
        return state;
    }
    return IsCameraPathAtEnd(&titleCamera->mUnk_2c);
}

void InitFreeCamera(struct CameraOrbitAngles *angles, struct Unk021555f4 *fieldCamera) {
    ComputeOrbitAngles(&fieldCamera->mUnk_00.mPos, &fieldCamera->mUnk_00.mTarget, &angles->mDistance, angles,
                       &angles->mYaw);
}

void UpdateFreeCamera(struct CameraOrbitAngles *angles, struct Unk021555f4 *fieldCamera) {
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
    if ((u16) (keys & 0x100) != 0) {
        VEC_Subtract(&fieldCamera->mUnk_00.mTarget, &fieldCamera->mUnk_00.mPos, &forward);
        flatForward = &forward;
        forward.y = 0;
        VEC_Normalize(flatForward, flatForward);
        negatedX = -forward.x;
        forwardHeld = (gKeyState.mDown & 0x40) << 0x10;
        side.x = forward.z;
        side.y = 0;
        side.z = negatedX;
        worldUp.x = 0;
        worldUp.y = 0x1000;
        worldUp.z = 0;
        if (forwardHeld >> 0x10 != 0) {
            targetForward = &fieldCamera->mUnk_00.mTarget;
            AddScaledVec3(0x400, &forward, targetForward, targetForward);
        }
        if ((u16) (gKeyState.mDown & 0x80) != 0) {
            targetBackward = &fieldCamera->mUnk_00.mTarget;
            AddScaledVec3(-0x400, &forward, targetBackward, targetBackward);
        }
        if ((u16) (gKeyState.mDown & 0x20) != 0) {
            targetSidePlus = &fieldCamera->mUnk_00.mTarget;
            AddScaledVec3(0x400, &side, targetSidePlus, targetSidePlus);
        }
        if ((u16) (gKeyState.mDown & 0x10) != 0) {
            targetSideMinus = &fieldCamera->mUnk_00.mTarget;
            AddScaledVec3(-0x400, &side, targetSideMinus, targetSideMinus);
        }
        if ((u16) (gKeyState.mDown & 0x400) != 0) {
            targetRaise = &fieldCamera->mUnk_00.mTarget;
            AddScaledVec3(0x400, &worldUp, targetRaise, targetRaise);
        }
        if ((u16) (gKeyState.mDown & 0x800) != 0) {
            targetLower = &fieldCamera->mUnk_00.mTarget;
            AddScaledVec3(-0x400, &worldUp, targetLower, targetLower);
        }
    } else {
        if ((u16) (keys & 0x20) != 0) {
            angles->mYaw -= 0x100;
        }
        if ((u16) (gKeyState.mDown & 0x10) != 0) {
            angles->mYaw += 0x100;
        }
        if ((u16) (gKeyState.mDown & 0x80) != 0) {
            angles->mPitch -= 0x100;
        }
        if ((u16) (gKeyState.mDown & 0x40) != 0) {
            angles->mPitch += 0x100;
        }
        if ((u16) (gKeyState.mDown & 0x400) != 0 && (angles->mDistance = angles->mDistance - 0x400) <= 0x1000) {
            angles->mDistance = 0x1000;
        }
        if ((u16) (gKeyState.mDown & 0x800) != 0) {
            angles->mDistance += 0x400;
        }
        pitch = angles->mPitch;
        if (pitch > 0x3f00 && pitch <= ANGLE_HALF_TURN) {
            angles->mPitch = 0x3f00;
        } else if (pitch < 0xc100 && pitch > ANGLE_HALF_TURN) {
            angles->mPitch = 0xc100;
        }
    }
    ComputeOrbitPos(&fieldCamera->mUnk_00.mPos, &fieldCamera->mUnk_00.mTarget, angles->mDistance, angles->mPitch,
                    angles->mYaw);
    ComputeLevelCameraAxes(&fieldCamera->mUnk_00.mSide, &fieldCamera->mUnk_00.mUp, &fieldCamera->mUnk_00.mForward,
                           &fieldCamera->mUnk_00.mPos, &fieldCamera->mUnk_00.mTarget);
    fieldCamera->mUnk_00.mFovSin = FX_SinCosTable_[0x2aa];
    fieldCamera->mUnk_00.mFovCos = FX_SinCosTable_[0x2ab];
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
    enum { func_020b81d8_enum } scale;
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
    ratio = (time - time1 << 0xc) / length;
    slope1 = time1 == time0 ? 0 : FX_Div(value2 - value0, time2 - time0 << 0xc);
    slope2 = time2 == time3 ? 0 : FX_Div(value3 - value1, time3 - time1 << 0xc);
    scale = length << 0xc;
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
