#pragma once

#include "Graphics/scene_node_objects.h"
#include "Camera/camera_editor.h"
#include "Item/point_chain_constraints.h"
#include "DogCamera/agility_view_setup.h"
#include "DogCamera/scene_camera_shots.h"
#include "Item/item_box_item.h"

// values of FieldCamera mControl and mNextControl
#define FIELD_CAMERA_CONTROL_DOG 1
#define FIELD_CAMERA_CONTROL_FREE 2
#define FIELD_CAMERA_CONTROL_EDITOR 3
#define FIELD_CAMERA_CONTROL_TITLE 4
#define FIELD_CAMERA_CONTROL_OPENING 5
#define FIELD_CAMERA_CONTROL_ITEM 6
#define FIELD_CAMERA_CONTROL_AGILITY 7
#define FIELD_CAMERA_CONTROL_DOG_SHOW 8
#define FIELD_CAMERA_CONTROL_WALK 9
#define FIELD_CAMERA_CONTROL_WALK_MEET 0xa
#define FIELD_CAMERA_CONTROL_BATH_BRUSH 0xb

#define CAMERA_VIEW_ALL_DOGS_SIZED 0
#define CAMERA_VIEW_ALL_DOGS 1
#define CAMERA_VIEW_SELECTED_DOG 2
#define CAMERA_VIEW_POSE_MID 3
#define CAMERA_VIEW_HOLD 4
#define CAMERA_VIEW_ACTION_MID 5
#define CAMERA_VIEW_POSE_HIGH 6
#define CAMERA_VIEW_ACTION_HIGH 7
#define CAMERA_VIEW_POSE_TOP 8
#define CAMERA_VIEW_ACTION_TOP 9
#define CAMERA_VIEW_LOW_EYE 0xa
#define CAMERA_VIEW_ACTION_LOW_EYE 0xb
#define CAMERA_VIEW_POSE_LOW 0xc
#define CAMERA_VIEW_ACTION_LOW 0xd
#define CAMERA_VIEW_HIGHEST_TARGET 0xe
#define CAMERA_VIEW_MAP_TOOL_DOG 0xf

struct FieldCamera {
    /* 000 */ struct Camera mCamera;
    /* 07c */ s32 mMode;
    /* 080 */ u16 mUnk_80;
    /* 082 */ s16 mNextControl;
    /* 084 */ s16 mControl;
    /* 086 */ u16 mPrevControl;
    /* 088 */ struct DogCamera mDogCamera;
    /* 100 */ struct CameraOrbitAngles mFreeCamera;
    /* 108 */ u8 mCameraEditor[0x3c];
    /* 144 */ struct TitleCamera mTitleCamera;
    /* 1b4 */ struct CameraPath mOpeningCamera;
    /* 1f0 */ struct ItemCamera mItemCamera;
    /* 21c */ struct AgilityCamera mAgilityCamera;
    /* 27c */ struct DogShowCamera mDogShowCamera;
    /* 2c4 */ struct WalkCamera mWalkCamera;
    /* 2f0 */ u8 mWalkMeetCamera[0x28];
    /* 318 */ u8 mBathBrushCamera[0x4];
};

extern struct FieldCamera *gFieldCamera;

void ClearFieldCameraPointers(void);
void SetFieldCameraMode(s32 mode);
s32 GetFieldCameraMode(void);
s32 GetSelectedDogIndex(void);
BOOL IsDogCameraLow(void);
BOOL IsFieldDogCameraDogSized(void);
void GetFieldCameraPos(Vec3 *pos);
void SetSelectedDog(s32 dogIndex);
void ClearSelectedDog(void);
void RequestCameraView(s32 view, s32 dogIndex);
void StartTitleCameraSecondPath(void);
void SkipTitleCameraPath(void);
BOOL IsTitleCameraPathDone(void);
void SetDogCameraViewChoice(s32 choice);
void SetAgilityCameraMarkerView(void);
void SetAgilityCameraFollowView(void);
void ShowAgilityCameraCloseView(s32 unused);
void HideAgilityCameraCloseView(void);
void SetDogShowCameraState(s32 choice);
void SetWalkCameraDogView(void);
void HoldWalkCamera(void);
void SetWalkCameraDogSizedView(void);
void UpdateFieldCamera(struct FieldCamera *camera);
void PrintFieldCameraDebug(void);
