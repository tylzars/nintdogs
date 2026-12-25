#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct MessageFile;
struct MessageFileSet;

struct MessageFileSet {
    /* 0 */ void *mMessages[165];
};

extern struct SceneHandlers gLiveTestSceneHandlers;

s32 GetScriptBranchIndex(s32 window, s32 branchId);
s32 GetScriptBreedBranch(void);
void OpenScriptNext(void);
void StartScriptMessage(s32 fileSet, s32 fileIndex, s32 messageId, s32 variantIndex);
struct LiveTestScene;
void UpdateLiveTestSceneLeave(struct LiveTestScene *frames);
void SetupLiveTestSceneLeave(struct LiveTestScene *frames);
void UpdateLiveTestSceneEnter(struct LiveTestScene *frames);
void SetupLiveTestSceneEnter(struct LiveTestScene *frames);
void NopLiveTestSceneAfterTransfer(void);
void NopLiveTestSceneBeforeTransfer(void);
void UpdateLiveTestSceneMain(struct LiveTestScene *a0);
void NopSetupLiveTestSceneMain(void);
void NopUpdateLiveTestScene(void);
