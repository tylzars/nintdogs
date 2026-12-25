#include "Save/save_write_queue.h"
#include "card_backup_lock.h"
#include "card_enable_and_result.h"
#include "card_rom_backup_access.h"
#include "Save/save_block_loading.h"

enum EndWaitTimer { END_WAIT_TIMER_NONE };

void WriteSaveBufferFooter(s32 *buffer, s32 size, BOOL isValid) {
    s32 validValue;
    u32 validCount;
    u32 validPos;
    s32 value;
    u32 count;
    u16 sum;
    u32 pos;
    struct BlockFooter *footer;

    sum = 0;
    *buffer = sum;
    footer = (struct BlockFooter *) ((u8 *) buffer + size - 8);
    if (isValid) {
        validPos = 0;
        footer->mMagic = SAVE_FOOTER_MAGIC_VALID;
        validCount = size - 4;
        while (validPos < validCount) {
            validValue = ((u8 *) buffer)[validPos++];
            sum += validValue;
        }
        footer->mChecksum = sum;
        return;
    }
    pos = 0;
    footer->mMagic = SAVE_FOOTER_MAGIC_INVALID;
    count = size - 4;
    while (pos < count) {
        value = ((u8 *) buffer)[pos++];
        sum += value;
    }
    footer->mChecksum = sum ^ 0xffff;
}

void *GetSaveEntryData(struct SaveArea *block, s32 index) {
    return block->mBuffers[0] + block->mEntrySize * index;
}

void *GetSaveMirrorData(struct SaveArea *block, s32 index) {
    return block->mBuffers[1] + block->mEntrySize * index;
}

struct SaveArea *GetSaveBlock(s32 kind, s32 index) {
    struct SaveArea *block;

    block = NULL;
    switch (kind) {
        case SAVE_BLOCK_DOG:
            block = &gSaveData->mDogAndSoundColBlocks[index];
            break;
        case SAVE_BLOCK_SOUND_COL:
            block = &(&gSaveData->mDogAndSoundColBlocks[3])[index];
            break;
        case SAVE_BLOCK_REGISTRY:
            block = &gSaveData->mRegistryBlock;
            break;
        case SAVE_BLOCK_FRIEND:
            block = &gSaveData->mFriendBlock;
            break;
        case SAVE_BLOCK_VOICE:
            block = &gSaveData->mVoiceBlock;
            break;
        case SAVE_BLOCK_HOTEL_DOG:
            block = &gSaveData->mHotelDogBlocks[index];
            break;
        case SAVE_BLOCK_HOTEL_SOUND_COL:
            block = &gSaveData->mHotelSoundColBlocks[index];
            break;
    }
    return block;
}

void WriteSaveDataAsync(s32 cardOffset, void *data, s32 size, void (*callback)(void *), void *callbackArg) {
    WriteBackup(cardOffset, (s32) data, size, callback, callbackArg, 1);
}

