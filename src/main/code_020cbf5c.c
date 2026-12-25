#include "main/code_020cbf5c.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0205ece8.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cad58.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"

#define FLOW_NODE_MESSAGE 1
#define FLOW_NODE_BRANCH 2
#define FLOW_NODE_EVENT 3
const s16 gCharFrameCounts[12] = {1, 3, 3, 2, 2, 1, 1, 1, 1, 1, 1, 0};

// Which random branches this node has already taken.
struct NodePicks *FindOrAddNodePicks(struct ScriptWindow *window, struct FlowNode *node) {
    struct NodePicks *table;
    s32 i;
    struct NodePicks *found;
    s32 count;
    struct NodePicks *entry;

    count = window->mNodePickCount;
    count = (s16) count;
    found = NULL;
    i = 0;
    if (count > 0) {
        entry = window->mNodePicks;
        do {
            if (entry->mNode == node) {
                found = entry;
                break;
            }
            i++;
            entry++;
        } while (i < count);
    }
    if (!found) {
        table = window->mNodePicks;
        table[count].mNode = node;
        found = &table[count];
        found->mPickedMask = 0;
        window->mNodePickCount++;
    }
    return found;
}

s32 PickRandomBranch(struct ScriptWindow *window, u16 branchCount) {
    struct NodePicks *picks;
    s32 branch;
    u16 i;
    u16 unusedCount;
    u16 target;
    s32 seed;

    branch = 0xffff;
    picks = FindOrAddNodePicks(window, window->mNode);
    unusedCount = 0;
    for (i = 0; i < branchCount; i++) {
        if ((picks->mPickedMask & (1 << i)) == 0) {
            unusedCount++;
        }
    }
    if (unusedCount == 0) {
        picks->mPickedMask = 0;
        unusedCount = branchCount;
    }
    seed = window->mRandomSeed * 0x10dcd + 1;
    window->mRandomSeed = seed;
    target = (u32) (unusedCount * (u16) seed) >> 0x10;
    unusedCount = 0;
    for (i = 0; i < branchCount; i++) {
        if ((picks->mPickedMask & (1 << i)) == 0) {
            if (unusedCount == target) {
                branch = i;
                picks->mPickedMask |= 1 << i;
                break;
            }
            unusedCount++;
        }
    }
    return branch;
}

void ProcessScriptWindowBranch(struct ScriptWindow *window) {
    struct FlowNode *node;
    s32 branch;
    s32 condition;
    s32 branchCount;
    u16 linkCount;
    u16 i;
    struct MessageFile *file;
    s32 nextNode;

    node = window->mNode;
    branch = 0xffff;
    condition = node->mParam;
    branchCount = node->mVariant;
    switch (condition) {
        case 2:
        case 3:
            branch = (u16) window->mChoice;
            break;
        case 1:
            linkCount = 0;
            file = window->mMessages;
            for (i = 0; i < branchCount; i++) {
                if (file->mFlowLinks[node->mFirstLinkIndex + i] == branch) {
                    break;
                }
                linkCount++;
            }
            branch = PickRandomBranch(window, linkCount);
            break;
        default:
            if (window->mBranchCallback != NULL) {
                branch = window->mBranchCallback(window, condition, branchCount);
            }
            break;
    }
    if (branch == 0xffff) {
        return;
    }
    file = window->mMessages;
    nextNode = file->mFlowLinks[node->mFirstLinkIndex + branch];
    if (nextNode != 0xffff) {
        window->mNode = GetFlowNode(file, nextNode);
        ResetScriptWindowText_inline(window);
    } else {
        window->mState = 2;
    }
}

void ProcessScriptWindowEvent(struct ScriptWindow *window) {
    struct FlowNode *node;
    s32 eventKind;
    struct MessageFile *file;
    s32 nextNode;

    node = window->mNode;
    eventKind = node->mVariant;
    switch (eventKind) {
        case 0:
            window->mCommand = 6;
            break;
        case 1:
            window->mCommand = 0xb;
            break;
        case 2:
            window->mCommand = 8;
            break;
        case 3:
            window->mCommand = 0xc;
            window->mCameraChoice = node->mParam;
            break;
    }
    file = window->mMessages;
    nextNode = file->mFlowLinks[node->mMessageIndex];
    if (nextNode != 0xffff) {
        window->mNode = GetFlowNode(file, nextNode);
        ResetScriptWindowText_inline(window);
    } else {
        window->mState = 2;
    }
}

s32 UpdateScriptWindow(struct ScriptWindow *window) {
    BOOL typed;
    s32 hurryTimer;
    s32 state;
    s32 nodeKind;
    s32 i;
    s32 clearIndex;

    typed = FALSE;
    window->mCommand = typed;
    hurryTimer = window->mHurryTimer;
    if (hurryTimer > 0) {
        window->mHurryTimer = hurryTimer - 1;
    }
    state = window->mState;
    switch (state) {
        case 1:
            typed = FALSE;
            nodeKind = window->mNode->mKind;
            switch (nodeKind) {
                case FLOW_NODE_MESSAGE:
                    typed = UpdateScriptWindowText(window);
                    break;
                case FLOW_NODE_BRANCH:
                    ProcessScriptWindowBranch(window);
                    break;
                case FLOW_NODE_EVENT:
                    ProcessScriptWindowEvent(window);
                    break;
            }
            break;
        case 3:
            if (window->mAdvanceRequested != 0) {
                window->mState = 1;
                window->mFlags &= ~1;
                window->mFlags &= ~2;
                window->mCommand = 2;
                for (i = 0; i < window->mCharCount; i++) {
                    window->mChars[i] = 0;
                }
                window->mCharCount = 0;
                window->mCharFrameCount = gCharFrameCounts[5];
            }
            break;
        case 4:
            window->mWaitTimer--;
            if (window->mWaitTimer <= 0) {
                window->mState = 1;
            }
            break;
        case 5:
            if (window->mChoice >= 0) {
                window->mState = 1;
            }
            break;
        case 6:
            window->mWaitTimer--;
            if (window->mWaitTimer <= 0) {
                window->mState = 1;
                window->mPageWaitEnabled = 0;
            }
            break;
        case 7:
            window->mWaitTimer--;
            if (window->mWaitTimer <= 0) {
                window->mState = 1;
                window->mFlags = 0;
                window->mPageWaitEnabled = 1;
                window->mPageWaitFrameCount = 0x1e;
                window->mCharFrameCount = gCharFrameCounts[5];
                window->mCommand = 2;
                for (clearIndex = 0; clearIndex < window->mCharCount; clearIndex++) {
                    window->mChars[clearIndex] = 0;
                }
                window->mCharCount = 0;
            }
            break;
    }
    window->mAdvanceRequested = 0;
    return typed;
}
