#pragma once

#include "types.h"
#include "code_0209d0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

extern struct SceneHandlers gInfoSceneHandlers;

u16 *GetScriptTagTextWrapper(s32 code, s32 index);
void InitInfoScene(void);
void NopUpdateInfoScene(void);
void NopSetupInfoSceneMain(void);
void UpdateInfoSceneMain(void);
void NopInfoSceneBeforeTransfer(void);
void NopInfoSceneAfterTransfer(void);
void NopSetupInfoSceneEnter(void);
void UpdateInfoSceneEnter(void);
void NopSetupInfoSceneLeave(void);
void NopUpdateInfoSceneLeave(void);
