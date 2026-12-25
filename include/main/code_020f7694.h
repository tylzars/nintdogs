#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk020cb9f8;
struct Unk020f7ba4Y;
struct Unk020f7ba4Z;

struct Unk020f7ba4Z {
    /* 0 */ void *mMessages[165];
};

struct Unk020f7ba4Y {
    /* 0000 */ s32 pad_00[2077];
    /* 2074 */ struct Unk020f7ba4Z mMessageSets[17];
    /* 4c48 */ s32 pad_4c48[32];
    /* 4cc8 */ u8 mScriptWindow[0x4];
};

extern struct SceneHandlers gLiveTestSceneHandlers;

s32 GetScriptBranchIndex(s32 window, s32 branchId);
s32 func_020f7b14(void);
void func_020f7b94(void);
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
