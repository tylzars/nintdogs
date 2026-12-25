#pragma once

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
