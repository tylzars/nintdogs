#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"

struct SlidingCell;
struct ScriptScene;
struct DsTrickResultRequest;
struct ScriptMessage;
struct ScriptData;
struct DsRoundDoneRequest;

struct ScriptMessage {
    /* 00 */ s32 mEnabled;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mFinished;
    /* 10 */ s32 mCountCue;
    /* 14 */ s32 mResultCue;
    /* 18 */ s32 mEndCue;
    /* 1c */ s32 mTalkKind;
    /* 20 */ s32 mMessageFileIndex;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
};

struct DsRoundDoneRequest {
    /* 0 */ s32 mEnabled;
    /* 4 */ s32 mTimer;
};

struct DsTrickResultRequest {
    /* 00 */ s32 mEnabled;
    /* 04 */ s32 mTimer;
    /* 08 */ s32 mRoundType;
    /* 0c */ u8 mTrickValue;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ u16 *mTrickText;
};

struct ScriptData {
    /* 00 */ s32 mRoundKind;
    /* 04 */ s32 mLastRoundKind;
    /* 08 */ s32 mNextLineId;
    /* 0c */ s32 mLineId;
    /* 10 */ s32 mState;
};

struct ScriptScene {
    /* 0000 */ s32 mSlideLevel;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mTalkKind;
    /* 000c */ struct ScriptMessage mScript;
    /* 0048 */ u8 pad_48[0xa8];
    /* 00f0 */ struct SlidingCell mSlidingCells;
    /* 0100 */ u8 pad_100[0x130];
    /* 0230 */ s32 mTimeUpBlocked;
    /* 0234 */ s32 mThrowCount;
    /* 0238 */ s32 mDcPoints;
    /* 023c */ s32 mTimeUpLineStarted;
    /* 0240 */ s32 mWatchTimeLimit;
    /* 0244 */ s32 mWaitFrames;
    /* 0248 */ s32 mHoldFrames;
    /* 024c */ s32 mUnk_24c;
    /* 0250 */ s32 mJudgeTimer;
    /* 0254 */ struct DsTrickResultRequest mTrickResultRequest;
    /* 0268 */ struct DsRoundDoneRequest mRoundDoneRequest;
    /* 0270 */ s16 mListNumber;
    /* 0272 */ s16 mListCount;
    /* 0274 */ s16 mSecondsRemaining;
    /* 0276 */ u8 pad_276[0x19d2];
    /* 1c48 */ struct ScriptData mScriptData;
};

void StartScriptLine(struct ScriptScene *scene, s32 lineId);
