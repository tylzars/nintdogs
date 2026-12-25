#pragma once

#include "code_020b81d8.h"

struct FieldCamera;

struct CameraEditOrbit {
    /* 00 */ Vec3 mTarget;
    /* 0c */ Vec3 mUp;
    /* 18 */ struct CameraOrbitAngles mPitch;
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
        /* 60 */ struct DogCameraMode3State mUnk_60B;
    };
    /* 6c */ BOOL mIsHeld;
    /* 70 */ BOOL mFieldViewPending;
    /* 74 */ u16 mCircleAngle;
    /* 76 */ s16 mPrevItemKind;
};

extern s32 gCameraEditCommand;
extern s32 gCameraEditFastMove;
extern struct CameraPathKey gCameraEditKey;
extern s32 gCameraEditPlaying;
extern struct CameraPath *gCameraEditPath;
extern struct CameraEditOrbit gCameraEditOrbit;

void InitCameraEditor();
void UpdateCameraEditOrbit(struct CameraPath *path, struct FieldCamera *fieldCamera);
void UpdateCameraPathEditor(struct CameraPath *path, struct FieldCamera *fieldCamera);
void UpdateCameraEditor(u8 *unused, struct FieldCamera *fieldCamera);
void PrintCameraEditorDebug(u8 *unused, s32 line);
void InitDogCamera();
