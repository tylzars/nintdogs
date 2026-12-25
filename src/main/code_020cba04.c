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
    struct Unk020cb9f8 *empty;
    struct Unk02159e30B *set;
    s32 next;

    index = 0;
    empty = NULL;
    while (index < 0xe) {
        set = gMessageFiles;
        if ((set->mUnk_00 & (1 << index)) == 0) {
            set->mUnk_04[index] = empty;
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
    struct Unk020cb9f8 *file;
    struct MessageFileHeader *v4;

    v4 = fileData;
    file = outFile;
    i = 0;
    file->mUnk_00 = NULL;
    file->mUnk_04 = NULL;
    file->mUnk_08 = NULL;
    file->mUnk_0c = NULL;
    file->mUnk_10 = NULL;
    file->mUnk_14 = NULL;
    file->mUnk_18 = NULL;
    file->mUnk_1c = NULL;
    file->mUnk_20 = 0;
    file->mUnk_24 = NULL;
    file->mUnk_28 = NULL;
    section = fileData;
    section += 0x20;
    for (; i < v4->mSectionCount; i++) {
        switch (*(u32 *) section) {
            case MESSAGE_SECTION_INF1:
                file->mUnk_00 = section;
                file->mUnk_04 = AddByteOffset(section, 0x10);
                break;
            case MESSAGE_SECTION_DAT1:
                file->mUnk_08 = section + 8;
                break;
            case MESSAGE_SECTION_MID1:
                file->mUnk_0c = AddByteOffset(section, 0);
                file->mUnk_10 = AddByteOffset(section, 0x10);
                break;
            case MESSAGE_SECTION_FLW1:
                file->mUnk_14 = section;
                file->mUnk_18 = AddByteOffset(section, 0x10);
                file->mUnk_1c = (void *) (file->mUnk_18 + *(u16 *) (file->mUnk_14 + 8));
                break;
            case MESSAGE_SECTION_FLI1:
                file->mUnk_24 = AddByteOffset(section, 0);
                file->mUnk_28 = AddByteOffset(section, 0x10);
                break;
        }
        section += *(u32 *) (section + 4);
    }
}

u16 *GetMessageText(struct Unk020cb9f8 *file, s32 index) {
    return (u16 *) (file->mUnk_08 + file->mUnk_04[index & 0xffff]);
}

u16 *GetMessageTextById(struct Unk020cb9f8 *file, s32 messageId, s32 variant) {
    return (u16 *) (file->mUnk_08 + file->mUnk_04[FindMessageIndex(file, messageId, variant) & 0xffff]);
}

static inline u16 *GetCopySourceText(struct Unk020cb9f8 *file, s32 messageId, s32 variant) {
    s32 index;

    index = FindMessageIndex(file, messageId, variant) & 0xffff;
    return (u16 *) (file->mUnk_08 + file->mUnk_04[index]);
}

void CopyMessageTextEx(struct Unk020cb9f8 *file, s32 messageId, s32 variant, void *buffer, u32 size, s32 maxChars) {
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

void CopyMessageText(struct Unk020cb9f8 *file, s32 messageId, s32 variant, void *buffer, s32 size) {
    CopyMessageTextEx(file, messageId, variant, buffer, size, -1);
}

s32 FindMessageIndex(struct Unk020cb9f8 *file, s32 messageId, s32 variant) {
    s32 found;
    u32 entry;
    s32 unused;
    u32 i;
    s32 entryId;
    s32 entryVariant;

    found = -1;
    for (i = 0; i < file->mUnk_0c->mUnk_08; i++) {
        entry = file->mUnk_10[i];
        switch (file->mUnk_0c->mUnk_0b) {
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

s32 FindFlowNodeIndex(struct Unk020cb9f8 *file, s32 groupId, s32 labelId) {
    struct Unk020cba04B *label;
    s32 key;
    s32 node;
    u32 i;
    u32 count;

    count = file->mUnk_24->mUnk_08;
    key = (-0x10000 & (groupId << 0x10)) | (labelId & 0xffff);
    node = -1;
    for (i = 0; i < count; i++) {
        label = &file->mUnk_28[i];
        if (label->mUnk_00 == key) {
            node = label->mUnk_04;
            break;
        }
    }
    return node;
}
