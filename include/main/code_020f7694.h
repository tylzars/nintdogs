#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk020cb9f8;
struct MessageFileSet;

struct MessageFileSet {
    /* 0 */ void *mMessages[165];
};

extern struct SceneHandlers gLiveTestSceneHandlers;

s32 GetScriptBranchIndex(s32 window, s32 branchId);
s32 GetScriptBreedBranch(void);
void OpenScriptNext(void);
void StartScriptMessage(s32 fileSet, s32 fileIndex, s32 messageId, s32 variantIndex);
struct Unk020f8248Z;
void UpdateLiveTestSceneLeave(struct Unk020f8248Z *frames);
void SetupLiveTestSceneLeave(struct Unk020f8248Z *frames);
void UpdateLiveTestSceneEnter(struct Unk020f8248Z *frames);
void SetupLiveTestSceneEnter(struct Unk020f8248Z *frames);
void NopLiveTestSceneAfterTransfer(void);
void NopLiveTestSceneBeforeTransfer(void);
void UpdateLiveTestSceneMain(struct Unk020f8248Z *a0);
void NopSetupLiveTestSceneMain(void);
void NopUpdateLiveTestScene(void);
