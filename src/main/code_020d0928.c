#include "main/code_020d0928.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02065134.h"
#include "code_02065508.h"
#include "main/code_020cd01c.h"
#include "main/code_020d21e4.h"

struct RTCTime gBootTime;
struct RTCDate gBootDate;

BOOL gSaveCardOk = TRUE;
struct SaveData *gSaveData;

u16 gSaveLockId;
void *gSaveHeap;

static inline void ResetSaveBlock(struct SaveArea *block) {
    s16 i;

    block->mKind = SAVE_BLOCK_NONE;
    block->mEntryCount = 0;
    block->mEntrySize = 0;
    block->mCardOffset = 0;
    block->mHeap = NULL;
    for (i = 0; i < 2; i++) {
        block->mBuffers[i] = NULL;
    }
}

void ResetSaveBlocks(struct SaveData *save) {
    s16 i;

    for (i = 0; i < 3; i++) {
        ResetSaveBlock(&save->mDogAndSoundColBlocks[i]);
        ResetSaveBlock(&(&save->mDogAndSoundColBlocks[3])[i]);
    }
    ResetSaveBlock(&save->mRegistryBlock);
    ResetSaveBlock(&save->mVoiceBlock);
    for (i = 0; i < 5; i++) {
        ResetSaveBlock(&save->mHotelDogBlocks[i]);
        ResetSaveBlock(&save->mHotelSoundColBlocks[i]);
    }
}

void InitSaveData(NNSFndHeapHandle heap) {
    struct SaveData *save;

    save = HeapAlloc(heap, 0x15d4);
    save->mQueueBusy = FALSE;
    save->mQueueIndex = 0;
    save->mQueueCount = 0;
    save->mQueueState = SAVE_WRITE_STATE_START;
    ResetSaveBlocks(save);
    gSaveData = save;
}

void InitSaveSystem(NNSFndHeapHandle heap) {
    s32 lockId;

    lockId = OS_GetLockID();
    ReadRtcDateAndTime(&gBootDate, &gBootTime);
    gSaveLockId = lockId;
    CARD_IdentifyBackup(0x1202);
    InitSaveData(heap);
    gSaveHeap = CreateFrmHeapFromFront(heap, 0x14c00);
}

BOOL IsSaveQueueBusy(void) {
    return gSaveData->mQueueBusy;
}

BOOL IsSaveCardOk(void) {
    return gSaveCardOk;
}

static inline s32 AddSaveOffset(s32 base, s32 offset) {
    enum { SAVE_CARD_OFFSET_BASE } zero;

    zero = 0;
    return zero + base + offset;
}

s32 LoadSaveBlock(void *heap, s32 kind, s32 index) {
    s32 result;
    struct SaveArea *block;
    s32 cardOffset;
    s32 checkResult;

    result = 0;
    cardOffset = 0;
    block = GetSaveBlock(kind, index);
    switch (kind) {
        case SAVE_BLOCK_REGISTRY:
            cardOffset = AddSaveOffset(0x13e00, 0);
            break;
        case SAVE_BLOCK_DOG:
            cardOffset = AddSaveOffset(0, index * 0x900);
            break;
        case SAVE_BLOCK_SOUND_COL:
            cardOffset = AddSaveOffset(0x1b00, index * 0x1ea0);
            break;
        case SAVE_BLOCK_FRIEND:
            cardOffset = AddSaveOffset(0x14500, 0);
            break;
        case SAVE_BLOCK_VOICE:
            cardOffset = AddSaveOffset(0x16600, 0);
            break;
        case SAVE_BLOCK_HOTEL_DOG:
            cardOffset = AddSaveOffset(0x7700, index * 0x900);
            break;
        case SAVE_BLOCK_HOTEL_SOUND_COL:
            cardOffset = AddSaveOffset(0xa400, index * 0x1ea0);
            break;
    }
    if (!block->mBuffers[0]) {
        result = ReadSaveBlock(block, heap, kind, cardOffset);
        checkResult = RepairSaveBlock(block);
        if (result == 0) {
            result = checkResult;
        }
    }
    if (result == 3) {
        gSaveCardOk = FALSE;
    }
    return result;
}

