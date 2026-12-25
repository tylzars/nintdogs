#pragma once

#include "code_02002e40.h"

struct WallpaperScene {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mWaitsForFade;
};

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

extern struct SceneHandlers gWallpaperSceneHandlers;

void InitWallpaperScene(struct WallpaperScene *stateFrames);
void NopUpdateWallpaperScene(void);
void NopSetupWallpaperSceneMain(void);
void NopUpdateWallpaperSceneMain(void);
void NopWallpaperSceneBeforeTransfer(void);
void NopWallpaperSceneAfterTransfer(void);
void SetupWallpaperSceneEnter(void);
void UpdateWallpaperSceneEnter(void);
void SetupWallpaperSceneLeave(struct WallpaperScene *stateFrames);
void UpdateWallpaperSceneLeave(struct WallpaperScene *scene);
void QueueSubKeepObjTransfer(struct CellLayer *layer);
void QueueSubObjTransfer(struct CellLayer *layer);
void InitSubScreenBg2();
void InitSubScreenBg2And3();
void QueueSubBg2Transfer(struct BgImage *image);
void SetupSubBg12Chars16Kb(struct BgImage *image);
