#pragma once

#include "sound_archive_setup.h"
#include "Save/save_checksum_footers.h"

#define SAVE_WRITE_STATE_START 0
#define SAVE_WRITE_STATE_DATA 1
#define SAVE_WRITE_STATE_MIRROR 2
#define SAVE_WRITE_STATE_DONE 3

struct SaveEntry {
    /* 00 */ s32 mOffset;
    /* 04 */ void *mData;
    /* 08 */ void *mMirrorData;
    /* 0c */ s32 mSize;
    /* 10 */ BOOL mHasChecksum;
};

struct SaveData {
    /* 0000 */ BOOL mQueueBusy;
    /* 0004 */ s16 mQueueIndex;
    /* 0006 */ s16 mQueueCount;
    /* 0008 */ s16 mQueueState;
    /* 000a */ u8 pad_0a[0x2];
    /* 000c */ struct SaveEntry mQueue[0x100];
    union {
        /* 140c */ struct SaveArea mRegistryBlock;
        struct {
            /* 140c */ u8 pad_140c[0x10];
            /* 141c */ struct RegistrySaveData *mMainData;
        };
    };
    union {
        /* 1424 */ struct SaveArea mFriendBlock;
        struct {
            /* 1424 */ u8 pad_1424[0x10];
            /* 1434 */ struct FriendSaveData *mRecordData;
        };
    };
    /* 143c */ struct SaveArea mDogAndSoundColBlocks[6];
    union {
        /* 14cc */ struct SaveArea mVoiceBlock;
        struct {
            /* 14cc */ u8 pad_14cc[0x10];
            /* 14dc */ struct VoiceSaveData *mVoiceData;
        };
    };
    /* 14e4 */ struct SaveArea mHotelDogBlocks[5];
    /* 155c */ struct SaveArea mHotelSoundColBlocks[4];
};

extern BOOL gSaveCardOk;
extern void *gSaveHeap;
extern struct SaveData *gSaveData;
extern struct RTCTime gBootTime;
extern struct RTCDate gBootDate;
extern u16 gSaveLockId;

void ResetSaveBlocks(struct SaveData *save);
void InitSaveData(NNSFndHeapHandle heap);
void InitSaveSystem(NNSFndHeapHandle heap);
BOOL IsSaveQueueBusy(void);
BOOL IsSaveCardOk(void);
s32 LoadSaveBlock(void *heap, s32 kind, s32 index);
s32 LoadRegistryBlock(void);
s32 LoadFriendBlock(void);
s32 LoadDogBlock(s32 dogSlot);
s32 LoadSoundColBlock(s32 dogSlot);
BOOL IsRegistryValid(void);
s32 LoadAllSaveBlocks(void *heap);
void ResetTempSaveBlocks(void);
s32 QueueSaveEntry(s32 kind, s32 index, s32 entry, s32 always);
s32 QueueAllSaveData(s32 always);
s32 OS_GetLockID(void);
