#pragma once

#include "Menu/touch_button_and_slide.h"
#include "Menu/cell_slide_start.h"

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

struct ButtonCellPair {
    /* 0 */ u16 mFirstCellId;
    /* 2 */ u16 mSecondCellId;
};

extern struct SceneHandlers gMainMenuSceneHandlers;

extern u16 gMainMenuButtonCells1[];
extern u16 gMainMenuButtonCells0[];
extern u16 gMainMenuButtonCells4[];
extern u16 gMainMenuButtonCells2[];
extern u16 gMainMenuButtonCells3[];

void InitMainMenuScene(struct MenuScene *scene);
void PressMainMenuButtons(struct MenuScene *scene);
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
