#pragma once

#include "Menu/cell_slide_start.h"

struct TitleScene {
    /* 00 */ s32 mVariant;
    /* 04 */ s32 mState;
    /* 08 */ struct CellSlide mSlide;
    /* 28 */ s32 mStateFrames;
};

extern struct SceneHandlers gTitleSceneHandlers;

extern u16 gTitleSlideCells[];

void InitTitleScene(struct TitleScene *scene);
void UpdateTitleScene(struct TitleScene *scene);
void SetupTitleSceneMain(struct TitleScene *scene);
void UpdateTitleSceneMain(struct TitleScene *scene);
void NopTitleSceneBeforeTransfer(void);
void NopTitleSceneAfterTransfer(void);
void SetupTitleSceneEnter(void);
void UpdateTitleSceneEnter(void);
void SetupTitleSceneLeave(struct TitleScene *scene);
void UpdateTitleSceneLeave(struct TitleScene *scene);
