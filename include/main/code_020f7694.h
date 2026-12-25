#pragma once

#include "types.h"

struct LiveTestScene;

extern struct SceneHandlers gLiveTestSceneHandlers;

void NopUpdateLiveTestScene(void);
void NopSetupLiveTestSceneMain(void);
void UpdateLiveTestSceneMain(struct LiveTestScene *scene);
void NopLiveTestSceneBeforeTransfer(void);
void NopLiveTestSceneAfterTransfer(void);
void SetupLiveTestSceneEnter(struct LiveTestScene *scene);
void UpdateLiveTestSceneEnter(struct LiveTestScene *scene);
void SetupLiveTestSceneLeave(struct LiveTestScene *scene);
void UpdateLiveTestSceneLeave(struct LiveTestScene *scene);
void StartScriptMessage(s32 fileSet, s32 fileIndex, s32 messageId, s32 variantIndex);
void OpenScriptNext(void);
s32 GetScriptBreedBranch(void);
s32 GetScriptBranchIndex(s32 window, s32 branchId);
