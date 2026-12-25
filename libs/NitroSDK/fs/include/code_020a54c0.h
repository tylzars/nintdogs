#pragma once

#include "main/code_020c9720.h"
#include "code_020b970c.h"

// values of FieldCamera mControl and mNextControl
#define FIELD_CAMERA_CONTROL_DOG 1
#define FIELD_CAMERA_CONTROL_TITLE 4
#define FIELD_CAMERA_CONTROL_OPENING 5
#define FIELD_CAMERA_CONTROL_ITEM 6
#define FIELD_CAMERA_CONTROL_AGILITY 7
#define FIELD_CAMERA_CONTROL_DOG_SHOW 8
#define FIELD_CAMERA_CONTROL_WALK 9

struct CameraPath {
    /* 00 */ struct CameraPathData *mData;
    /* 04 */ s32 mKeyFrames;
    /* 08 */ s32 mKeyIndex;
    /* 0c */ s32 mInterpolation;
    /* 10 */ struct CameraView mView;
    /* 38 */ struct CameraPathData *mFirstData;
};

struct TitleCamera {
    /* 00 */ u16 mState;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct CameraView mView;
    /* 2c */ struct CameraPath mPath;
    /* 68 */ struct CameraPathData *mSecondData;
    /* 6c */ s32 mBlendTimer;
};

struct ItemCamera {
    /* 00 */ struct CameraView mView;
    /* 28 */ s32 mState;
};

struct AgilityCamera {
    /* 00 */ s32 mState;
    /* 04 */ u16 mOrbitAngle;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct CameraView mFollowView;
    /* 30 */ struct CameraView mCloseView;
    /* 58 */ s32 mUseCloseView;
    /* 5c */ s16 mDogIndex;
    /* 5e */ u8 pad_5e[0x2];
};

struct DogShowCamera {
    /* 00 */ s32 mState;
    /* 04 */ struct CameraView mView;
    /* 2c */ u8 mShotStep;
    /* 2d */ u8 pad_2d[0x3];
    /* 30 */ s32 mStepAfterPull;
    /* 34 */ s32 mDistance;
    /* 38 */ u16 mAngle;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mHeight;
    /* 40 */ s16 mShotTimer;
    /* 42 */ s16 mDogIndex;
    /* 44 */ s32 mViewChoice;
};

struct WalkCamera {
    /* 00 */ struct CameraView mView;
    /* 28 */ s16 mViewKind;
    /* 2a */ u8 pad_2a[0x2];
};

struct CameraPathData {
    /* 00 */ s32 mKeyCount;
    /* 04 */ u8 pad_04[0x1c];
    /* 20 */ struct CameraPathKey mKeys[1];
};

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
BOOL IsFieldDogCameraInState18(void);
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
