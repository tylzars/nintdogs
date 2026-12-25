#pragma once

#include "types.h"

extern struct SceneHandlers gAgiMapSceneHandlers;
extern struct SceneHandlers gFightSceneHandlers;

s32 GetHomeResult(void);
void ResetHomeButtons(void);
void InitAgiMapScene(s32 *stateFrames);
void UpdateAgiMapScene(void);
void NopSetupAgiMapSceneMain(void);
void NopUpdateAgiMapSceneMain(void);
void AgiMapSceneBeforeTransfer(void);
void NopAgiMapSceneAfterTransfer(void);
void SetupAgiMapSceneEnter(void);
void UpdateAgiMapSceneEnter(void);
void SetupAgiMapSceneLeave(s32 *stateFrames);
void UpdateAgiMapSceneLeave(void);
void InitFightScene(s32 *stateFrames);
void NopUpdateFightScene(void);
void NopSetupFightSceneMain(void);
void NopUpdateFightSceneMain(void);
void NopFightSceneBeforeTransfer(void);
void NopFightSceneAfterTransfer(void);
void NopSetupFightSceneEnter(void);
void UpdateFightSceneEnter(s32 *stateFrames);
void NopSetupFightSceneLeave(void);
void UpdateFightSceneLeave(s32 *stateFrames);
