#pragma once

#include "types.h"

struct FlowNode {
    /* 0 */ u8 mKind;
// Branch node: its branch count. Event node: the event kind.
    /* 1 */ u8 mVariant;
// Message node: index of its text. Event node: index into the link table.
    /* 2 */ u16 mMessageIndex;
// Next node (message node), condition (branch node) or argument (event node).
    /* 4 */ u16 mParam;
    /* 6 */ u16 mFirstLinkIndex;
};

struct MessageFileHeader {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mSectionCount;
};

struct MessageFile {
    /* 00 */ u8 *mInfSection;
    /* 04 */ s32 *mTextOffsets;
    /* 08 */ u8 *mTextData;
    /* 0c */ struct MessageIdSection *mIdSection;
    /* 10 */ s32 *mIds;
    /* 14 */ u8 *mFlowSection;
    /* 18 */ struct FlowNode *mFlowNodes;
    /* 1c */ u16 *mFlowLinks;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct FlowLabelSection *mLabelSection;
    /* 28 */ struct FlowLabel *mLabels;
};

struct FlowLabelSection {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mLabelCount;
};

struct FlowLabel {
    /* 0 */ s32 mKey;
    /* 4 */ u16 mNodeIndex;
    /* 6 */ u8 pad_06[0x2];
};

struct MessageIdSection {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mIdCount;
    /* a */ u8 pad_0a[0x1];
    /* b */ u8 mVariantByteCount;
};

s32 ClearMessageFiles(void);
void LocateMessageSections(struct MessageFile *file, void *fileData);
u16 *GetMessageText(struct MessageFile *file, s32 index);
u16 *GetMessageTextById(struct MessageFile *file, s32 messageId, s32 variant);
void CopyMessageTextEx(struct MessageFile *file, s32 messageId, s32 variant, void *buffer, u32 size, s32 maxChars);
void CopyMessageText(struct MessageFile *file, s32 messageId, s32 variant, void *buffer, s32 size);
s32 FindMessageIndex(struct MessageFile *file, s32 messageId, s32 variant);
s32 FindFlowNodeIndex(struct MessageFile *file, s32 groupId, s32 labelId);
