#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020748c0.h"

struct ItemObject;
struct Unk0215cf7cB;
struct ModelObject;
struct Unkov019_0215bee0X;
struct TestRoomControl;
struct TestItem;
struct DominoWork;

struct TestRoomControl {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ s16 mIndex;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mItemIndex;
    /* 24 */ s16 mPrevItemIndex;
    /* 26 */ s16 mItemKind;
    /* 28 */ s16 mDominoMode;
    /* 2a */ u8 pad_2a[0x2];
// Stylus state this frame: down, newly down, newly up.
    /* 2c */ BOOL mTouchDown;
    /* 30 */ BOOL mTouchPressed;
    /* 34 */ BOOL mTouchReleased;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mTouchX;
    /* 40 */ s32 mTouchY;
    /* 44 */ s32 mPrevTouchX;
    /* 48 */ s32 mPrevTouchY;
    /* 4c */ s32 mEarlierTouchX;
    /* 50 */ s32 mEarlierTouchY;
    /* 54 */ s32 mOldestTouchX;
    /* 58 */ s32 mOldestTouchY;
    /* 5c */ Vec3 mTouchPoint;
    /* 68 */ Vec3 mCameraPos;
    /* 74 */ Vec3 mCameraTarget;
    /* 80 */ Vec3 mCameraForward;
    /* 8c */ MtxFx43 mCameraMtx;
    /* bc */ u16 mCameraAngleX;
    /* be */ u16 mCameraAngleY;
    /* c0 */ u16 mCameraAngleZ;
};

struct TestItem {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ s16 mIndex;
    /* 1e */ s16 mState;
    /* 20 */ s16 mEnteredState;
    /* 22 */ u16 mPrevEnteredState;
    /* 24 */ s16 mKind;
    /* 26 */ u16 mSetupKind;
    /* 28 */ s16 mRequestedKind;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mControlIndex;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ Vec3 mVelocity;
    /* 3c */ Vec3 mPos;
    /* 48 */ MtxFx43 mModelMtx;
    /* 78 */ struct ModelObject *mModels[12];
    /* a8 */ struct ModelObject *mShadowModel;
    union {
        /* ac */ Vec3 *mWorkVecs;
        /* ac */ struct DominoWork *mDominoWork;
        /* ac */ struct Unk0215cf7cB *mRopeWork;
        /* ac */ struct Unkov019_0215bee0X *mStickWork;
    };
};

struct DominoWork {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mFallAngle;
    /* 06 */ u16 mFallAnglePerFrame;
    /* 08 */ s16 mNearbyIndices[8];
    /* 18 */ Vec3 mTopPos;
    /* 24 */ Vec3 mLeftTopPos;
    /* 30 */ Vec3 mRightTopPos;
};

void UpdateTestRoomControl(struct TestRoomControl *control);
