#pragma once

#include "types.h"

struct AccessoryListScene;

// AccessoryListScene.mState
#define ACCESSORY_STATE_INPUT 0
#define ACCESSORY_STATE_PRESSED 1
#define ACCESSORY_STATE_OPEN_DETAIL 2
#define ACCESSORY_STATE_BACK 3
#define ACCESSORY_STATE_DETAIL_IN 4
#define ACCESSORY_STATE_DETAIL 5
#define ACCESSORY_STATE_DETAIL_OUT 6
#define ACCESSORY_STATE_DETAIL_END 7
#define ACCESSORY_STATE_CHANGED 8
#define ACCESSORY_STATE_CHANGED_END 9

extern const u16 gWornMarkCells[];
extern const u16 gWearButtonCells[];
extern const u16 gDogIconCells[];

extern struct SceneHandlers gAccessoryListSceneHandlers;

void InitAccessoryListScene(struct AccessoryListScene *list);
void NopUpdateAccessoryListScene(void);
void SetupAccessoryListSceneMain(struct AccessoryListScene *list);
void UpdateAccessoryListSceneMain(struct AccessoryListScene *list);
void AccessoryListSceneBeforeTransfer(struct AccessoryListScene *list);
void AccessoryListSceneAfterTransfer(struct AccessoryListScene *list);
void SetupAccessoryListSceneEnter(struct AccessoryListScene *list);
void UpdateAccessoryListSceneEnter(struct AccessoryListScene *list);
void SetupAccessoryListSceneLeave(struct AccessoryListScene *list);
void UpdateAccessoryListSceneLeave(void);
