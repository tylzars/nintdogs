#pragma once

#include "types.h"
#include "main/code_020d21e4.h"
#include "code_02088dd0.h"

struct FieldModeWork;
struct View3d;
struct ModelObject;
#include "graphic_resource_unpack.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020d5a70.h"
#include "main/code_020dbb00.h"
#include "main/code_020e11cc.h"
#include "main/code_020d5bfc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020cd9f0.h"
#include "main/code_020d8594.h"

struct DogSaveData;
struct OamBuffer;
struct KennelTopScene;
struct ShopDetailScene;
struct ShopTextBox;
struct MessageWindow;
struct Unk0209b160B;
struct SizedTextCanvas;
struct DogMoveBuffer;
struct TrickVoice;
struct TrickPattern;
struct Unk020e565c;
struct KeepState;
struct NNSG2dCharacterData;
struct MessageFile;
struct CompeFieldArgs;
struct TouchButton;
struct CellSlide;
struct Unk0211e344B;
struct Unk0211e344E;
struct Unk0211e344F;
struct Unk0211e344G;
struct Unk0211e344H;
struct Unk0211e344I;
struct Unk0211e344J;
struct Unk0211e344K;
struct Unk0211e344L;
struct Unk0211e344M;
struct PanelHandlers;
struct ItemEntry;
struct ModelLoader;
struct FieldWork;
struct ItemView3d;
struct SceneHandlers;

struct KennelTopScene {
    /* 0000 */ s32 mFadeFrames;
    /* 0004 */ s32 mStateFrames;
    /* 0008 */ s32 mShowsIntro;
    /* 000c */ s32 mState;
    /* 0010 */ s32 mChoice;
    /* 0014 */ u8 pad_0014[0x1c04];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xc8];
    /* 1ce4 */ s32 mGreetingShown;
};

struct ShopTextBox {
    /* 0 */ u16 mCell;
    /* 2 */ u16 mLabel;
};

struct ShopDetailScene {
    /* 0000 */ s32 mOwnedCount;
    /* 0004 */ s32 mQuantity;
    /* 0008 */ s32 mMoney;
    /* 000c */ s32 mConfirmRect;
    /* 0010 */ s32 mCancelRect;
    /* 0014 */ s32 mStateFrames;
    /* 0018 */ s32 mHeldFrames;
    /* 001c */ s32 mState;
    /* 0020 */ s32 mRepeatStep;
    /* 0024 */ s32 mIsCanceled;
    /* 0028 */ struct ShopTextBox mTextBoxes[8];
    /* 0048 */ u8 pad_48[0x1bd0];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xa4];
    /* 1cc0 */ struct ShopParams mShopParams;
    /* 1cdc */ u8 pad_1cdc[0x4];
    /* 1ce0 */ s32 mSingleItem;
    /* 1ce4 */ u8 pad_1ce4[0x4];
    /* 1ce8 */ s16 mDogIndex;
    /* 1cea */ u16 mDogMessageVariants[3];
};

struct Unk0209b160B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 mUnk_0c[1][0x180];
};

struct MessageWindow {
    /* 00 */ struct NNSG2dCharacterData *mChars;
    /* 04 */ struct Unk0209b160B *mBaseScreenMap;
    /* 08 */ struct Unk0209b160B *mChoiceScreenMap;
    /* 0c */ struct Unk0209b160B *mButtonScreenMap;
    /* 10 */ struct Unk0209b160B *mPressedButtonScreenMap;
    /* 14 */ struct Unk0209b160B *mAnimScreenMap;
    /* 18 */ NNSG2dPaletteData *mPalette;
    /* 1c */ u16 mColors[0x20];
    /* 5c */ struct SizedTextCanvas *mTextCanvas;
    /* 60 */ struct SizedTextCanvas *mLeftChoiceCanvas;
    /* 64 */ struct SizedTextCanvas *mRightChoiceCanvas;
    /* 68 */ struct SizedTextCanvas *mSingleChoiceCanvas;
    /* 6c */ s16 mState;
    /* 6e */ s16 mStateFrames;
    /* 70 */ s16 mAnimFrames;
    /* 72 */ s16 mAnimFrameIndex;
    /* 74 */ s16 mIsMainScreen;
    /* 76 */ s16 mNextIsMainScreen;
    /* 78 */ u16 mScreenFlags;
    /* 7a */ u16 mFileIndex;
    /* 7c */ s32 mMessageId;
    /* 80 */ s32 mMessageVariant;
    /* 84 */ u16 *(*mInsertCallback)(s32, s32);
    /* 88 */ struct MessageFile *mMessages;
    /* 8c */ void (*mDisplayCallback)(struct MessageWindow *);
    /* 90 */ s16 mBrightness;
    /* 92 */ s16 mScrollY;
    /* 94 */ s16 mPromptKind;
    /* 96 */ s16 mBlendColorIndex;
    /* 98 */ s16 mEndWaitTimer;
    /* 9a */ s16 mChoice;
    /* 9c */ s16 mForcedChoice;
    /* 9e */ u8 pad_9e[0x2];
    /* a0 */ u16 *mNextPageText;
    /* a4 */ s32 mIsClosed;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mIsDismissed;
};

