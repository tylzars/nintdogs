#include "main/code_020cc580.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"

BOOL TryHurryScriptWindow(struct ScriptWindow *window) {
    BOOL hurried;

    hurried = FALSE;
    if (window->mHurryTimer <= 0 && window->mHurryBlocked == 0) {
        hurried = TRUE;
        window->mCharFrameCount = gCharFrameCounts[10];
        window->mHurryTimer = 0x1e;
        window->mFlags |= SCRIPT_WINDOW_FLAG_HURRIED;
    }
    return hurried;
}

void StartScriptWindow(struct ScriptWindow *window, struct MessageFile *file, s32 groupId, s32 labelId) {
    s32 node;

    node = FindFlowNodeIndex(file, groupId, labelId);
    window->mState = SCRIPT_WINDOW_STATE_RUN;
    window->mMessages = file;
    window->mStartNodeIndex = node;
    window->mNode = GetFlowNode(file, node);
    ResetScriptWindowText_inline(window);
}

void ResetScriptWindow(struct ScriptWindow *window) {
    window->mState = SCRIPT_WINDOW_STATE_RUN;
    window->mNode = GetFlowNode(window->mMessages, window->mStartNodeIndex);
    ResetScriptWindowText_inline(window);
}

void ProcessScriptWindowTag(struct ScriptWindow *window) {
    u16 *tag;
    u32 head;
    u32 firstWord;
    u32 tagLength;
    u32 code;
    s32 firstArg;
    s32 secondArg;
    s32 thirdArg;
    u16 *insert;
    s32 advance;
    s32 i;
    u32 firstByte;

    advance = 1;
    tag = window->mTexts[window->mTextDepth];
    head = tag[1];
    firstWord = tag[3];
    code = ((u16) (head >> 8) << 16) | tag[2];
    tagLength = head & 0xff;
    firstByte = firstWord & 0xff;
    firstArg = (firstWord << 16) | tag[4];
    secondArg = (tag[5] << 16) | tag[6];
    thirdArg = (tag[7] << 16) | tag[8];

    switch (code) {
        case 0:
            window->mState = SCRIPT_WINDOW_STATE_WAIT_NEXT;
            window->mCommand = advance;
            window->mPageWaitEnabled = FALSE;
            break;
        case 1:
            if (window->mPageWaitEnabled != TRUE) {
                window->mCommand = SCRIPT_WINDOW_EVENT_TEXT_CLEARED;
                for (i = 0; i < window->mCharCount; i++) {
                    window->mChars[i] = 0;
                }
                window->mCharCount = 0;
            } else {
                window->mState = SCRIPT_WINDOW_STATE_CLEAR_DELAY;
                window->mWaitTimer = window->mPageWaitFrameCount;
            }
            break;
        case 2:
            if ((window->mFlags & SCRIPT_WINDOW_FLAG_HURRIED) == 0) {
                window->mState = SCRIPT_WINDOW_STATE_PAUSE;
                window->mWaitTimer = firstWord;
            }
            break;
        case 8:
            window->mState = SCRIPT_WINDOW_STATE_PAUSE;
            window->mWaitTimer = firstWord;
            break;
        case 3:
            if (firstByte != 0 && firstByte < 11) {
                window->mCharFrameCount = gCharFrameCounts[firstByte];
            }
            break;
        case 4:
            window->mPageWaitFrameCount = firstWord;
            break;
        case 7:
            switch (firstWord) {
                case 0:
                    window->mCommand = 6;
                    break;
                case 1:
                    window->mCommand = 7;
                    break;
                case 2:
                    window->mCommand = 8;
                    break;
            }
            break;
        case 9:
            window->mCapitalizeNext = advance;
            break;
        case 0x60000:
            window->mCommand = SCRIPT_WINDOW_EVENT_TALK_VOLUME;
            window->mVolumePercent = firstWord;
            break;
        case 0x10000:
            window->mCommand = SCRIPT_WINDOW_EVENT_TALK_KIND;
            window->mTalkTag = advance;
            break;
        case 0x10001:
            window->mCommand = SCRIPT_WINDOW_EVENT_TALK_KIND;
            window->mTalkTag = 2;
            break;
        case 0x10002:
            window->mCommand = SCRIPT_WINDOW_EVENT_TALK_KIND;
            window->mTalkTag = 3;
            break;
        case 0x10003:
            window->mCommand = SCRIPT_WINDOW_EVENT_TALK_KIND;
            window->mTalkTag = 4;
            break;
        case 0x40000:
            window->mFlags |= SCRIPT_WINDOW_FLAG_INDENT_TEXT;
            break;
        case 0x60001:
            window->mCommand = SCRIPT_WINDOW_EVENT_MUSIC_VOLUME;
            window->mVolumePercent = firstWord;
            break;
        case 0x70000:
            window->mState = SCRIPT_WINDOW_STATE_WAIT_CHOICE;
            window->mCommand = SCRIPT_WINDOW_EVENT_CHOICE;
            window->mChoiceCount = 2;
            window->mChoice = -1;
            window->mChoiceValues[0] = firstArg;
            window->mChoiceValues[1] = secondArg;
            window->mChoiceValues[2] = -1;
            break;
        case 0x70001:
            window->mState = SCRIPT_WINDOW_STATE_WAIT_CHOICE;
            window->mCommand = SCRIPT_WINDOW_EVENT_CHOICE;
            window->mChoice = -1;
            window->mChoiceCount = 3;
            window->mChoiceValues[0] = firstArg;
            window->mChoiceValues[1] = secondArg;
            window->mChoiceValues[2] = thirdArg;
            break;
        case 0x70002:
            window->mState = SCRIPT_WINDOW_STATE_WAIT_CHOICE;
            window->mCommand = SCRIPT_WINDOW_EVENT_CHOICE;
            window->mChoiceCount = advance;
            window->mChoice = -1;
            window->mChoiceValues[0] = firstArg;
            window->mChoiceValues[1] = -1;
            window->mChoiceValues[2] = -1;
            break;
        case 0xff0000:
            window->mTextColor = firstByte + 1;
            break;
        case 0x30000:
        case 0x30002:
        case 0x30003:
        case 0x30004:
        case 0x30005:
        case 0x30006:
        case 0x30008:
        case 0x30009:
        case 0x3000b:
        case 0x3000d:
        case 0x3000e:
        case 0x3000f:
        case 0x30010:
        case 0x30011:
        case 0x30012:
        case 0x30013:
        case 0x30014:
        case 0x30015:
            insert = window->mTagTextCallback(code, firstByte);
            advance = 0;
            window->mTexts[window->mTextDepth] = (u16 *) (tagLength + (u32) window->mTexts[window->mTextDepth]);
            window->mTextDepth++;
            window->mTexts[window->mTextDepth] = insert;
            break;
    }
    if (advance == 0) {
        return;
    }
    window->mTexts[window->mTextDepth] = (u16 *) (tagLength + (u32) window->mTexts[window->mTextDepth]);
    switch (code) {
        case 0:
        case 1:
            insert = window->mTexts[window->mTextDepth];
            if (*insert == MESSAGE_CHAR_NEWLINE) {
                window->mTexts[window->mTextDepth] = insert + 1;
            }
            break;
    }
}