BOOL UpdateSaveQueue(BOOL noWait) {
    struct SaveData *saveData;
    s32 writeState;
    struct SaveEntry *entry;
    struct SaveArea *block;
    BOOL isWritten;
    struct SaveData *advanceData;
    struct SaveData *indexData;
    s32 nextIndex;
    struct SaveData *restartData;
    struct SaveEntry *firstEntry;
    struct SaveArea *firstBlock;
    struct SaveEntry *nextEntry;
    struct SaveArea *nextBlock;
    BOOL isMirrorWritten;
    struct SaveData *mirrorAdvanceData;
    struct SaveData *mirrorIndexData;
    s32 mirrorIndex;
    struct SaveEntry *mirrorEntry;
    struct SaveArea *mirrorBlock;
    struct SaveData *endData;

    saveData = gSaveData;
    if (!saveData->mQueueBusy) {
        return TRUE;
    }
    if (saveData->mQueueCount > 0) {
        writeState = saveData->mQueueState;
        switch (writeState) {
            case SAVE_WRITE_STATE_START:
                entry = &saveData->mQueue[saveData->mQueueIndex];
                saveData->mQueueState = SAVE_WRITE_STATE_DATA;
                if (entry->mHasChecksum) {
                    block = GetSaveBlock(SAVE_BLOCK_REGISTRY, 0);
                    WriteSaveBufferFooter(GetSaveEntryData(block, 0), block->mEntrySize, TRUE);
                }
                WriteSaveDataAsync(entry->mOffset, entry->mData, entry->mSize, NULL, NULL);
                break;
            case SAVE_WRITE_STATE_DATA:
                isWritten = noWait ? CARD_TryWaitBackupAsync() : CARD_WaitBackupAsync();
                if (isWritten && CARD_GetResultCode() != 0) {
                    isWritten = FALSE;
                }
                if (isWritten) {
                    advanceData = gSaveData;
                    advanceData->mQueueIndex++;
                    indexData = gSaveData;
                    nextIndex = indexData->mQueueIndex;
                    if (nextIndex >= indexData->mQueueCount) {
                        indexData->mQueueState = SAVE_WRITE_STATE_MIRROR;
                        gSaveData->mQueueIndex = 0;
                        restartData = gSaveData;
                        firstEntry = &restartData->mQueue[restartData->mQueueIndex];
                        if (firstEntry->mHasChecksum) {
                            firstBlock = GetSaveBlock(SAVE_BLOCK_REGISTRY, 0);
                            WriteSaveBufferFooter(GetSaveMirrorData(firstBlock, 0), firstBlock->mEntrySize, TRUE);
                        }
                        WriteSaveDataAsync(firstEntry->mOffset + 0x20000, firstEntry->mMirrorData, firstEntry->mSize,
                                           NULL, NULL);
                    } else {
                        nextEntry = &indexData->mQueue[(s16) nextIndex];
                        if (nextEntry->mHasChecksum) {
                            nextBlock = GetSaveBlock(SAVE_BLOCK_REGISTRY, 0);
                            WriteSaveBufferFooter(GetSaveEntryData(nextBlock, 0), nextBlock->mEntrySize, TRUE);
                        }
                        WriteSaveDataAsync(nextEntry->mOffset, nextEntry->mData, nextEntry->mSize, NULL, NULL);
                    }
                }
                break;
            case SAVE_WRITE_STATE_MIRROR:
                isMirrorWritten = noWait ? CARD_TryWaitBackupAsync() : CARD_WaitBackupAsync();
                if (isMirrorWritten && CARD_GetResultCode() != 0) {
                    isMirrorWritten = FALSE;
                }
                if (isMirrorWritten) {
                    mirrorAdvanceData = gSaveData;
                    mirrorAdvanceData->mQueueIndex++;
                    mirrorIndexData = gSaveData;
                    mirrorIndex = mirrorIndexData->mQueueIndex;
                    if (mirrorIndex >= mirrorIndexData->mQueueCount) {
                        mirrorIndexData->mQueueState = SAVE_WRITE_STATE_DONE;
                    } else {
                        mirrorEntry = &mirrorIndexData->mQueue[(s16) mirrorIndex];
                        if (mirrorEntry->mHasChecksum) {
                            mirrorBlock = GetSaveBlock(SAVE_BLOCK_REGISTRY, 0);
                            WriteSaveBufferFooter(GetSaveMirrorData(mirrorBlock, 0), mirrorBlock->mEntrySize, TRUE);
                        }
                        WriteSaveDataAsync(mirrorEntry->mOffset + 0x20000, mirrorEntry->mMirrorData, mirrorEntry->mSize,
                                           NULL, NULL);
                    }
                }
                break;
            case SAVE_WRITE_STATE_DONE:
                break;
        }
    }
    if (gSaveData->mQueueState == SAVE_WRITE_STATE_DONE) {
        CARD_UnlockBackup(gSaveLockId);
        gSaveData->mQueueBusy = FALSE;
    }
    endData = gSaveData;
    return endData->mQueueIndex == endData->mQueueCount;
}
