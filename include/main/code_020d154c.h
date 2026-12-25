#pragma once

#include "types.h"

#define SAVE_FOOTER_MAGIC_VALID 0x444f473f
#define SAVE_FOOTER_MAGIC_INVALID 0x544f5458

#define SAVE_BLOCK_REGISTRY 0
#define SAVE_BLOCK_DOG 1
#define SAVE_BLOCK_SOUND_COL 2
#define SAVE_BLOCK_VOICE 3
#define SAVE_BLOCK_HOTEL_DOG 4
#define SAVE_BLOCK_HOTEL_SOUND_COL 5
#define SAVE_BLOCK_FRIEND 6
#define SAVE_BLOCK_NONE 0xffff

struct BlockInfo {
    /* 0 */ const char *mName;
    /* 4 */ s32 mSize;
    /* 8 */ u16 mCount;
    /* a */ u8 pad_0a[0x2];
};

// The magic of a stamped record: a good one, or one stamped as not to be used.
#define SAVE_FOOTER_MAGIC_VALID 0x444f473f
#define SAVE_FOOTER_MAGIC_INVALID 0x544f5458

// BlockFooter.mFlags
#define SAVE_FOOTER_FLAG_UNSTAMPED 1
#define SAVE_FOOTER_FLAG_CHANGED 2

struct BlockFooter {
    /* 0 */ s32 mMagic;
    /* 4 */ u16 mChecksum;
    /* 6 */ u16 mFlags;
};

// Save records of one kind: mBuffers[0] is the data, mBuffers[1] its mirror.
struct SaveArea {
    /* 00 */ u16 mKind;
    /* 02 */ u16 mEntryCount;
    /* 04 */ s32 mEntrySize;
    /* 08 */ s32 mCardOffset;
    /* 0c */ s32 *mHeap;
    /* 10 */ void *mBuffers[2];
};

extern const struct BlockInfo gSaveBlockInfos[];

void InitOwnerProfileIfEmpty(void);
void ResetSaveEntryData(struct SaveArea *block, s32 index);
void WriteSaveFooter(struct SaveArea *block, s32 index, BOOL isValid);
void WriteSaveEntryFooterEx(s32 kind, s32 blockIndex, s32 entryIndex, BOOL isValid);
void WriteSaveEntryFooter(s32 kind, s32 blockIndex, s32 entryIndex);
void WriteDogSaveFooters(s32 dogIndex);
void WriteHotelSaveFooters(s32 dogIndex);
void WriteAllSaveFooters(BOOL isRegistryValid);
void ResetSaveEntryWithFooter(struct SaveArea *block, s32 index, BOOL isValid);
s32 QueueSaveEntryWrite(struct SaveArea *block, s32 index, BOOL hasChecksum);
s32 ReadSaveBlock(struct SaveArea *block, s32 *heap, s32 kind, s32 cardOffset);
s32 RepairSaveBlock(struct SaveArea *block);
