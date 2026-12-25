#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct MenuScene;
extern struct SceneHandlers gMainMenuSceneHandlers;

void UpdateMainMenuScene(struct MenuScene *scene);
void NopSetupMainMenuSceneMain(void);
void UpdateMainMenuSceneMain(struct MenuScene *scene);
void NopMainMenuSceneBeforeTransfer(void);
void NopMainMenuSceneAfterTransfer(void);
void SetupMainMenuSceneEnter(struct MenuScene *scene);
void UpdateMainMenuSceneEnter(struct MenuScene *scene);
void SetupMainMenuSceneLeave(struct MenuScene *scene);
void UpdateMainMenuSceneLeave(struct MenuScene *scene);
void UpdateMapSceneButtons(struct MenuScene *scene);

#include "code_0209d0ac.h"

struct ItemListScene;
struct TouchButton;
struct CellSlide;
struct SceneHandlers;

struct MenuScene {
    /* 000 */ s32 mStateFrames;
    /* 004 */ struct TouchButton mButton0;
    /* 040 */ struct TouchButton mButton1;
    /* 07c */ struct TouchButton mButton2;
    /* 0b8 */ struct TouchButton mButton3;
    /* 0f4 */ struct TouchButton mButton4;
    /* 130 */ struct CellSlide mButtonSlide0;
    /* 150 */ struct CellSlide mButtonSlide1;
    /* 170 */ struct CellSlide mButtonSlide2;
    /* 190 */ struct CellSlide mButtonSlide3;
    /* 1b0 */ struct CellSlide mButtonSlide4;
    /* 1d0 */ void *mSelectedCells;
    /* 1d4 */ s32 mSelectedScale;
    /* 1d8 */ u8 pad_1d8[0x1a44];
    /* 1c1c */ s32 mChoice;
};

extern u16 gMainMenuButtonCells1[];
extern u16 gMainMenuButtonCells0[];
extern u16 gMainMenuButtonCells4[];
extern u16 gMainMenuButtonCells2[];
extern u16 gMainMenuButtonCells3[];

void PressMainMenuButtons(struct MenuScene *scene);
void InitMainMenuScene(struct MenuScene *scene);

struct Unk020ff1b4Y;

struct ItemScrollTable {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mScrollByKind[2];
};

struct ItemListSceneRequest {
    /* 0 */ s32 mCategory;
    /* 4 */ s32 mMode;
    /* 8 */ s16 mStartItemId;
};

struct ItemListScene {
    /* 0000 */ s32 mIconArchiveId;
    /* 0004 */ struct ScrollList mList;
    /* 006c */ struct ItemEntry mItems[70];
    /* 092c */ s32 mTouchedItemIndex;
    /* 0930 */ s32 mTouchedRow;
    /* 0934 */ s32 mTouchedDetailRow;
    /* 0938 */ s32 mUnk_938;
    /* 093c */ s32 mStateFrames;
    /* 0940 */ s32 mPanelScrollX;
    /* 0944 */ s32 mDetailTextBox;
    /* 0948 */ s32 mPanelSetupPending;
    /* 094c */ s32 mState;
    /* 0950 */ u8 pad_950[0x12c8];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xc];
    /* 1c28 */ struct ItemListSceneRequest mCategory;
    /* 1c34 */ u8 pad_1c34[0x38];
    /* 1c6c */ struct ItemScrollTable mSavedScroll;
};

struct Unk02085ce8;
struct ItemScrollTable;
struct ItemListSceneRequest;
struct ItemCountText;
struct TextBoxPool;

struct ItemCountText {
    /* 0 */ u16 mTimesSign;
    /* 2 */ u16 mTensDigit;
    /* 4 */ u16 mOnesDigit;
    /* 6 */ u16 mTerminator;
    /* 8 */ s32 pad_08[1];
};

extern struct TextBoxPool *gTextBoxPool;
