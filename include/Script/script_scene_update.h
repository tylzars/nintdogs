#pragma once

#include "Field/tutorial_start_states.h"
#include "Script/script_message_commands.h"
#include "System/startup_and_heap_calls.h"

struct DogShowRoundDoneRequest {
    /* 0 */ BOOL mEnabled;
    /* 4 */ s32 mTimer;
};

struct DogShowTrickResultRequest {
    /* 00 */ BOOL mEnabled;
    /* 04 */ s32 mTimer;
    /* 08 */ s32 mRoundType;
    /* 0c */ u8 mTrickValue;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ u16 *mTrickText;
};

struct ScriptScene {
    /* 0000 */ s32 mSlideLevel;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mTalkKind;
    /* 000c */ struct ScriptMessage mScript;
    /* 0048 */ u8 pad_48[0xa8];
    /* 00f0 */ struct SlidingCell mSlidingCells;
    /* 0100 */ u8 pad_100[0x130];
    /* 0230 */ BOOL mTimeUpBlocked;
    /* 0234 */ s32 mThrowCount;
    /* 0238 */ s32 mDcPoints;
    /* 023c */ BOOL mTimeUpLineStarted;
    /* 0240 */ BOOL mWatchTimeLimit;
    /* 0244 */ s32 mWaitFrames;
    /* 0248 */ s32 mHoldFrames;
    /* 024c */ s32 mUnk_24c;
    /* 0250 */ s32 mJudgeTimer;
    /* 0254 */ struct DogShowTrickResultRequest mTrickResultRequest;
    /* 0268 */ struct DogShowRoundDoneRequest mRoundDoneRequest;
    /* 0270 */ s16 mListNumber;
    /* 0272 */ s16 mListCount;
    /* 0274 */ s16 mSecondsRemaining;
    /* 0276 */ u8 pad_276[0x19d2];
    /* 1c48 */ struct ScriptData mScriptData;
};

extern u16 gScriptSlideObjectIds[6];
extern struct SceneHandlers gScriptSceneHandlers;

s32 GetDogShowRoundKind(void);
s32 GetDogShowLastRoundKind(void);
void InitScriptSlide(struct ScriptScene *script);
void UpdateDcScript(struct ScriptScene *script);
s32 GetDogShowListIndex(void);
void SetDogShowListCount(s32 count);
void UpdateDogShowScript(struct ScriptScene *script);
void ClearScriptText(void);
void ShowScriptTalkKindCell(s32 soundKind);
void InitScriptScene(struct ScriptScene *script);
void UpdateScriptScene(struct ScriptScene *script);
void NopSetupScriptSceneMain(void);
void UpdateScriptSceneMain(struct ScriptScene *script);
void NopScriptSceneBeforeTransfer(void);
void NopScriptSceneAfterTransfer(void);
void SetupScriptSceneEnter(struct ScriptScene *script);
void UpdateScriptSceneEnter(struct ScriptScene *script);
void SetupScriptSceneLeave(struct ScriptScene *script);
void UpdateScriptSceneLeave(struct ScriptScene *script);
