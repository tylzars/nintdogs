#pragma once

#include "types.h"

struct CellLayer;
struct BgImage;

struct WallpaperScene {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mWaitsForFade;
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