s32 LoadRegistryBlock(void) {
    return LoadSaveBlock(gSaveHeap, SAVE_BLOCK_REGISTRY, 0);
}

s32 LoadFriendBlock(void) {
    return LoadSaveBlock(gSaveHeap, SAVE_BLOCK_FRIEND, 0);
}

s32 LoadDogBlock(s32 dogSlot) {
    return LoadSaveBlock(gSaveHeap, SAVE_BLOCK_DOG, (u16) dogSlot);
}

s32 LoadSoundColBlock(s32 dogSlot) {
    return LoadSaveBlock(gSaveHeap, SAVE_BLOCK_SOUND_COL, (u16) dogSlot);
}

BOOL IsRegistryValid(void) {
    BOOL valid;

    valid = FALSE;
    if (gSaveData->mMainData->mFooterMagic == 0x444f473f) {
        valid = TRUE;
    }
    return valid;
}

s32 LoadAllSaveBlocks(void *heap) {
    u16 dogSlot;
    u16 soundSlot;
    u16 hotelSlot;
    u32 hotelSound;
    u32 next;

    LoadSaveBlock(gSaveHeap, SAVE_BLOCK_REGISTRY, 0);
    LoadSaveBlock(gSaveHeap, SAVE_BLOCK_FRIEND, 0);
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        LoadSaveBlock(gSaveHeap, SAVE_BLOCK_DOG, (u16) (s16) dogSlot);
    }
    for (soundSlot = 0; soundSlot < 3; soundSlot++) {
        LoadSaveBlock(gSaveHeap, SAVE_BLOCK_SOUND_COL, (u16) (s16) soundSlot);
    }
    LoadSaveBlock(heap, SAVE_BLOCK_VOICE, 0);
    for (hotelSlot = 0; hotelSlot < 5; hotelSlot++) {
        LoadSaveBlock(heap, SAVE_BLOCK_HOTEL_DOG, hotelSlot);
    }
    for (hotelSound = 0; hotelSound < 5; hotelSound = next >> 0x10) {
        LoadSaveBlock(heap, SAVE_BLOCK_HOTEL_SOUND_COL, hotelSound);
        next = hotelSound + 1 << 0x10;
    }
    return next;
}

static inline void ResetTempSaveBlock(struct SaveArea *block) {
    s16 i;

    if (block->mHeap != gSaveHeap) {
        block->mKind = SAVE_BLOCK_NONE;
        block->mEntryCount = 0;
        block->mEntrySize = 0;
        block->mCardOffset = 0;
        block->mHeap = NULL;
        for (i = 0; i < 2; i++) {
            block->mBuffers[i] = NULL;
        }
    }
}

void ResetTempSaveBlocks(void) {
    s16 i;

    ResetTempSaveBlock(&gSaveData->mRegistryBlock);
    for (i = 0; i < 3; i++) {
        ResetTempSaveBlock(&gSaveData->mDogAndSoundColBlocks[i]);
        ResetTempSaveBlock(&(&gSaveData->mDogAndSoundColBlocks[3])[i]);
    }
    ResetTempSaveBlock(&gSaveData->mVoiceBlock);
    for (i = 0; i < 5; i++) {
        ResetTempSaveBlock(&gSaveData->mHotelDogBlocks[i]);
        ResetTempSaveBlock(&gSaveData->mHotelSoundColBlocks[i]);
    }
}

s32 QueueSaveEntry(s32 kind, s32 index, s32 entry, s32 always) {
    s32 queued;
    struct SaveArea *block;

    queued = 0;
    block = GetSaveBlock(kind, index);
    if (block->mBuffers[0] && (always != 0 || block->mHeap != gSaveHeap)) {
        queued = QueueSaveEntryWrite(block, entry, FALSE);
    }
    return queued;
}

