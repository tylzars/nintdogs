#pragma once

#include "types.h"

struct SaveArea;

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

void InitOwnerProfileIfEmpty(void);
void ResetSaveEntryData(struct SaveArea *block, s32 index);
void WriteSaveFooter(struct SaveArea *block, s32 index, s32 isValid);
void WriteSaveEntryFooterEx(s32 kind, s32 blockIndex, s32 entryIndex, s32 isValid);
void WriteSaveEntryFooter(s32 kind, s32 blockIndex, s32 entryIndex);
void WriteDogSaveFooters(s32 dogIndex);
void WriteHotelSaveFooters(s32 dogIndex);
void WriteAllSaveFooters(s32 isRegistryValid);
void ResetSaveEntryWithFooter(struct SaveArea *block, s32 index, s32 isValid);
s32 QueueSaveEntryWrite(struct SaveArea *block, s32 index, s32 hasChecksum);
s32 ReadSaveBlock(struct SaveArea *block, s32 *heap, s32 kind, s32 cardOffset);
s32 RepairSaveBlock(struct SaveArea *block);
