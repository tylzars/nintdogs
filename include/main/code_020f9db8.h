#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"

struct Unk020f4f70;
void ClearScriptText(void);
void ShowScriptTalkKindCell(s32 soundKind);
void InitScriptScene(struct Unk020f4f70 *state);
void UpdateScriptScene(struct Unk020f4f70 *script);
void NopSetupScriptSceneMain(void);
void UpdateScriptSceneMain(struct Unk020f4f70 *script);
void NopScriptSceneBeforeTransfer(void);
void NopScriptSceneAfterTransfer(void);
void SetupScriptSceneEnter(struct Unk020f4f70 *script);
void UpdateScriptSceneEnter(struct Unk020f4f70 *script);
void SetupScriptSceneLeave(struct Unk020f4f70 *script);
void UpdateScriptSceneLeave(struct Unk020f4f70 *script);

void UpdateDsScript(struct Unk020f4f70 *script);

struct PanelHandlers;

extern u16 gScriptSlideObjectIds[6];

void SetDsListCount(s32 count);
s32 GetDsListIndex(void);
void UpdateDcScript(struct Unk020f4f70 *script);
void InitScriptSlide(struct Unk020f4f70 *script);
s32 GetDsLastRoundKind(void);
s32 GetDsRoundKind(void);
