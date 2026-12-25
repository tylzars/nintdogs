#pragma once

#include "types.h"
#include "graphic_resource_unpack.h"

struct HomeScene;
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct TouchButton;
struct NNSG2dCharacterData;

void UpdateHomeSceneEnter(struct HomeScene *home);
void SetupHomeSceneEnter(struct HomeScene *home);
void NopHomeSceneAfterTransfer(void);
void HomeSceneBeforeTransfer(struct HomeScene *home);
void UpdateHomeSceneMain(struct HomeScene *home);
void SetupHomeSceneMain(struct HomeScene *frames);
void UpdateHomeScene(struct HomeScene *home);
