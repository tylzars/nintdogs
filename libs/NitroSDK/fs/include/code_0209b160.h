#pragma once

#include "types.h"
#include "main/code_020d21e4.h"
#include "code_02088dd0.h"

struct ModelObject;
#include "graphic_resource_unpack.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020d5a70.h"
#include "main/code_020e11cc.h"
#include "main/code_020d5bfc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk020cf098;
struct Unk02006cb4;
struct KennelTopScene;
struct ShopDetailScene;
struct ShopParams;
struct Unk0209ba74Z;
struct ShopTextBox;
struct MessageWindow;
struct Unk020cfe48;
struct Unk0209b160B;
struct Unk02007344;
struct Unk020d5e78;
struct Unk020d5e78B;
struct Unk020d5e78C;
struct Unk020d5e78D;
struct Unk020d5e78E;
struct Unk020dcbf0C;
struct Unk020e2080;
struct Unk020e565c;
struct Unk020e251c;
struct Unk020e4a84;
struct KeepState;
struct Unk0214cf5cB;
struct Unk020cb9f8;
struct Unk020f6d34;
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
struct Unk02159e0c;
struct Unk02159e2c;
struct Unk02159e74B;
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

struct ShopParams {
    /* 00 */ s32 mShopKind;
    /* 04 */ s32 mItemGroup;
    /* 08 */ s16 mItemKind;
    /* 0a */ s16 mItemId;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mExitRequested;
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

struct Unk0209ba74Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0209b160B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 mUnk_0c[1][0x180];
};

struct MessageWindow {
    /* 00 */ struct Unk0214cf5cB *mUnk_00;
    /* 04 */ struct Unk0209b160B *mUnk_04;
    /* 08 */ struct Unk0209b160B *mUnk_08;
    /* 0c */ struct Unk0209b160B *mUnk_0c;
    /* 10 */ struct Unk0209b160B *mUnk_10;
    /* 14 */ struct Unk0209b160B *mUnk_14;
    /* 18 */ NNSG2dPaletteData *mUnk_18;
    /* 1c */ u16 mUnk_1c[0x20];
    /* 5c */ struct Unk02007344 *mUnk_5c;
    /* 60 */ struct Unk02007344 *mUnk_60;
    /* 64 */ struct Unk02007344 *mUnk_64;
    /* 68 */ struct Unk02007344 *mUnk_68;
    /* 6c */ s16 mState;
    /* 6e */ s16 mUnk_6e;
    /* 70 */ s16 mUnk_70;
    /* 72 */ s16 mUnk_72;
    /* 74 */ s16 mUnk_74;
    /* 76 */ s16 mUnk_76;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u16 mFileIndex;
    /* 7c */ s32 mMessageId;
    /* 80 */ s32 mUnk_80;
    /* 84 */ u16 *(*mUnk_84)(s32, s32);
    /* 88 */ struct Unk020cb9f8 *mMessages;
    /* 8c */ void (*mUnk_8c)(struct MessageWindow *);
    /* 90 */ s16 mUnk_90;
    /* 92 */ s16 mUnk_92;
    /* 94 */ s16 mUnk_94;
    /* 96 */ s16 mUnk_96;
    /* 98 */ s16 mUnk_98;
    /* 9a */ s16 mChoice;
    /* 9c */ s16 mUnk_9c;
    /* 9e */ u8 pad_9e[0x2];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mIsClosed;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
};

struct Unk020cfe48 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x7e6];
    /* 7e8 */ u16 mUnk_7e8[1];
};

struct Unk020d5e78B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020d5e78C {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020d5e78D {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020d5e78E {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020d5e78 {
    /* 000 */ struct Unk020cf098 mUnk_00;
    /* 85c */ struct Unk020d5e78B mUnk_85c;
    /* 85d */ u8 pad_85d[0x13b];
    /* 998 */ struct Unk020d5e78C mUnk_998;
    /* 999 */ u8 pad_999[0x3f];
    /* 9d8 */ struct Unk020d5e78D mUnk_9d8;
    /* 9d9 */ u8 pad_9d9[0x13b];
    /* b14 */ struct Unk020d5e78E mUnk_b14;
};

struct Unk020dcbf0C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
};

struct Unk020e2080 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020e251c *mUnk_1c;
    /* 20 */ s16 mUnk_20;
};

struct Unk020e251c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
};

struct Unk020e4a84 {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ struct Unk020cfe48 mUnk_04;
    /* 07ee */ u8 pad_7ee[0x1e22];
    /* 2610 */ struct Unk020e85f4B mUnk_2610;
    /* 2614 */ struct FriendProfile mUnk_2614;
    /* 26b8 */ struct Unk02154228 mUnk_26b8;
    /* 74f0 */ s16 mUnk_74f0;
    /* 74f2 */ u8 mUnk_74f2[0x4];
};

struct Unk020f6d34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ struct Unk020e3708B mUnk_18[4];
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

struct Unk02159e2c {
    /* 00 */ struct ObjectNode mUnk_00;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02159e74B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020e2080 *mUnk_04;
    /* 08 */ struct Unk02159e2c *mUnk_08;
    /* 0c */ struct Unk02006cb4 *mUnk_0c;
    /* 10 */ struct Unk02006cb4 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk020e565c *mUnk_18;
    /* 1c */ struct Unk020e4a84 *mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct Unk020cf098 *mUnk_24[3];
    /* 30 */ struct Unk020d5e78 *mUnk_30;
    /* 34 */ struct Unk020f6d34 *mUnk_34;
    /* 38 */ struct Unk020dcbf0C *mUnk_38;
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
    /* 1c */ struct Unk02159e0c *mLoader;
    /* 20 */ void *mView3d;
    /* 24 */ struct ItemEntry *mItem;
};

extern struct SceneHandlers gKennelTopSceneHandlers;
extern s32 gKennelIntroShown;
extern struct MessageWindow *gMessageWindow;
extern struct Unk02159e74B *data_02159e74;

void UpdateKennelTopSceneEnter(struct KennelTopScene *scene);
void SetupKennelTopSceneEnter(struct KennelTopScene *scene);
void NopKennelTopSceneAfterTransfer(void);
void KennelTopSceneBeforeTransfer(struct KennelTopScene *scene);
void UpdateKennelTopSceneMain(struct KennelTopScene *scene);
void SetupKennelTopSceneMain(struct KennelTopScene *scene);
void NopUpdateKennelTopScene(void);
void InitKennelTopScene(void);
