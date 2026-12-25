#pragma once

#include "types.h"

extern u16 gThirdNoDogCells[2];
extern u16 gSecondNoDogCells[2];
extern u16 gFirstNoDogCells[2];
extern u16 gThirdDogCells[6];
extern u16 *gDogCellLists[3];
extern u16 *gNoDogCellLists[3];
extern u16 gFirstDogCells[6];
extern u16 gSecondDogCells[6];

void UpdateSelectedDogMarks(s32 firstCell);
struct HomeScene;
void ShowHomeDogCells(struct HomeScene *home);

#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct HomeStatus;
struct TouchButton;
struct SceneHandlers;

struct HomeStatus {
    /* 0 */ s16 mUnlockLevel;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mResult;
};

struct HomeScene {
    /* 0000 */ s32 mStateFrames;
    /* 0004 */ s32 pad_04[2];
    /* 000c */ s32 mHasDog[3];
    /* 0018 */ struct TouchButton mSaveButton;
    /* 0054 */ struct TouchButton mMenuButton;
    /* 0090 */ struct TouchButton mResult1Button;
    /* 00cc */ struct TouchButton mDogSelectButtons[3];
    /* 0180 */ struct TouchButton mDogInfoButtons[3];
    /* 0234 */ struct CellSlide mFirstDogSlide;
    /* 0254 */ struct CellSlide mSecondDogSlide;
    /* 0274 */ struct CellSlide mThirdDogSlide;
    /* 0294 */ struct CellSlide mSaveButtonSlide;
    /* 02b4 */ struct CellSlide mUnk_2b4;
    /* 02d4 */ struct CellSlide mMenuButtonSlide;
    /* 02f4 */ s32 mScrolling;
    /* 02f8 */ s32 mScrollX;
    /* 02fc */ s32 mScrollY;
    /* 0300 */ s32 mScrollResetPending;
    /* 0304 */ s32 mWindowResetPending;
    /* 0308 */ s32 pad_308[1644];
    /* 1cb8 */ struct HomeStatus mStatus;
};

extern u16 data_02146e58[];
extern u16 gHomeMenuButtonCells[];
extern u16 gHomeSaveButtonCells[];
extern u16 gSecondDogSlideCells[];
extern u16 gThirdDogSlideCells[];
extern u16 gFirstDogSlideCells[];
extern struct SceneHandlers gHomeSceneHandlers;

void InitHomeScene(struct HomeScene *homeScene);