struct TrickVoice {
    /* 0 */ u8 pad_00[0x13c];
};

struct TrickPattern {
    /* 0 */ u8 pad_00[0x40];
};

struct DogMoveBuffer {
    /* 000 */ struct DogSaveData mDog;
    /* 85c */ struct TrickVoice mVoice;
    /* 998 */ struct TrickPattern mPattern;
    /* 9d8 */ struct TrickVoice mSwapVoice;
    /* b14 */ struct TrickPattern mSwapPattern;
};

struct Unk0211e344F {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344G {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344H {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344I {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344J {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344K {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344L {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344M {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344E {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ struct Unk0211e344F mUnk_06;
    /* 0c */ struct Unk0211e344G mUnk_0c;
    /* 12 */ struct Unk0211e344H mUnk_12;
    /* 18 */ struct Unk0211e344I mUnk_18;
    /* 1e */ struct Unk0211e344J mUnk_1e;
    /* 24 */ struct Unk0211e344K mUnk_24;
    /* 2a */ struct Unk0211e344L mUnk_2a;
    /* 30 */ struct Unk0211e344M mUnk_30;
};

struct Unk0211e344B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk0211e344E mUnk_08;
};

struct PanelHandlers {
    /* 00 */ void (*mInit)();
    /* 04 */ void (*mAdvance)();
    /* 08 */ void (*mSetupMain)();
    /* 0c */ void (*mAdvanceMain)();
    /* 10 */ void (*mSetupOpen)();
    /* 14 */ void (*mAdvanceOpen)();
    /* 18 */ void (*mSetupClose)();
    /* 1c */ void (*mAdvanceClose)();
};

struct FieldWork {
    /* 00 */ s16 mCompeClass;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct FieldModeWork *mModeWork;
    /* 08 */ struct View3d *mView3d;
    /* 0c */ struct OamBuffer *mMainOam;
    /* 10 */ struct OamBuffer *mSubOam;
    /* 14 */ s32 mAgilityObjects;
    /* 18 */ struct Unk020e565c *mSendNetData;
    /* 1c */ struct Unk020e565c *mReceivedNetData;
    /* 20 */ s16 mDogCount;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct DogSaveData *mDogs[3];
    /* 30 */ struct DogMoveBuffer *mDogMoveBuffer;
    /* 34 */ struct CompeFieldArgs *mCompeArgs;
    /* 38 */ struct NetFieldArgs *mNetArgs;
};

struct ItemView3d {
    /* 00 */ struct ModelObject *mModel;
    /* 04 */ s32 mVisible;
    /* 08 */ s32 mModelY;
    /* 0c */ s32 mCameraDistance;
    /* 10 */ u16 mModelId;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mLoadRequested;
    /* 18 */ s32 mLoading;
    /* 1c */ struct ModelLoader *mLoader;
    /* 20 */ void *mView3d;
    /* 24 */ struct ItemEntry *mItem;
};

extern struct SceneHandlers gKennelTopSceneHandlers;
extern s32 gKennelIntroShown;
extern struct MessageWindow *gMessageWindow;
extern struct FieldWork *gFieldWork;

void UpdateKennelTopSceneEnter(struct KennelTopScene *scene);
void SetupKennelTopSceneEnter(struct KennelTopScene *scene);
void NopKennelTopSceneAfterTransfer(void);
void KennelTopSceneBeforeTransfer(struct KennelTopScene *scene);
void UpdateKennelTopSceneMain(struct KennelTopScene *scene);
void SetupKennelTopSceneMain(struct KennelTopScene *scene);
void NopUpdateKennelTopScene(void);
void InitKennelTopScene(void);
