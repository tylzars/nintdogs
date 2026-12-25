#pragma once

#include "types.h"

struct ScriptWindow;
struct ScriptMessage;
struct OpeningScene;
struct SceneHandlers;

struct OpeningScene {
    /* 00 */ s32 mStateFrames;
    /* 04 */ s32 mBounceCount;
    /* 08 */ s32 mOffsetY;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mState;
};

extern struct SceneHandlers gOpeningSceneHandlers;

void UpdateScriptMessage(struct ScriptMessage *player);
void ProcessScriptCommand(struct ScriptMessage *player, struct ScriptWindow *window);
void ApplyScriptCameraChoice(struct ScriptWindow *window);
void InitScriptMessage(struct ScriptMessage *player);
struct ScriptMessage *ResetScriptMessage(struct ScriptMessage *player);
void UpdateOpeningSceneLeave(struct OpeningScene *frames);
void NopSetupOpeningSceneLeave(void);
void UpdateOpeningSceneEnter(struct OpeningScene *frames);
void NopSetupOpeningSceneEnter(void);
void NopOpeningSceneAfterTransfer(void);
void NopOpeningSceneBeforeTransfer(void);
void NopUpdateOpeningSceneMain(void);
void NopSetupOpeningSceneMain(void);
void UpdateOpeningScene(struct OpeningScene *opening);
void InitOpeningScene(struct OpeningScene *opening);
