#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct CellLayer;
struct Unk02104164;
struct WallpaperScene;
struct CompeSelectScene;
struct CellSlide;
struct SceneHandlers;

struct WallpaperScene {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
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
extern u16 gCompeSelectButton2Cells[];
extern u16 gCompeSelectButton1Cells[];
extern u16 gCompeSelectButton0Cells[];
extern struct SceneHandlers gCompeSelectSceneHandlers;

void SetupSubBg12Chars16Kb(struct BgImage *image);
void QueueSubBg2Transfer(struct BgImage *image);
void InitSubScreenBg2And3();
void InitSubScreenBg2();
void QueueSubObjTransfer(struct Unk02104164 *layer);
void QueueSubKeepObjTransfer(struct CellLayer *layer);
void UpdateWallpaperSceneLeave(struct WallpaperScene *scene);
void SetupWallpaperSceneLeave(struct WallpaperScene *stateFrames);
void UpdateWallpaperSceneEnter(void);
void SetupWallpaperSceneEnter(void);
void NopWallpaperSceneAfterTransfer(void);
void NopWallpaperSceneBeforeTransfer(void);
void NopUpdateWallpaperSceneMain(void);
void NopSetupWallpaperSceneMain(void);
void NopUpdateWallpaperScene(void);
void InitWallpaperScene(struct WallpaperScene *stateFrames);
