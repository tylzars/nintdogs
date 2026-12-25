#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020bbab0.h"
#include "code_020bc448.h"
#include "code_020bbd7c.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "code_020bd3bc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c27d0.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "main/code_020b89fc.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"

struct FieldCamera *gFieldCamera;

void ClearFieldCameraPointers(void) {
    gFieldCamera = NULL;
    ClearCameraOrbitPointer();
}

// Stores the mode and picks the control it runs on.
void SetFieldCameraMode(s32 mode) {
    struct FieldCamera *camera;
    s32 current;

    gFieldCamera->mMode = mode;
    camera = gFieldCamera;
    current = camera->mMode;
    switch (current) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            camera->mNextControl = FIELD_CAMERA_CONTROL_DOG;
            break;
        case 5:
            camera->mNextControl = FIELD_CAMERA_CONTROL_TITLE;
            break;
        case 6:
        case 9:
        case 0xc:
        case 0xd:
            camera->mNextControl = FIELD_CAMERA_CONTROL_OPENING;
            break;
        case 7:
            camera->mNextControl = FIELD_CAMERA_CONTROL_DOG;
            break;
        case 8:
            camera->mNextControl = FIELD_CAMERA_CONTROL_ITEM;
            break;
        case 0xa:
        case 0xb:
            camera->mNextControl = FIELD_CAMERA_CONTROL_AGILITY;
            break;
        case 0xe:
            camera->mNextControl = FIELD_CAMERA_CONTROL_DOG_SHOW;
            break;
        case 0xf:
            camera->mNextControl = FIELD_CAMERA_CONTROL_WALK;
            break;
        case 0x10:
            camera->mNextControl = 0xa;
            break;
        case 0x11:
        case 0x12:
            camera->mNextControl = 0xb;
            break;
    }
}

s32 GetFieldCameraMode(void) {
    return gFieldCamera->mMode;
}

s32 GetSelectedDogIndex(void) {
    struct FieldCamera *camera;
    s32 control;

    camera = gFieldCamera;
    if (camera) {
        control = camera->mControl;
        switch (control) {
            case FIELD_CAMERA_CONTROL_DOG:
                return camera->mDogCamera.mDogIndex;
            case FIELD_CAMERA_CONTROL_DOG_SHOW:
                return FindNextCameraDog(-1);
            default:
                return -1;
        }
    }
    return -1;
}

BOOL IsDogCameraLow(void) {
    return IsDogCameraEyeLow(&gFieldCamera->mDogCamera);
}

BOOL IsFieldDogCameraInState18(void) {
    return IsDogCameraInState18(&gFieldCamera->mDogCamera);
}

void GetFieldCameraPos(Vec3 *pos) {
    struct FieldCamera *camera;
    s32 mode;
    s32 z;

    camera = gFieldCamera;
    mode = camera->mMode;
    switch (mode) {
        case 0:
        case 4:
        case 7:
            GetDogCameraOrbitPos(&camera->mDogCamera, pos);
            return;
        case 5:
            GetTitleCameraPos(&camera->mTitleCamera, pos);
            return;
        case 1:
        case 2:
        case 3:
            z = GetCameraOrbitRadius();
            pos->x = 0;
            pos->y = 0;
            pos->z = z;
            return;
        case 6:
        case 8:
            *pos = camera->mCamera.mPos;
            return;
        case 0xa:
            GetAgilityCameraPos(&camera->mAgilityCamera, pos);
            return;
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
            *pos = camera->mCamera.mPos;
            return;
        case 9:
        case 0xb:
        case 0xc:
        case 0xd:
        default:
            return;
    }
}

void SetSelectedDog(s32 dogIndex) {
    SetDogCameraSelectedDog(&gFieldCamera->mDogCamera, dogIndex);
}

void ClearSelectedDog(void) {
    ClearDogCameraSelectedDog(&gFieldCamera->mDogCamera);
}

