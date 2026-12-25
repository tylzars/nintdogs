#pragma once

#include "types.h"
#include "code_0209d0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

extern struct SceneHandlers gTouchNoteSceneHandlers;

void ResetItemListSelection(void);
void InitTouchNoteScene(void);
void NopUpdateTouchNoteScene(void);
void NopSetupTouchNoteSceneMain(void);
void NopUpdateTouchNoteSceneMain(void);
void NopTouchNoteSceneBeforeTransfer(void);
void NopTouchNoteSceneAfterTransfer(void);
void NopSetupTouchNoteSceneEnter(void);
void UpdateTouchNoteSceneEnter(void);
void NopSetupTouchNoteSceneLeave(void);
void NopUpdateTouchNoteSceneLeave(void);
