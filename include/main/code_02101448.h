#pragma once

#include "types.h"

struct Console;
struct CircleWipe;
struct DogSelectScene;
struct DogSelectPick;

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
void UpdateDogSelectSceneMain(struct DogSelectScene *scene);
void NopDogSelectSceneBeforeTransfer(void);
void NopDogSelectSceneAfterTransfer(void);
void SetupDogSelectSceneEnter(struct DogSelectScene *scene);
BOOL TrySetOnlyDog(struct DogSelectPick *pick);
void UpdateDogSelectSceneEnter(struct DogSelectScene *scene);
void SetupDogSelectSceneLeave(struct DogSelectScene *scene);
void UpdateDogSelectSceneLeave(struct DogSelectScene *scene);
