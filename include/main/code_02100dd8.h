#pragma once

#include "main/code_021081f0.h"
#include "main/code_02107b64.h"

struct Console;
struct AccessoryListScene;
struct ItemEntry;

// circle wipe request: copy the sub BG picture
#define CIRCLE_WIPE_CAPTURE 1
// circle wipe request: start the growing circle
#define CIRCLE_WIPE_GROW 2
// circle wipe request: start the shrinking circle
#define CIRCLE_WIPE_SHRINK 3
// circle wipe request: switch the windows off
#define CIRCLE_WIPE_END 4

struct DogSelectPick {
    /* 0 */ BOOL mEnabled;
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

struct AccessoryRowCells {
    /* 00 */ u16 mIconCell;
    /* 02 */ u16 mRow;
    /* 04 */ u16 mNameCell;
    /* 06 */ u16 mDetailButtonCell;
    /* 08 */ u16 mWearButtonCells[3];
    /* 0e */ u16 mWornMarkCells[3];
    /* 14 */ u16 mDogIconCells[3];
    /* 1a */ u16 mCountLabel;
    /* 1c */ u16 mNameLabel;
};

struct CircleWipe {
    /* 0000 */ s32 mKind;
    /* 0004 */ s32 mRequest;
    /* 0008 */ s16 mFrameCount;
    /* 000a */ s16 mCenterX;
    /* 000c */ s16 mCenterY;
    /* 000e */ u8 pad_0e[0x6];
    /* 0014 */ u16 mScreenMap[0x400];
    /* 0814 */ u8 pad_814[0x4];
    /* 0818 */ u8 mChars[0x4004];
    /* 481c */ u8 mPalette[0x4];
};

extern struct SceneHandlers gDogSelectSceneHandlers;

extern u16 gDogSelectDog1Cells[];
extern u16 gDogSelectDog0Cells[];
extern u16 gDogSelectDog2Cells[];

void SetupKeepLayers(s32 archiveId, struct Console *console);
void SetTouchCursorPos(s32 x, s32 y);
void UpdateTouchCursor(BOOL visible);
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
