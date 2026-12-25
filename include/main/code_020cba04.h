#pragma once

#include "types.h"

struct ParticleEmitter;
struct Unk020cb9f8;
struct ScriptWindow;
struct NodePicks;
struct FlowNode;
struct Unk02159e30B;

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

extern const s16 gCharFrameCounts[];
extern char *gMessageFileNames[];

s32 FindFlowNodeIndex(struct Unk020cb9f8 *file, s32 groupId, s32 labelId);
s32 FindMessageIndex(struct Unk020cb9f8 *file, s32 messageId, s32 variant);
void CopyMessageText(struct Unk020cb9f8 *file, s32 messageId, s32 variant, void *buffer, s32 size);
void CopyMessageTextEx(struct Unk020cb9f8 *file, s32 messageId, s32 variant, void *buffer, u32 size, s32 maxChars);
u16 *GetMessageTextById(struct Unk020cb9f8 *file, s32 messageId, s32 variant);
u16 *GetMessageText(struct Unk020cb9f8 *file, s32 index);
void LocateMessageSections(void *outFile, void *fileData);
s32 ClearMessageFiles(void);
