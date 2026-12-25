#pragma once

#include "types.h"

struct ScriptScene;

extern u16 gScriptSlideObjectIds[6];
extern struct SceneHandlers gScriptScene;

s32 GetDsRoundKind(void);
s32 GetDsLastRoundKind(void);
void InitScriptSlide(struct ScriptScene *script);
void UpdateDcScript(struct ScriptScene *script);
s32 GetDsListIndex(void);
void SetDsListCount(s32 count);
void UpdateDsScript(struct ScriptScene *script);
void ClearScriptText(void);
void ShowScriptTalkKindCell(s32 soundKind);
void InitScriptScene(struct ScriptScene *state);
void UpdateScriptScene(struct ScriptScene *script);
void NopSetupScriptSceneMain(void);
void UpdateScriptSceneMain(struct ScriptScene *script);
void NopScriptSceneBeforeTransfer(void);
void NopScriptSceneAfterTransfer(void);
void SetupScriptSceneEnter(struct ScriptScene *script);
void UpdateScriptSceneEnter(struct ScriptScene *script);
void SetupScriptSceneLeave(struct ScriptScene *script);
void UpdateScriptSceneLeave(struct ScriptScene *script);
