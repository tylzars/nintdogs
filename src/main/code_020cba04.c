#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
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

#define MESSAGE_SECTION_INF1 0x31464e49
#define MESSAGE_SECTION_DAT1 0x31544144
#define MESSAGE_SECTION_MID1 0x3144494d
#define MESSAGE_SECTION_FLW1 0x31574c46
#define MESSAGE_SECTION_FLI1 0x31494c46
s32 ClearMessageFiles(void) {
    s32 index;
    struct MessageFile *empty;
    struct MessageFiles *set;
    s32 next;

    index = 0;
    empty = NULL;
    while (index < 0xe) {
        set = gMessageFiles;
        if ((set->mKeptMask & (1 << index)) == 0) {
            set->mMessages[index] = empty;
        }
        next = index + 1 << 0x10;
        index = next >> 0x10;
    }
    return next;
}

static inline void *AddByteOffset(u8 *base, s32 offset) {
    return base + offset;
}

void LocateMessageSections(void *outFile, void *fileData) {
    u32 i;
    u8 *section;
    struct MessageFile *file;
    struct MessageFileHeader *v4;

    v4 = fileData;
    file = outFile;
    i = 0;
    file->mInfSection = NULL;
    file->mTextOffsets = NULL;
    file->mTextData = NULL;
    file->mIdSection = NULL;
    file->mIds = NULL;
    file->mFlowSection = NULL;
    file->mFlowNodes = NULL;
    file->mFlowLinks = NULL;
    file->mUnk_20 = 0;
    file->mLabelSection = NULL;
    file->mLabels = NULL;
    section = fileData;
    section += 0x20;
    for (; i < v4->mSectionCount; i++) {
        switch (*(u32 *) section) {
            case MESSAGE_SECTION_INF1:
                file->mInfSection = section;
                file->mTextOffsets = AddByteOffset(section, 0x10);
                break;
            case MESSAGE_SECTION_DAT1:
                file->mTextData = section + 8;
                break;
            case MESSAGE_SECTION_MID1:
                file->mIdSection = AddByteOffset(section, 0);
                file->mIds = AddByteOffset(section, 0x10);
                break;
            case MESSAGE_SECTION_FLW1:
                file->mFlowSection = section;
                file->mFlowNodes = AddByteOffset(section, 0x10);
                file->mFlowLinks = (void *) (file->mFlowNodes + *(u16 *) (file->mFlowSection + 8));
                break;
            case MESSAGE_SECTION_FLI1:
                file->mLabelSection = AddByteOffset(section, 0);
                file->mLabels = AddByteOffset(section, 0x10);
                break;
        }
        section += *(u32 *) (section + 4);
    }
}

u16 *GetMessageText(struct MessageFile *file, s32 index) {
    return (u16 *) (file->mTextData + file->mTextOffsets[index & 0xffff]);
}

u16 *GetMessageTextById(struct MessageFile *file, s32 messageId, s32 variant) {
    return (u16 *) (file->mTextData + file->mTextOffsets[FindMessageIndex(file, messageId, variant) & 0xffff]);
}

static inline u16 *GetCopySourceText(struct MessageFile *file, s32 messageId, s32 variant) {
    s32 index;

    index = FindMessageIndex(file, messageId, variant) & 0xffff;
    return (u16 *) (file->mTextData + file->mTextOffsets[index]);
}

void CopyMessageTextEx(struct MessageFile *file, s32 messageId, s32 variant, void *buffer, u32 size, s32 maxChars) {
    u16 *dest;
    u16 *source;
    u32 i;

    source = GetCopySourceText(file, messageId, variant);
    dest = buffer;
    (dest + size)[-1] = 0;
    for (i = 0; i < size - 1; i++) {
        while (*source == MESSAGE_CHAR_TAG) {
            source += (u8) source[1];
        }
        dest[i] = *source;
        if (dest[i] == 0) {
            return;
        }
        source++;
        if (maxChars >= 0 && (s32) (i + 1) >= maxChars) {
            (dest + i)[1] = 0;
            return;
        }
    }
}

void CopyMessageText(struct MessageFile *file, s32 messageId, s32 variant, void *buffer, s32 size) {
    CopyMessageTextEx(file, messageId, variant, buffer, size, -1);
}

s32 FindMessageIndex(struct MessageFile *file, s32 messageId, s32 variant) {
    s32 found;
    u32 entry;
    u32 i;
    s32 entryId;
    s32 entryVariant;

    found = -1;
    for (i = 0; i < file->mIdSection->mIdCount; i++) {
        entry = file->mIds[i];
        switch (file->mIdSection->mVariantByteCount) {
            case 1:
                entryId = entry >> 8;
                entryVariant = entry & 0xff;
                break;
            case 2:
                entryId = entry >> 0x10;
                entryVariant = entry & 0xffff;
                break;
        }
        if (entryId == messageId && entryVariant == variant) {
            found = i;
            break;
        }
    }
    return found;
}

s32 FindFlowNodeIndex(struct MessageFile *file, s32 groupId, s32 labelId) {
    struct FlowLabel *label;
    s32 key;
    s32 node;
    u32 i;
    u32 count;

    count = file->mLabelSection->mLabelCount;
    key = (-0x10000 & (groupId << 0x10)) | (labelId & 0xffff);
    node = -1;
    for (i = 0; i < count; i++) {
        label = &file->mLabels[i];
        if (label->mKey == key) {
            node = label->mNodeIndex;
            break;
        }
    }
    return node;
}
