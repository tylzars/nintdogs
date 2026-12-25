#pragma once

#include "types.h"

struct ScriptWindow;

struct OpeningScene {
    /* 00 */ s32 mStateFrames;
    /* 04 */ s32 mBounceCount;
    /* 08 */ s32 mOffsetY;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mState;
};

struct ScriptMessage {
    /* 00 */ BOOL mEnabled;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ BOOL mFinished;
    /* 10 */ BOOL mCountCue;
    /* 14 */ BOOL mResultCue;
    /* 18 */ BOOL mEndCue;
    /* 1c */ s32 mTalkKind;
    /* 20 */ s32 mMessageFileIndex;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
};

extern struct SceneHandlers gOpeningSceneHandlers;

void InitOpeningScene(struct OpeningScene *opening);
void UpdateOpeningScene(struct OpeningScene *opening);
void NopSetupOpeningSceneMain(void);
void NopUpdateOpeningSceneMain(void);
void NopOpeningSceneBeforeTransfer(void);
void NopOpeningSceneAfterTransfer(void);
void NopSetupOpeningSceneEnter(void);
void UpdateOpeningSceneEnter(struct OpeningScene *opening);
void NopSetupOpeningSceneLeave(void);
void UpdateOpeningSceneLeave(struct OpeningScene *opening);
struct ScriptMessage *ResetScriptMessage(struct ScriptMessage *player);
void InitScriptMessage(struct ScriptMessage *player);
void ApplyScriptCameraChoice(struct ScriptWindow *window);
void ProcessScriptCommand(struct ScriptMessage *player, struct ScriptWindow *window);
void UpdateScriptMessage(struct ScriptMessage *player);
