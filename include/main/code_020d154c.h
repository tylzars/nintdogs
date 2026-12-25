#pragma once

#include "types.h"

struct SaveArea;
struct BlockInfo;
struct BlockFooter;
struct OwnerProfile;

struct BlockInfo {
    /* 0 */ const char *mName;
    /* 4 */ s32 mSize;
    /* 8 */ u16 mCount;
    /* a */ u8 pad_0a[0x2];
};

struct BlockFooter {
    /* 0 */ s32 mMagic;
    /* 4 */ u16 mChecksum;
    /* 6 */ u16 mFlags;
};

extern const struct BlockInfo gSaveBlockInfos[];

s32 RepairSaveBlock(struct SaveArea *block);
s32 ReadSaveBlock(struct SaveArea *block, s32 *heap, s32 kind, s32 cardOffset);
s32 QueueSaveEntryWrite(struct SaveArea *block, s32 index, s32 hasChecksum);
void ResetSaveEntryWithFooter(struct SaveArea *block, s32 index, s32 isValid);
void WriteAllSaveFooters(s32 isRegistryValid);
void WriteHotelSaveFooters(s32 dogIndex);
void WriteDogSaveFooters(s32 dogIndex);
void WriteSaveEntryFooter(s32 kind, s32 blockIndex, s32 entryIndex);
void WriteSaveEntryFooterEx(s32 kind, s32 blockIndex, s32 entryIndex, s32 isValid);
void WriteSaveFooter(struct SaveArea *block, s32 index, s32 isValid);
void ResetSaveEntryData(struct SaveArea *block, s32 index);
void InitOwnerProfileIfEmpty(void);
