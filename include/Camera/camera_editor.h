#pragma once

#include "Camera/title_and_free_camera.h"

struct FieldCamera;

#define DOG_CAMERA_MODE_DEFAULT 1
#define DOG_CAMERA_MODE_ITEM_HOLDER 2
#define DOG_CAMERA_MODE_TOUCH_SCREEN 3
#define DOG_CAMERA_MODE_ALL_DOGS 4
#define DOG_CAMERA_MODE_HOTEL 5
#define DOG_CAMERA_MODE_EVENT 6
#define DOG_CAMERA_MODE_RANDOM_ORBIT 7
#define DOG_CAMERA_MODE_DISC_COMPE 8

#define DOG_CAMERA_STATE_NONE 0
#define DOG_CAMERA_STATE_HOLD 1
#define DOG_CAMERA_STATE_ALL_DOGS 2
#define DOG_CAMERA_STATE_DOGS_AND_ITEM 3
#define DOG_CAMERA_STATE_SELECTED_DOG 4
#define DOG_CAMERA_STATE_POSE_MID 5
#define DOG_CAMERA_STATE_ACTION_MID 6
#define DOG_CAMERA_STATE_POSE_HIGH 7
#define DOG_CAMERA_STATE_ACTION_HIGH 8
#define DOG_CAMERA_STATE_POSE_TOP 9
#define DOG_CAMERA_STATE_ACTION_TOP 0xa
#define DOG_CAMERA_STATE_LOW_EYE 0xb
#define DOG_CAMERA_STATE_ACTION_LOW_EYE 0xc
#define DOG_CAMERA_STATE_POSE_LOW 0xd
#define DOG_CAMERA_STATE_ACTION_LOW 0xe
#define DOG_CAMERA_STATE_HIGHEST_TARGET 0xf
#define DOG_CAMERA_STATE_FIELD 0x10
#define DOG_CAMERA_STATE_ALL_DOGS_SIZED 0x11
#define DOG_CAMERA_STATE_DOG_SIZED 0x12
#define DOG_CAMERA_STATE_MAP_TOOL_DOG 0x13
#define DOG_CAMERA_STATE_FIELD_AT_ENTRY 0x14
#define DOG_CAMERA_STATE_ITEM 0x15
#define DOG_CAMERA_STATE_RANDOM_ITEM 0x16
#define DOG_CAMERA_STATE_RANDOM_DOG 0x17
#define DOG_CAMERA_STATE_CIRCLE 0x18
#define DOG_CAMERA_STATE_DOG_SIZED_WIDE 0x19
#define DOG_CAMERA_STATE_DOG_SIZED_NEAR 0x1a
#define DOG_CAMERA_STATE_ITEM_HEADING 0x1b
#define DOG_CAMERA_STATE_ITEM_FOLLOW 0x1c

struct CameraEditOrbit {
    /* 00 */ Vec3 mTarget;
    /* 0c */ Vec3 mUp;
    /* 18 */ struct CameraOrbitAngles mAngles;
    /* 20 */ s32 mFov;
};

struct DogCameraMode3State {
    /* 0 */ s16 mNextState;
    /* 2 */ s16 mState;
    /* 4 */ s16 mPrevState;
};

struct DogCameraIdle {
    /* 0 */ s32 mIdleTimer;
    /* 4 */ s16 mShotTimer;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ BOOL mIsIdle;
};

struct DogCamera {
    /* 00 */ struct CameraView mView;
    /* 28 */ s32 mMode;
    /* 2c */ s32 mNextMode;
    /* 30 */ s32 mNextState;
    /* 34 */ s32 mState;
    /* 38 */ s32 mPrevState;
    /* 3c */ s16 mNextDogIndex;
    /* 3e */ s16 mDogIndex;
    /* 40 */ s16 mPrevDogIndex;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mNextBlendKind;
    /* 48 */ s32 mBlendKind;
    /* 4c */ BOOL mCutRequested;
    /* 50 */ s16 mTargetEaseTimer;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ Vec3 mEaseStartTarget;
    union {
        /* 60 */ struct DogCameraIdle mIdle;
        /* 60 */ struct DogCameraMode3State mMode3;
    };
    /* 6c */ BOOL mIsHeld;
    /* 70 */ BOOL mFieldViewPending;
    /* 74 */ u16 mCircleAngle;
    /* 76 */ s16 mPrevItemId;
};

extern s32 gCameraEditCommand;
extern BOOL gCameraEditFastMove;
extern struct CameraPathKey gCameraEditKey;
extern BOOL gCameraEditPlaying;
extern struct CameraPath *gCameraEditPath;
extern struct CameraEditOrbit gCameraEditOrbit;

void InitCameraEditor();
void UpdateCameraEditOrbit(struct CameraPath *path, struct FieldCamera *fieldCamera);
void UpdateCameraPathEditor(struct CameraPath *path, struct FieldCamera *fieldCamera);
void UpdateCameraEditor(u8 *unused, struct FieldCamera *fieldCamera);
void PrintCameraEditorDebug(u8 *unused, s32 line);
void InitDogCamera();
