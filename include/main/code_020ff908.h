#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "code_0209d0ac.h"
#include "screen_data_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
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

struct AccessoryListScene;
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
