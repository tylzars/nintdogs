#pragma once

#include "Menu/touch_button_and_slide.h"
#include "Menu/cell_slide_start.h"

struct CompeSelectScene {
    /* 0000 */ s32 mStateFrames;
    /* 0004 */ s32 pad_04[1];
    /* 0008 */ struct TouchButton mButton0;
    /* 0044 */ struct TouchButton mButton1;
    /* 0080 */ struct TouchButton mButton2;
    /* 00bc */ struct CellSlide mButton0Slide;
    /* 00dc */ struct CellSlide mButton1Slide;
    /* 00fc */ struct CellSlide mButton2Slide;
    /* 011c */ u8 pad_11c[0x1b90];
    /* 1cac */ s32 mUnk_1cac;
};

extern u16 gCompeSelectButton2Cells[];
extern u16 gCompeSelectButton1Cells[];
extern u16 gCompeSelectButton0Cells[];
extern struct SceneHandlers gCompeSelectSceneHandlers;

void InitCompeSelectScene(struct CompeSelectScene *scene);
void UpdateCompeSelectScene(struct CompeSelectScene *scene);
void SetupCompeSelectSceneMain(void);
void ResetCompeSelectButtons(void);
void UpdateCompeSelectSceneMain(struct CompeSelectScene *scene);
void NopCompeSelectSceneBeforeTransfer(void);
void NopCompeSelectSceneAfterTransfer(void);
void SetupCompeSelectSceneEnter(struct CompeSelectScene *scene);
void UpdateCompeSelectSceneEnter(struct CompeSelectScene *scene);
void SetupCompeSelectSceneLeave(struct CompeSelectScene *scene);
void UpdateCompeSelectSceneLeave(struct CompeSelectScene *scene);