void RequestCameraView(s32 view, s32 dogIndex) {
    struct FieldCamera *camera;
    s32 mode;
    s32 dogView;
    s32 showView;

    camera = gFieldCamera;
    mode = camera->mMode;
    if (mode == 0 || mode == 3 || mode == 4) {
        switch (view) {
            case 0:
                dogView = 0x11;
                dogIndex = -1;
                break;
            case 1:
                dogView = 2;
                dogIndex = -1;
                break;
            case 2:
                dogView = 4;
                break;
            case 3:
                dogView = 5;
                break;
            case 4:
                dogView = 1;
                break;
            case 5:
                dogView = 6;
                break;
            case 6:
                dogView = 7;
                break;
            case 7:
                dogView = 8;
                break;
            case 8:
                dogView = 9;
                break;
            case 9:
                dogView = 0xa;
                break;
            case 0xa:
                dogView = 0xb;
                break;
            case 0xb:
                dogView = 0xc;
                break;
            case 0xc:
                dogView = 0xd;
                break;
            case 0xd:
                dogView = 0xe;
                break;
            case 0xe:
                dogView = 0xf;
                break;
            case 0xf:
                dogView = 0x13;
                break;
        }
        RequestDogCameraState(&camera->mDogCamera, dogView, dogIndex, CAMERA_BLEND_DEFAULT);
        if (dogView == 0x13 && gFieldCamera->mDogCamera.mState != 0x14) {
            FaceCameraOrbitToMapToolEntry();
            RequestDogCameraCut(&gFieldCamera->mDogCamera);
        }
    } else if (mode == 0xe) {
        switch (view) {
            case 2:
            case 3:
                showView = 0;
                break;
            case 6:
                showView = 2;
                break;
            case 8:
                showView = 3;
                break;
            case 0xa:
                showView = 4;
                break;
            case 0xc:
                showView = 1;
                break;
            default:
                showView = 0;
                break;
        }
        SetDogShowCameraDogView(&camera->mDogShowCamera, showView);
    }
}

void StartTitleCameraSecondPath(void) {
    StartSecondTitlePath(&gFieldCamera->mTitleCamera);
}

void SkipTitleCameraPath(void) {
    SeekTitlePathEnd(&gFieldCamera->mTitleCamera);
}

BOOL IsTitleCameraPathDone(void) {
    return IsFirstTitlePathAtEnd(&gFieldCamera->mTitleCamera);
}

void SetDogCameraViewChoice(s32 choice) {
    switch (choice) {
        default:
            return;
        case 0:
            RequestDogCameraChoice(&gFieldCamera->mDogCamera, 1);
            return;
        case 1:
            RequestDogCameraChoice(&gFieldCamera->mDogCamera, 2);
            return;
    }
}

void SetAgilityCameraMarkerView(void) {
    SetAgilityCameraState(&gFieldCamera->mAgilityCamera, AGILITY_CAMERA_FIXED);
}

void SetAgilityCameraFollowView(void) {
    SetAgilityCameraState(&gFieldCamera->mAgilityCamera, AGILITY_CAMERA_FOLLOW);
}

void ShowAgilityCameraCloseView(s32 unused) {
    StartAgilityDogView(&gFieldCamera->mAgilityCamera, unused);
}

void HideAgilityCameraCloseView(void) {
    StopAgilityDogView(&gFieldCamera->mAgilityCamera);
}

void SetDogShowCameraState(s32 choice) {
    switch (choice) {
        default:
            return;
        case 0:
            EnterDogShowCameraState(&gFieldCamera->mDogShowCamera, DOG_SHOW_STATE_PULL_BACK);
            return;
        case 1:
            EnterDogShowCameraState(&gFieldCamera->mDogShowCamera, DOG_SHOW_STATE_DOG_VIEW);
            return;
    }
}

void SetWalkCameraDogView(void) {
    gFieldCamera->mWalkCamera.mViewKind = 0;
}

void HoldWalkCamera(void) {
    gFieldCamera->mWalkCamera.mViewKind = 1;
}

void SetWalkCameraDogSizedView(void) {
    gFieldCamera->mWalkCamera.mViewKind = 2;
}

