#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

// circle wipe request: copy the sub BG picture
#define CIRCLE_WIPE_CAPTURE 1
// circle wipe request: start the growing circle
#define CIRCLE_WIPE_GROW 2
// circle wipe request: start the shrinking circle
#define CIRCLE_WIPE_SHRINK 3
// circle wipe request: switch the windows off
#define CIRCLE_WIPE_END 4
struct ItemEntry;
struct AccessoryListScene;
struct AccessoryRowCells;
struct TimesCountText;
struct DogSelectScene;
struct DogSelectPick;
struct TouchButton;
struct CellSlide;

struct TimesCountText {
    /* 0 */ u16 mTimesSign;
    /* 2 */ u16 mTens;
    /* 4 */ u16 mOnes;
    /* 6 */ u16 mEnd;
    /* 8 */ s32 pad_08[1];
};

extern struct SceneHandlers gDogSelectSceneHandlers;

BOOL TryToggleDogAccessory(struct AccessoryListScene *list, s32 row);
void RefreshAccessoryRow(struct AccessoryListScene *list, s32 itemId);
void PrintAccessoryRow(struct AccessoryListScene *list, struct AccessoryRowCells *cells, struct ItemEntry *item);
void ComputeAccessoryRowCells(struct AccessoryRowCells *cells, s32 row);
void UpdateDogSelectSceneLeave(struct DogSelectScene *stateFrames);
void SetupDogSelectSceneLeave(struct DogSelectScene *scene);
void UpdateDogSelectSceneEnter(struct DogSelectScene *stateFrames);
BOOL TrySetOnlyDog(struct DogSelectPick *pick);
void SetupDogSelectSceneEnter(struct DogSelectScene *scene);
void NopDogSelectSceneAfterTransfer(void);
void NopDogSelectSceneBeforeTransfer(void);
void UpdateDogSelectSceneMain(struct DogSelectScene *screen);
void NopSetupDogSelectSceneMain(void);
void UpdateDogSelectScene(struct DogSelectScene *scene);

#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"

struct Console;
struct Unk020ff1b4Y;
struct CellState;
struct CircleWipe;
struct SceneHandlers;

struct DogSelectPick {
    /* 0 */ s32 mEnabled;
    /* 4 */ s16 mDogIndex;
};

struct DogSelectScene {
    /* 0000 */ s32 mStateFrames;
    /* 0004 */ struct TouchButton mDogButtons[3];
    /* 00b8 */ struct CellSlide mDog0Slide;
    /* 00d8 */ struct CellSlide mDog1Slide;
    /* 00f8 */ struct CellSlide mDog2Slide;
    /* 0118 */ u8 pad_118[0x1b6c];
    /* 1c84 */ struct DogSelectPick mPick;
};

extern u16 gDogSelectDog1Cells[];
extern u16 gDogSelectDog0Cells[];
extern u16 gDogSelectDog2Cells[];

void InitDogSelectScene(struct DogSelectScene *scene);
void PrintDogSelectText(void);
void ProcessCircleWipeRequest(struct CircleWipe *wipe);
void RequestCircleWipeEnd(void);
BOOL IsCircleWipeDone(void);
void RequestCircleShrinkWipe(s32 frameCount, s32 x, s32 y);
void RequestCircleGrowWipe(s32 frameCount, s32 x, s32 y);
void ClearCircleWipe(struct CircleWipe *wipe);
void UpdateTouchCursor(s32 visible);
void SetTouchCursorPos(s32 x, s32 y);
void SetupKeepLayers(s32 archiveId, struct Console *console);
