#pragma once

#include "types.h"

struct ScriptWindow;
struct Unk020f66a4;
struct Unk020f6becZ;
struct SceneHandlers;

struct Unk020f6becZ {
    /* 00 */ s32 mStateFrames;
    /* 04 */ s32 mBounceCount;
    /* 08 */ s32 mOffsetY;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mState;
};

extern struct SceneHandlers gOpeningSceneHandlers;

void UpdateScriptMessage(struct Unk020f66a4 *player);
void ProcessScriptCommand(struct Unk020f66a4 *player, struct ScriptWindow *window);
void ApplyScriptCameraChoice(struct ScriptWindow *window);
void InitScriptMessage(struct Unk020f66a4 *player);
struct Unk020f66a4 *ResetScriptMessage(struct Unk020f66a4 *player);
void UpdateOpeningSceneLeave(struct Unk020f6becZ *frames);
void NopSetupOpeningSceneLeave(void);
void UpdateOpeningSceneEnter(struct Unk020f6becZ *frames);
void NopSetupOpeningSceneEnter(void);
void NopOpeningSceneAfterTransfer(void);
void NopOpeningSceneBeforeTransfer(void);
void NopUpdateOpeningSceneMain(void);
void NopSetupOpeningSceneMain(void);
void UpdateOpeningScene(struct Unk020f6becZ *opening);
void InitOpeningScene(struct Unk020f6becZ *opening);
