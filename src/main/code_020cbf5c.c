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
struct Unk020cc510 *FindOrAddNodePicks(struct Unk020cbf5c *window, struct FlowNode *node) {
    struct Unk020cc510 *table;
    s32 i;
    struct Unk020cc510 *found;
    s32 count;
    struct Unk020cc510 *entry;

    count = window->mUnk_18;
    count = (s16) count;
    found = NULL;
    i = 0;
    if (count > 0) {
        entry = window->mUnk_25c;
        do {
            if (entry->mUnk_00 == node) {
                found = entry;
                break;
            }
            i++;
            entry++;
        } while (i < count);
    }
    if (!found) {
        table = window->mUnk_25c;
        table[count].mUnk_00 = node;
        found = &table[count];
        found->mUnk_04 = 0;
        window->mUnk_18++;
    }
    return found;
}

s32 PickRandomBranch(struct Unk020cbf5c *window, u16 branchCount) {
    struct Unk020cc510 *picks;
    s32 branch;
    u16 i;
    u16 unusedCount;
    u16 target;
    s32 seed;

    branch = 0xffff;
    picks = FindOrAddNodePicks(window, window->mUnk_30);
    unusedCount = 0;
    for (i = 0; i < branchCount; i++) {
        if ((picks->mUnk_04 & (1 << i)) == 0) {
            unusedCount++;
        }
    }
    if (unusedCount == 0) {
        picks->mUnk_04 = 0;
        unusedCount = branchCount;
    }
    seed = window->mUnk_40 * 0x10dcd + 1;
    window->mUnk_40 = seed;
    target = (u32) (unusedCount * (u16) seed) >> 0x10;
    unusedCount = 0;
    for (i = 0; i < branchCount; i++) {
        if ((picks->mUnk_04 & (1 << i)) == 0) {
            if (unusedCount == target) {
                branch = i;
                picks->mUnk_04 |= 1 << i;
                break;
            }
            unusedCount++;
        }
    }
    return branch;
}

void ProcessScriptWindowBranch(struct Unk020cbf5c *window) {
    struct FlowNode *node;
    s32 branch;
    s32 condition;
    s32 branchCount;
    u16 linkCount;
    u16 i;
    struct Unk020cb9f8 *file;
    s32 nextNode;

    node = window->mUnk_30;
    branch = 0xffff;
    condition = node->mParam;
    branchCount = node->mVariant;
    switch (condition) {
        case 2:
        case 3:
            branch = (u16) window->mUnk_48;
            break;
        case 1:
            linkCount = 0;
            file = window->mUnk_2c;
            for (i = 0; i < branchCount; i++) {
                if (file->mUnk_1c[node->mFirstLinkIndex + i] == branch) {
                    break;
                }
                linkCount++;
            }
            branch = PickRandomBranch(window, linkCount);
            break;
        default:
            if (window->mUnk_24 != NULL) {
                branch = window->mUnk_24(window, condition, branchCount);
            }
            break;
    }
    if (branch == 0xffff) {
        return;
    }
    file = window->mUnk_2c;
    nextNode = file->mUnk_1c[node->mFirstLinkIndex + branch];
    if (nextNode != 0xffff) {
        window->mUnk_30 = GetFlowNode(file, nextNode);
        ResetScriptWindowText_inline(window);
    } else {
        window->mUnk_00 = 2;
    }
}

void ProcessScriptWindowEvent(struct Unk020cbf5c *window) {
    struct FlowNode *node;
    s32 eventKind;
    struct Unk020cb9f8 *file;
    s32 nextNode;

    node = window->mUnk_30;
    eventKind = node->mVariant;
    switch (eventKind) {
        case 0:
            window->mUnk_02 = 6;
            break;
        case 1:
            window->mUnk_02 = 0xb;
            break;
        case 2:
            window->mUnk_02 = 8;
            break;
        case 3:
            window->mUnk_02 = 0xc;
            window->mUnk_16 = node->mParam;
            break;
    }
    file = window->mUnk_2c;
    nextNode = file->mUnk_1c[node->mMessageIndex];
    if (nextNode != 0xffff) {
        window->mUnk_30 = GetFlowNode(file, nextNode);
        ResetScriptWindowText_inline(window);
    } else {
        window->mUnk_00 = 2;
    }
}

s32 UpdateScriptWindow(struct Unk020cbf5c *window) {
    BOOL typed;
    s32 hurryTimer;
    s32 state;
    s32 nodeKind;
    s32 i;
    s32 clearIndex;

    typed = FALSE;
    window->mUnk_02 = typed;
    hurryTimer = window->mUnk_0e;
    if (hurryTimer > 0) {
        window->mUnk_0e = hurryTimer - 1;
    }
    state = window->mUnk_00;
    switch (state) {
        case 1:
            typed = FALSE;
            nodeKind = window->mUnk_30->mKind;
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
            if (window->mUnk_44 != 0) {
                window->mUnk_00 = 1;
                window->mUnk_08 &= ~1;
                window->mUnk_08 &= ~2;
                window->mUnk_02 = 2;
                for (i = 0; i < window->mUnk_58; i++) {
                    window->mUnk_5a[i] = 0;
                }
                window->mUnk_58 = 0;
                window->mUnk_04 = gCharFrameCounts[5];
            }
            break;
        case 4:
            window->mUnk_0a--;
            if (window->mUnk_0a <= 0) {
                window->mUnk_00 = 1;
            }
            break;
        case 5:
            if (window->mUnk_48 >= 0) {
                window->mUnk_00 = 1;
            }
            break;
        case 6:
            window->mUnk_0a--;
            if (window->mUnk_0a <= 0) {
                window->mUnk_00 = 1;
                window->mUnk_1a = 0;
            }
            break;
        case 7:
            window->mUnk_0a--;
            if (window->mUnk_0a <= 0) {
                window->mUnk_00 = 1;
                window->mUnk_08 = 0;
                window->mUnk_1a = 1;
                window->mUnk_0c = 0x1e;
                window->mUnk_04 = gCharFrameCounts[5];
                window->mUnk_02 = 2;
                for (clearIndex = 0; clearIndex < window->mUnk_58; clearIndex++) {
                    window->mUnk_5a[clearIndex] = 0;
                }
                window->mUnk_58 = 0;
            }
            break;
    }
    window->mUnk_44 = 0;
    return typed;
}