s32 QueueAllSaveData(s32 always) {
    s32 registryInvalid;
    struct SaveData *save;
    s32 queued;
    struct SaveArea *registry;
    struct SaveArea *again;
    u16 dogSlot;
    struct SaveArea *dogBlock;
    u16 soundEntry;
    u16 soundSlot;
    struct SaveArea *soundBlock;
    struct SaveArea *friends;
    struct SaveArea *voice;
    u16 hotelSlot;
    struct SaveArea *hotelBlock;
    u32 hotelSoundSlot;
    u16 hotelSoundEntry;
    struct SaveArea *hotelSoundBlock;
    u32 nextSlot;
    struct SaveArea *last;
    struct BlockFooter *footer;

    registryInvalid = 0;
    gSaveData->mQueueBusy = TRUE;
    save = gSaveData;
    save->mQueueIndex = registryInvalid;
    save->mQueueCount = registryInvalid;
    save->mQueueState = registryInvalid;
    CARD_LockBackup(gSaveLockId);
    queued = 0;
    registry = GetSaveBlock(queued, queued);
    if (registry->mBuffers[0] != NULL && (always != 0 || registry->mHeap != gSaveHeap)) {
        queued = QueueSaveEntryWrite(registry, 0, FALSE);
    }
    if (queued != 0) {
        again = GetSaveBlock(SAVE_BLOCK_REGISTRY, 0);
        footer = again->mBuffers[0] + again->mEntrySize - 8;
        if (footer->mMagic == SAVE_FOOTER_MAGIC_INVALID) {
            registryInvalid = 1;
        }
    }
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        dogBlock = GetSaveBlock(SAVE_BLOCK_DOG, dogSlot);
        if (dogBlock->mBuffers[0] != NULL && (always != 0 || dogBlock->mHeap != gSaveHeap)) {
            QueueSaveEntryWrite(dogBlock, 0, FALSE);
        }
    }
    for (soundSlot = 0; soundSlot < 3; soundSlot++) {
        for (soundEntry = 0; soundEntry < 0x14; soundEntry++) {
            soundBlock = GetSaveBlock(SAVE_BLOCK_SOUND_COL, soundSlot);
            if (soundBlock->mBuffers[0] != NULL && (always != 0 || soundBlock->mHeap != gSaveHeap)) {
                QueueSaveEntryWrite(soundBlock, soundEntry, FALSE);
            }
        }
    }
    friends = GetSaveBlock(SAVE_BLOCK_FRIEND, 0);
    if (friends->mBuffers[0] != NULL && (always != 0 || friends->mHeap != gSaveHeap)) {
        QueueSaveEntryWrite(friends, 0, FALSE);
    }
    voice = GetSaveBlock(SAVE_BLOCK_VOICE, 0);
    if (voice->mBuffers[0] != NULL && (always != 0 || voice->mHeap != gSaveHeap)) {
        QueueSaveEntryWrite(voice, 0, FALSE);
    }
    for (hotelSlot = 0; hotelSlot < 5; hotelSlot++) {
        hotelBlock = GetSaveBlock(SAVE_BLOCK_HOTEL_DOG, hotelSlot);
        if (hotelBlock->mBuffers[0] != NULL && (always != 0 || hotelBlock->mHeap != gSaveHeap)) {
            QueueSaveEntryWrite(hotelBlock, 0, FALSE);
        }
    }
    hotelSoundSlot = 0;
    while (hotelSoundSlot < 5) {
        for (hotelSoundEntry = 0; hotelSoundEntry < 0x14; hotelSoundEntry++) {
            hotelSoundBlock = GetSaveBlock(SAVE_BLOCK_HOTEL_SOUND_COL, hotelSoundSlot);
            if (hotelSoundBlock->mBuffers[0] != NULL && (always != 0 || hotelSoundBlock->mHeap != gSaveHeap)) {
                QueueSaveEntryWrite(hotelSoundBlock, hotelSoundEntry, FALSE);
            }
        }
        nextSlot = hotelSoundSlot + 1 << 0x10;
        hotelSoundSlot = nextSlot >> 0x10;
    }
    if (registryInvalid == 0) {
        return nextSlot;
    }
    last = GetSaveBlock(SAVE_BLOCK_REGISTRY, 0);
    if (last->mBuffers[0] == NULL) {
        return (s32) last;
    }
    return QueueSaveEntryWrite(last, 0, TRUE);
}