BOOL UpdateScriptWindowText(struct ScriptWindow *window) {
    BOOL ready;
    struct FlowNode *node;
    BOOL typed;
    s32 code;
    s32 depth;
    s32 nextNode;

    ready = FALSE;
    typed = FALSE;
    node = window->mNode;
    if (!window->mTexts[window->mTextDepth]) {
        window->mCommand = SCRIPT_WINDOW_EVENT_NEW_MESSAGE;
        window->mTexts[window->mTextDepth] = GetMessageText(window->mMessages, node->mMessageIndex);
        return typed;
    } else {
        window->mCharFrames++;
        if (window->mCharFrames >= window->mCharFrameCount) {
            window->mCharFrames = ready;
            ready = TRUE;
        }
        if (ready) {
            code = *window->mTexts[window->mTextDepth];
            if (code == MESSAGE_CHAR_TAG) {
                ProcessScriptWindowTag(window);
            } else {
                if (window->mCapitalizeNext != 0) {
                    code = GetUpperCaseChar(code);
                    window->mCapitalizeNext = 0;
                }
                if (code != 0) {
                    window->mChars[window->mCharCount] = code;
                    window->mCharCount++;
                }
                typed = TRUE;
                if (code == 0) {
                    depth = window->mTextDepth;
                    if (depth == 0) {
                        if (window->mPageWaitEnabled != TRUE) {
                            nextNode = node->mParam;
                            if (nextNode != 0xffff) {
                                window->mNode = GetFlowNode(window->mMessages, nextNode);
                                ResetScriptWindowText_inline(window);
                            } else {
                                window->mState = SCRIPT_WINDOW_STATE_ENDED;
                            }
                        } else {
                            window->mState = SCRIPT_WINDOW_STATE_END_DELAY;
                            window->mWaitTimer = window->mPageWaitFrameCount;
                        }
                    } else {
                        window->mTexts[depth] = NULL;
                        window->mTextDepth--;
                    }
                } else {
                    (*(u16 **) ((u8 *) window + window->mTextDepth * 4 + 0x38))++;
                }
            }
        }
    }
    return typed;
}