// Switches to the requested control, runs it and updates the camera.
void UpdateFieldCamera(struct FieldCamera *camera) {
    s32 prevControl;
    s32 control;
    s32 current;

    prevControl = camera->mControl;
    if (prevControl != camera->mNextControl) {
        camera->mPrevControl = prevControl;
        camera->mControl = camera->mNextControl;
        control = camera->mControl;
        switch (control) {
            case FIELD_CAMERA_CONTROL_DOG:
                InitDogCamera(&camera->mDogCamera, camera);
                break;
            case 2:
                InitFreeCamera(&camera->mFreeCamera, camera);
                break;
            case 3:
                InitCameraEditor(camera->mCameraEditor, camera);
                break;
            case FIELD_CAMERA_CONTROL_TITLE:
                InitTitleCamera(&camera->mTitleCamera, camera);
                break;
            case FIELD_CAMERA_CONTROL_OPENING:
                InitOpeningCamera(&camera->mOpeningCamera, camera);
                break;
            case FIELD_CAMERA_CONTROL_ITEM:
                InitItemCamera(&camera->mItemCamera, camera);
                break;
            case FIELD_CAMERA_CONTROL_AGILITY:
                InitAgilityCamera(&camera->mAgilityCamera, camera);
                break;
            case FIELD_CAMERA_CONTROL_DOG_SHOW:
                InitDogShowCamera(&camera->mDogShowCamera, camera);
                break;
            case FIELD_CAMERA_CONTROL_WALK:
                InitWalkCamera(&camera->mWalkCamera, camera);
                break;
            case 0xa:
                NopInitWalkMeetCamera(camera->mWalkMeetCamera, camera);
                break;
            case 0xb:
                NopInitBathBrushCamera(camera->mBathBrushCamera, camera);
                break;
        }
    }
    current = camera->mControl;
    switch (current) {
        case FIELD_CAMERA_CONTROL_DOG:
            UpdateDogCamera(&camera->mDogCamera, camera);
            break;
        case 2:
            UpdateFreeCamera(&camera->mFreeCamera, camera);
            break;
        case 3:
            UpdateCameraEditor(camera->mCameraEditor, camera);
            break;
        case FIELD_CAMERA_CONTROL_TITLE:
            UpdateTitleCamera(&camera->mTitleCamera, camera);
            break;
        case FIELD_CAMERA_CONTROL_OPENING:
            UpdateOpeningCamera(&camera->mOpeningCamera, camera);
            break;
        case FIELD_CAMERA_CONTROL_ITEM:
            UpdateItemCamera(&camera->mItemCamera, camera);
            break;
        case FIELD_CAMERA_CONTROL_AGILITY:
            UpdateAgilityCamera(&camera->mAgilityCamera, camera);
            break;
        case FIELD_CAMERA_CONTROL_DOG_SHOW:
            UpdateDogShowCamera(&camera->mDogShowCamera, camera);
            break;
        case FIELD_CAMERA_CONTROL_WALK:
            UpdateWalkCamera(&camera->mWalkCamera, camera);
            break;
        case 0xa:
            UpdateWalkMeetCamera(camera->mWalkMeetCamera, camera);
            break;
        case 0xb:
            UpdateBathBrushCamera(camera->mBathBrushCamera, camera);
            break;
    }
    UpdateCamera(camera);
}

void PrintFieldCameraDebug(void) {
    struct FieldCamera *camera;
    s32 control;

    camera = gFieldCamera;
    control = camera->mControl;
    switch (control) {
        case FIELD_CAMERA_CONTROL_DOG:
            PrintDogCameraDebug(&camera->mDogCamera, 4);
            return;
        case 2:
            NopPrintFreeCameraDebug(&camera->mFreeCamera, 4);
            return;
        case 3:
            PrintCameraEditorDebug(camera->mCameraEditor, 4);
            return;
        case FIELD_CAMERA_CONTROL_TITLE:
            PrintTitleCameraDebug(&camera->mTitleCamera, 4);
            return;
        case FIELD_CAMERA_CONTROL_OPENING:
            PrintOpeningCameraDebug(&camera->mOpeningCamera, 4);
            return;
        case FIELD_CAMERA_CONTROL_ITEM:
            PrintItemCameraDebug(&camera->mItemCamera, 4);
            return;
        case FIELD_CAMERA_CONTROL_AGILITY:
            PrintAgilityCameraDebug(&camera->mAgilityCamera, 4);
            return;
        case FIELD_CAMERA_CONTROL_DOG_SHOW:
            PrintDogShowCameraDebug(&camera->mDogShowCamera, 4);
            return;
        case FIELD_CAMERA_CONTROL_WALK:
            PrintWalkCameraDebug(&camera->mWalkCamera, 4);
            return;
        case 0xa:
            PrintWalkMeetCameraDebug(camera->mWalkMeetCamera, 4);
            return;
        case 0xb:
            PrintBathBrushCameraDebug(camera->mBathBrushCamera, 4);
            return;
        case 0:
        default:
            return;
    }
}
