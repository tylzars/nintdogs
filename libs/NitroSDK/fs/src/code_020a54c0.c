#include "code_020a54c0.h"
#include "code_020a7af4.h"
#include "code_020b23f4.h"
#include "code_020b9384.h"
#include "code_020bbd7c.h"
#include "code_020bc788.h"
#include "code_020c2124.h"
#include "code_020c348c.h"
#include "main/code_020b89fc.h"

#define FIELD_CAMERA_CONTROL_FREE 2
#define FIELD_CAMERA_CONTROL_EDITOR 3
#define FIELD_CAMERA_CONTROL_WALK_MEET 0xa
#define FIELD_CAMERA_CONTROL_BATH_BRUSH 0xb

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
            camera->mNextControl = FIELD_CAMERA_CONTROL_WALK_MEET;
            break;
        case 0x11:
        case 0x12:
            camera->mNextControl = FIELD_CAMERA_CONTROL_BATH_BRUSH;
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
    if (camera != NULL) {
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

BOOL IsFieldDogCameraDogSized(void) {
    return IsDogCameraDogSized(&gFieldCamera->mDogCamera);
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
            case CAMERA_VIEW_ALL_DOGS_SIZED:
                dogView = DOG_CAMERA_STATE_ALL_DOGS_SIZED;
                dogIndex = -1;
                break;
            case CAMERA_VIEW_ALL_DOGS:
                dogView = DOG_CAMERA_STATE_ALL_DOGS;
                dogIndex = -1;
                break;
            case CAMERA_VIEW_SELECTED_DOG:
                dogView = DOG_CAMERA_STATE_SELECTED_DOG;
                break;
            case CAMERA_VIEW_POSE_MID:
                dogView = DOG_CAMERA_STATE_POSE_MID;
                break;
            case CAMERA_VIEW_HOLD:
                dogView = DOG_CAMERA_STATE_HOLD;
                break;
            case CAMERA_VIEW_ACTION_MID:
                dogView = DOG_CAMERA_STATE_ACTION_MID;
                break;
            case CAMERA_VIEW_POSE_HIGH:
                dogView = DOG_CAMERA_STATE_POSE_HIGH;
                break;
            case CAMERA_VIEW_ACTION_HIGH:
                dogView = DOG_CAMERA_STATE_ACTION_HIGH;
                break;
            case CAMERA_VIEW_POSE_TOP:
                dogView = DOG_CAMERA_STATE_POSE_TOP;
                break;
            case CAMERA_VIEW_ACTION_TOP:
                dogView = DOG_CAMERA_STATE_ACTION_TOP;
                break;
            case CAMERA_VIEW_LOW_EYE:
                dogView = DOG_CAMERA_STATE_LOW_EYE;
                break;
            case CAMERA_VIEW_ACTION_LOW_EYE:
                dogView = DOG_CAMERA_STATE_ACTION_LOW_EYE;
                break;
            case CAMERA_VIEW_POSE_LOW:
                dogView = DOG_CAMERA_STATE_POSE_LOW;
                break;
            case CAMERA_VIEW_ACTION_LOW:
                dogView = DOG_CAMERA_STATE_ACTION_LOW;
                break;
            case CAMERA_VIEW_HIGHEST_TARGET:
                dogView = DOG_CAMERA_STATE_HIGHEST_TARGET;
                break;
            case CAMERA_VIEW_MAP_TOOL_DOG:
                dogView = DOG_CAMERA_STATE_MAP_TOOL_DOG;
                break;
        }
        RequestDogCameraState(&camera->mDogCamera, dogView, dogIndex, CAMERA_BLEND_DEFAULT);
        if (dogView == DOG_CAMERA_STATE_MAP_TOOL_DOG &&
            gFieldCamera->mDogCamera.mState != DOG_CAMERA_STATE_FIELD_AT_ENTRY) {
            FaceCameraOrbitToMapToolEntry();
            RequestDogCameraCut(&gFieldCamera->mDogCamera);
        }
    } else if (mode == 0xe) {
        switch (view) {
            case CAMERA_VIEW_SELECTED_DOG:
            case CAMERA_VIEW_POSE_MID:
                showView = 0;
                break;
            case CAMERA_VIEW_POSE_HIGH:
                showView = 2;
                break;
            case CAMERA_VIEW_POSE_TOP:
                showView = 3;
                break;
            case CAMERA_VIEW_LOW_EYE:
                showView = 4;
                break;
            case CAMERA_VIEW_POSE_LOW:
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
            RequestDogCameraChoice(&gFieldCamera->mDogCamera, DOG_CAMERA_CHOICE_DOG);
            return;
        case 1:
            RequestDogCameraChoice(&gFieldCamera->mDogCamera, DOG_CAMERA_CHOICE_FIELD);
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
    gFieldCamera->mWalkCamera.mViewKind = WALK_CAMERA_VIEW_DOG;
}

void HoldWalkCamera(void) {
    gFieldCamera->mWalkCamera.mViewKind = WALK_CAMERA_VIEW_HOLD;
}

void SetWalkCameraDogSizedView(void) {
    gFieldCamera->mWalkCamera.mViewKind = WALK_CAMERA_VIEW_DOG_SIZED;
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
            case FIELD_CAMERA_CONTROL_FREE:
                InitFreeCamera(&camera->mFreeCamera, camera);
                break;
            case FIELD_CAMERA_CONTROL_EDITOR:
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
            case FIELD_CAMERA_CONTROL_WALK_MEET:
                NopInitWalkMeetCamera(camera->mWalkMeetCamera, camera);
                break;
            case FIELD_CAMERA_CONTROL_BATH_BRUSH:
                NopInitBathBrushCamera(camera->mBathBrushCamera, camera);
                break;
        }
    }
    current = camera->mControl;
    switch (current) {
        case FIELD_CAMERA_CONTROL_DOG:
            UpdateDogCamera(&camera->mDogCamera, camera);
            break;
        case FIELD_CAMERA_CONTROL_FREE:
            UpdateFreeCamera(&camera->mFreeCamera, camera);
            break;
        case FIELD_CAMERA_CONTROL_EDITOR:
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
        case FIELD_CAMERA_CONTROL_WALK_MEET:
            UpdateWalkMeetCamera(camera->mWalkMeetCamera, camera);
            break;
        case FIELD_CAMERA_CONTROL_BATH_BRUSH:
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
        case FIELD_CAMERA_CONTROL_FREE:
            NopPrintFreeCameraDebug(&camera->mFreeCamera, 4);
            return;
        case FIELD_CAMERA_CONTROL_EDITOR:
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
        case FIELD_CAMERA_CONTROL_WALK_MEET:
            PrintWalkMeetCameraDebug(camera->mWalkMeetCamera, 4);
            return;
        case FIELD_CAMERA_CONTROL_BATH_BRUSH:
            PrintBathBrushCameraDebug(camera->mBathBrushCamera, 4);
            return;
        case 0:
        default:
            return;
    }
}
