#pragma once

#include "types.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "screen_data_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

extern struct SceneHandlers gIdleSceneHandlers;
extern struct SceneHandlers gItem2DSceneHandlers;
extern struct SceneHandlers gNullSceneHandlers;

void NopInitDefaultScene(void);
void Init2DItemScene(void);
void NopSetupDefaultSceneMain(void);
void NopUpdateDefaultSceneMain(void);
void NopUpdateDefaultScene(void);
void NopDefaultSceneBeforeTransfer(void);
void NopDefaultSceneAfterTransfer(void);
void NopSetupDefaultSceneEnter(void);
void UpdateDefaultSceneEnter(void);
void NopSetupDefaultSceneLeave(void);
void UpdateDefaultSceneLeave(void);
