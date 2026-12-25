#include "main/code_020cc580.h"
#include "main/code_020cce14.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

s32 TryHurryScriptWindow(struct Unk020cbf5c *window) {
    BOOL hurried;

    hurried = FALSE;
    if (window->mUnk_0e <= 0 && window->mUnk_35c == 0) {
        hurried = TRUE;
        window->mUnk_04 = gCharFrameCounts[10];
        window->mUnk_0e = 0x1e;
        window->mUnk_08 |= 2;
    }
    return hurried;
}

void StartScriptWindow(struct Unk020cbf5c *window, struct Unk020cb9f8 *file, s32 groupId, s32 labelId) {
    s32 node;

    node = FindFlowNodeIndex(file, groupId, labelId);
    window->mUnk_00 = 1;
    window->mUnk_2c = file;
    window->mUnk_20 = node;
    window->mUnk_30 = GetFlowNode(file, node);
    ResetScriptWindowText_inline(window);
}

void ResetScriptWindow(struct Unk020cbf5c *window) {
    window->mUnk_00 = 1;
    window->mUnk_30 = GetFlowNode(window->mUnk_2c, window->mUnk_20);
    ResetScriptWindowText_inline(window);
}

void ProcessScriptWindowTag(struct Unk020cbf5c *window) {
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
    tag = window->mUnk_38[window->mUnk_34];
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
            window->mUnk_00 = 3;
            window->mUnk_02 = advance;
            window->mUnk_1a = 0;
            break;
        case 1:
            if (window->mUnk_1a != 1) {
                window->mUnk_02 = 2;
                for (i = 0; i < window->mUnk_58; i++) {
                    window->mUnk_5a[i] = 0;
                }
                window->mUnk_58 = 0;
            } else {
                window->mUnk_00 = 7;
                window->mUnk_0a = window->mUnk_0c;
            }
            break;
        case 2:
            if ((window->mUnk_08 & 2) == 0) {
                window->mUnk_00 = 4;
                window->mUnk_0a = firstWord;
            }
            break;
        case 8:
            window->mUnk_00 = 4;
            window->mUnk_0a = firstWord;
            break;
        case 3:
            if (firstByte != 0 && firstByte < 11) {
                window->mUnk_04 = gCharFrameCounts[firstByte];
            }
            break;
        case 4:
            window->mUnk_0c = firstWord;
            break;
        case 7:
            switch (firstWord) {
                case 0:
                    window->mUnk_02 = 6;
                    break;
                case 1:
                    window->mUnk_02 = 7;
                    break;
                case 2:
                    window->mUnk_02 = 8;
                    break;
            }
            break;
        case 9:
            window->mUnk_10 = advance;
            break;
        case 0x60000:
            window->mUnk_02 = 9;
            window->mUnk_1c = firstWord;
            break;
        case 0x10000:
            window->mUnk_02 = 4;
            window->mUnk_12 = advance;
            break;
        case 0x10001:
            window->mUnk_02 = 4;
            window->mUnk_12 = 2;
            break;
        case 0x10002:
            window->mUnk_02 = 4;
            window->mUnk_12 = 3;
            break;
        case 0x10003:
            window->mUnk_02 = 4;
            window->mUnk_12 = 4;
            break;
        case 0x40000:
            window->mUnk_08 |= 1;
            break;
        case 0x60001:
            window->mUnk_02 = 10;
            window->mUnk_1c = firstWord;
            break;
        case 0x70000:
            window->mUnk_00 = 5;
            window->mUnk_02 = 5;
            window->mUnk_46 = 2;
            window->mUnk_48 = -1;
            window->mUnk_4c[0] = firstArg;
            window->mUnk_4c[1] = secondArg;
            window->mUnk_4c[2] = -1;
            break;
        case 0x70001:
            window->mUnk_00 = 5;
            window->mUnk_02 = 5;
            window->mUnk_48 = -1;
            window->mUnk_46 = 3;
            window->mUnk_4c[0] = firstArg;
            window->mUnk_4c[1] = secondArg;
            window->mUnk_4c[2] = thirdArg;
            break;
        case 0x70002:
            window->mUnk_00 = 5;
            window->mUnk_02 = 5;
            window->mUnk_46 = advance;
            window->mUnk_48 = -1;
            window->mUnk_4c[0] = firstArg;
            window->mUnk_4c[1] = -1;
            window->mUnk_4c[2] = -1;
            break;
        case 0xff0000:
            window->mUnk_14 = firstByte + 1;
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
            insert = window->mUnk_28(code, firstByte);
            advance = 0;
            window->mUnk_38[window->mUnk_34] = (u16 *) (tagLength + (u32) window->mUnk_38[window->mUnk_34]);
            window->mUnk_34++;
            window->mUnk_38[window->mUnk_34] = insert;
            break;
    }
    if (advance == 0) {
        return;
    }
    window->mUnk_38[window->mUnk_34] = (u16 *) (tagLength + (u32) window->mUnk_38[window->mUnk_34]);
    switch (code) {
        case 0:
        case 1:
            insert = window->mUnk_38[window->mUnk_34];
            if (*insert == MESSAGE_CHAR_NEWLINE) {
                window->mUnk_38[window->mUnk_34] = insert + 1;
            }
            break;
    }
}

s32 UpdateScriptWindowText(struct Unk020cbf5c *window) {
    BOOL ready;
    struct FlowNode *node;
    BOOL typed;
    s32 code;
    s32 depth;
    s32 nextNode;

    ready = FALSE;
    typed = FALSE;
    node = window->mUnk_30;
    if (!window->mUnk_38[window->mUnk_34]) {
        window->mUnk_02 = 3;
        window->mUnk_38[window->mUnk_34] = GetMessageText(window->mUnk_2c, node->mMessageIndex);
        return typed;
    } else {
        window->mUnk_06++;
        if (window->mUnk_06 >= window->mUnk_04) {
            window->mUnk_06 = ready;
            ready = TRUE;
        }
        if (ready != 0) {
            code = *window->mUnk_38[window->mUnk_34];
            if (code == MESSAGE_CHAR_TAG) {
                ProcessScriptWindowTag(window);
            } else {
                if (window->mUnk_10 != 0) {
                    code = GetUpperCaseChar(code);
                    window->mUnk_10 = 0;
                }
                if (code != 0) {
                    window->mUnk_5a[window->mUnk_58] = code;
                    window->mUnk_58++;
                }
                typed = TRUE;
                if (code == 0) {
                    depth = window->mUnk_34;
                    if (depth == 0) {
                        if (window->mUnk_1a != 1) {
                            nextNode = node->mParam;
                            if (nextNode != 0xffff) {
                                window->mUnk_30 = GetFlowNode(window->mUnk_2c, nextNode);
                                ResetScriptWindowText_inline(window);
                            } else {
                                window->mUnk_00 = 2;
                            }
                        } else {
                            window->mUnk_00 = 6;
                            window->mUnk_0a = window->mUnk_0c;
                        }
                    } else {
                        window->mUnk_38[depth] = NULL;
                        window->mUnk_34--;
                    }
                } else {
                    (*(u16 **) ((u8 *) window + window->mUnk_34 * 4 + 0x38))++;
                }
            }
        }
    }
    return typed;
}
