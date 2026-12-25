#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

extern struct SceneHandlers gAgiMapSceneHandlers;
extern struct SceneHandlers gFightSceneHandlers;

s32 GetHomeResult(void);
void ResetHomeButtons(void);
void InitAgiMapScene(s32 *frames);
void UpdateAgiMapScene(void);
void NopSetupAgiMapSceneMain(void);
void NopUpdateAgiMapSceneMain(void);
void AgiMapSceneBeforeTransfer(void);
void NopAgiMapSceneAfterTransfer(void);
void SetupAgiMapSceneEnter(void);
void UpdateAgiMapSceneEnter(void);
void SetupAgiMapSceneLeave(s32 *frames);
void UpdateAgiMapSceneLeave(void);
void InitFightScene(s32 *frames);
void NopUpdateFightScene(void);
void NopSetupFightSceneMain(void);
void NopUpdateFightSceneMain(void);
void NopFightSceneBeforeTransfer(void);
void NopFightSceneAfterTransfer(void);
void NopSetupFightSceneEnter(void);
void UpdateFightSceneEnter(s32 *frames);
void NopSetupFightSceneLeave(void);
void UpdateFightSceneLeave(s32 *frames);
