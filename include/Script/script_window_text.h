#pragma once

#include "Script/script_window_flow.h"

struct MessageFile;

#define SCRIPT_WINDOW_EVENT_NONE 0
#define SCRIPT_WINDOW_EVENT_WAIT_NEXT 1
#define SCRIPT_WINDOW_EVENT_TEXT_CLEARED 2
#define SCRIPT_WINDOW_EVENT_NEW_MESSAGE 3
#define SCRIPT_WINDOW_EVENT_TALK_KIND 4
#define SCRIPT_WINDOW_EVENT_CHOICE 5
#define SCRIPT_WINDOW_EVENT_TALK_VOLUME 9
#define SCRIPT_WINDOW_EVENT_MUSIC_VOLUME 10
#define SCRIPT_WINDOW_EVENT_CAMERA_CHOICE 0xc

#define SCRIPT_WINDOW_FLAG_INDENT_TEXT 1
#define SCRIPT_WINDOW_FLAG_HURRIED 2

#define SCRIPT_WINDOW_STATE_IDLE 0
#define SCRIPT_WINDOW_STATE_RUN 1
#define SCRIPT_WINDOW_STATE_ENDED 2
#define SCRIPT_WINDOW_STATE_WAIT_NEXT 3
#define SCRIPT_WINDOW_STATE_PAUSE 4
#define SCRIPT_WINDOW_STATE_WAIT_CHOICE 5
#define SCRIPT_WINDOW_STATE_END_DELAY 6
#define SCRIPT_WINDOW_STATE_CLEAR_DELAY 7

struct NodePicks {
    /* 0 */ struct FlowNode *mNode;
    /* 4 */ u16 mPickedMask;
    /* 6 */ u16 mUnk_06;
};

struct ScriptWindow {
    /* 000 */ s16 mState;
    /* 002 */ u16 mCommand;
    /* 004 */ s16 mCharFrameCount;
    /* 006 */ s16 mCharFrames;
    /* 008 */ u16 mFlags;
    /* 00a */ s16 mWaitTimer;
    /* 00c */ s16 mPageWaitFrameCount;
    /* 00e */ s16 mHurryTimer;
    /* 010 */ s16 mCapitalizeNext;
    /* 012 */ u16 mTalkTag;
    /* 014 */ s16 mTextColor;
    /* 016 */ u16 mCameraChoice;
    /* 018 */ s16 mNodePickCount;
    /* 01a */ s16 mPageWaitEnabled;
    /* 01c */ u16 mVolumePercent;
    /* 01e */ u8 pad_1e[0x2];
    /* 020 */ s32 mStartNodeIndex;
    /* 024 */ s32 (*mBranchCallback)();
    /* 028 */ u16 *(*mTagTextCallback)(u32, u32);
    /* 02c */ struct MessageFile *mMessages;
    /* 030 */ struct FlowNode *mNode;
    /* 034 */ u16 mTextDepth;
    /* 036 */ u8 pad_36[0x2];
    /* 038 */ u16 *mTexts[2];
    /* 040 */ s32 mRandomSeed;
    /* 044 */ u16 mAdvanceRequested;
    /* 046 */ u16 mChoiceCount;
    /* 048 */ s16 mChoice;
    /* 04a */ u8 pad_4a[0x2];
    /* 04c */ s32 mChoiceValues[3];
    /* 058 */ s16 mCharCount;
    /* 05a */ u16 mChars[0x100];
    /* 25a */ u8 pad_25a[0x2];
    /* 25c */ struct NodePicks mNodePicks[0x20];
    /* 35c */ s32 mHurryBlocked;
};

BOOL TryHurryScriptWindow(struct ScriptWindow *window);
void StartScriptWindow(struct ScriptWindow *window, struct MessageFile *file, s32 groupId, s32 labelId);
void ResetScriptWindow(struct ScriptWindow *window);
void ProcessScriptWindowTag(struct ScriptWindow *window);
BOOL UpdateScriptWindowText(struct ScriptWindow *window);

static inline void ResetScriptWindowText_inline(struct ScriptWindow *window) {
    s32 i;
    u32 j;

    window->mFlags = 0;
    window->mPageWaitEnabled = 1;
    window->mPageWaitFrameCount = 0x1e;
    window->mCapitalizeNext = 0;
    window->mTextColor = 1;
    window->mCharFrameCount = gCharFrameCounts[5];
    for (i = 0; i < window->mCharCount; i++) {
        window->mChars[i] = 0;
    }
    window->mCharCount = 0;
    window->mTextDepth = 0;
    for (j = 0; j < 2; j++) {
        window->mTexts[j] = 0;
    }
}
