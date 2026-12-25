#pragma once

#include "types.h"

extern struct SceneHandlers gLiveTestSceneHandlers;

void StartScriptMessage(s32 fileSet, s32 fileIndex, s32 messageId, s32 variantIndex);
void OpenScriptNext(void);
s32 GetScriptBreedBranch(void);
s32 GetScriptBranchIndex(s32 window, s32 branchId);
