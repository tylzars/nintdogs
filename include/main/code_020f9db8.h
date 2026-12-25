#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"

struct ScriptScene;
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

void UpdateDsScript(struct ScriptScene *script);

struct PanelHandlers;

extern u16 gScriptSlideObjectIds[6];

void SetDsListCount(s32 count);
s32 GetDsListIndex(void);
void UpdateDcScript(struct ScriptScene *script);
void InitScriptSlide(struct ScriptScene *script);
s32 GetDsLastRoundKind(void);
s32 GetDsRoundKind(void);
