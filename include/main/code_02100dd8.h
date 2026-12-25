#pragma once

#include "code_02002e40.h"

struct AccessoryRowCells;
struct AccessoryListScene;

// circle wipe request: copy the sub BG picture
#define CIRCLE_WIPE_CAPTURE 1
// circle wipe request: start the growing circle
#define CIRCLE_WIPE_GROW 2
// circle wipe request: start the shrinking circle
#define CIRCLE_WIPE_SHRINK 3
// circle wipe request: switch the windows off
#define CIRCLE_WIPE_END 4

struct DogSelectScene {
    /* 0000 */ s32 mStateFrames;
    /* 0004 */ struct TouchButton mDogButtons[3];
    /* 00b8 */ struct CellSlide mDog0Slide;
    /* 00d8 */ struct CellSlide mDog1Slide;
    /* 00f8 */ struct CellSlide mDog2Slide;
    /* 0118 */ u8 pad_118[0x1b6c];
    /* 1c84 */ struct DogSelectPick mPick;
};

extern struct SceneHandlers gDogSelectSceneHandlers;

extern u16 gDogSelectDog1Cells[];
extern u16 gDogSelectDog0Cells[];
extern u16 gDogSelectDog2Cells[];

void SetupKeepLayers(s32 archiveId, struct Console *console);
void SetTouchCursorPos(s32 x, s32 y);
void UpdateTouchCursor(s32 visible);
void ClearCircleWipe(struct CircleWipe *wipe);
void RequestCircleGrowWipe(s32 frameCount, s32 x, s32 y);
void RequestCircleShrinkWipe(s32 frameCount, s32 x, s32 y);
BOOL IsCircleWipeDone(void);
void RequestCircleWipeEnd(void);
void ProcessCircleWipeRequest(struct CircleWipe *wipe);
void PrintDogSelectText(void);
void InitDogSelectScene(struct DogSelectScene *scene);
void UpdateDogSelectScene(struct DogSelectScene *scene);
void NopSetupDogSelectSceneMain(void);
void UpdateDogSelectSceneMain(struct DogSelectScene *screen);
void NopDogSelectSceneBeforeTransfer(void);
void NopDogSelectSceneAfterTransfer(void);
void SetupDogSelectSceneEnter(struct DogSelectScene *scene);
BOOL TrySetOnlyDog(struct DogSelectPick *pick);
void UpdateDogSelectSceneEnter(struct DogSelectScene *stateFrames);
void SetupDogSelectSceneLeave(struct DogSelectScene *scene);
void UpdateDogSelectSceneLeave(struct DogSelectScene *stateFrames);
void ComputeAccessoryRowCells(struct AccessoryRowCells *cells, s32 row);
void PrintAccessoryRow(struct AccessoryListScene *list, struct AccessoryRowCells *cells, struct ItemEntry *item);
void RefreshAccessoryRow(struct AccessoryListScene *list, s32 itemId);
BOOL TryToggleDogAccessory(struct AccessoryListScene *list, s32 row);
