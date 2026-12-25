#include "main/code_020d21e4.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02065134.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_0206cbc4.h"
#include "code_0207e0d0.h"
#include "code_02080df4.h"
#include "main/code_020c78f4.h"
#include "ov000/code_0215a0a0_ov000.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "ov002/code_0215a0a0_ov002.h"
#include "ov007/code_0215d0ec.h"
#include "ov008/code_0215a0a0_ov008.h"
#include "ov009/code_0215a0a0_ov009.h"
#include "ov010/code_0215a0a0_ov010.h"
#include "ov011/code_0215a0a0_ov011.h"
#include "ov012/code_0215a0a0_ov012.h"
#include "ov013/code_0215a0a0_ov013.h"
#include "ov014/code_0215a0a0_ov014.h"
#include "ov015/code_0215a0a0_ov015.h"
#include "ov016/code_0215a0a0_ov016.h"
#include "ov017/code_0215a0a0_ov017.h"
#include "ov018/code_0215a0a0_ov018.h"
#include "ov019/code_0215aa54.h"
#include "ov020/code_0215a0a0_ov020.h"
#include "ov021/code_0215a0a0_ov021.h"
#include "ov022/code_0215a0a0_ov022.h"
#include "ov024/code_0215a0a0_ov024.h"
#include "ov025/code_0215a0a0_ov025.h"
#include "ov026/code_0215a0a0_ov026.h"
#include "ov027/code_0215a0a0_ov027.h"
#include "ov028/code_0215a0a0_ov028.h"
#include "ov029/code_0215a0a0_ov029.h"
#include "overlay_load_start_and_unload.h"
#include "reset_interrupts_halt_5.h"
#include "main/data_02130384.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d0928.h"
#include "main/code_020d44f4.h"

char gFontSArchiveName[] = "FTS";

const struct OverlayEntry gOverlayEntries[30] = {
    {8, RunWinkViewer},
    {9, RunNinlogoScreen},
    {10, RunSlotGraphScreen},
    {11, RunDogViewer},
    {12, RunConsoleTestScreen},
    {13, NopOverlayEntry13},
    {14, RunEventMessageScreen},
    {15, RunFieldViewer},
    {16, RunGridEditor},
    {19, (s32(*)()) RunTestRoom},
    {20, RunAccessoryViewer},
    {21, RunObjTest},
    {22, RunRoadViewer},
    {23, NULL},
    {26, NopOverlayEntry26},
    {17, NopOverlayEntry17},
    {18, NopOverlayEntry18},
    {24, RunScanScreen},
    {25, RunSurechigaiTest},
    {27, RunCompeTextScreen},
    {28, RunJoyTest},
    {0, RunShopScreen},
    {4, NULL},
    {5, NULL},
    {6, NULL},
    {1, RunTrainingBook},
    {3, NULL},
    {7, (s32(*)()) RunRelayScreen},
    {2, RunWarningScreen},
    {29, RunCompeKind5Screen},
};

s32 gLoadedOverlayIndex = -1;
char gFontTArchiveName[] = "FTT";
char gNitroDogTStem[] = "nitro_dog_t";
char gNitroDogSStem[] = "nitro_dog_s";
char gNitroDogSNarcPath[] = "/Font/nitro_dog_s.narc";
char gNitroDogTNarcPath[] = "/Font/nitro_dog_t.narc";
char *gFontArchiveNames[2] = {gFontSArchiveName, gFontTArchiveName};
char *gFontStems[2] = {gNitroDogSStem, gNitroDogTStem};
char *gFontNarcPaths[2] = {gNitroDogSNarcPath, gNitroDogTNarcPath};

BOOL gIsSleeping;
struct Font *gFont;

void RunMessageWindowDisplayCallback(void) {
    struct MessageWindow *window;
    void (*callback)(struct MessageWindow *);

    if (gIsSleeping) {
        return;
    }
    window = gMessageWindow;
    callback = window->mDisplayCallback;
    if (callback == NULL) {
        return;
    }
    callback(window);
    gMessageWindow->mDisplayCallback = NULL;
}

enum EndWaitTimer { END_WAIT_TIMER_NONE };

struct MessageWindow *OpenMessageWindow(s32 fileIndex, s32 messageIndex, s32 variant, u16 *(*insertCallback)(s32, s32),
                                        BOOL isMainScreen) {
    struct MessageWindow *window;
    enum EndWaitTimer zero;

    if (gMessageWindow->mState == MESSAGE_WINDOW_STATE_WAIT) {
        if (gMessageWindow->mState == MESSAGE_WINDOW_STATE_WAIT) {
            gMessageWindow->mState = MESSAGE_WINDOW_STATE_DISMISS;
            gMessageWindow->mStateFrames = 0;
        }
    }
    zero = END_WAIT_TIMER_NONE;
    gMessageWindow->mNextIsMainScreen = (u16) isMainScreen;
    gMessageWindow->mFileIndex = fileIndex;
    gMessageWindow->mMessageId = messageIndex;
    gMessageWindow->mMessageVariant = variant;
    gMessageWindow->mInsertCallback = insertCallback;
    gMessageWindow->mMessages = NULL;
    gMessageWindow->mPromptKind = MESSAGE_WINDOW_PROMPT_NONE;
    gMessageWindow->mBlendColorIndex = MESSAGE_HIGHLIGHT_NONE;
    gMessageWindow->mEndWaitTimer = zero;
    gMessageWindow->mChoice = MESSAGE_CHOICE_NONE;
    gMessageWindow->mForcedChoice = -1;
    gMessageWindow->mNextPageText = NULL;
    window = gMessageWindow;
    window->mIsClosed = FALSE;
    return window;
}

void CloseMessageWindow(void) {
    if (gMessageWindow->mState == MESSAGE_WINDOW_STATE_WAIT) {
        gMessageWindow->mState = MESSAGE_WINDOW_STATE_DISMISS;
        gMessageWindow->mStateFrames = 0;
    }
}

void ResetMessageWindow(void) {
    gMessageWindow->mState = MESSAGE_WINDOW_STATE_CLOSED;
    gMessageWindow->mFileIndex = 0xffff;
}

void LoadFont(NNSFndHeapHandle heap) {
    struct Font *font;
    char path[64];

    font = HeapAlloc(heap, 0x20);
    LoadArchiveToHeap(heap, gFontArchiveNames[0], gFontNarcPaths[0]);
    snprintf(path, 0x40, "%s:%s.bnfr", gFontArchiveNames[0], gFontStems[0]);
    InitFont(font, ArchiveFileGetAddress(path));
    gFont = font;
}

s32 RunOverlayEntry(s32 entryIndex, s32 argument) {
    const struct OverlayEntry *entry;
    s32 overlayId;
    s32 result;
    struct HeapCall task;

    entry = &gOverlayEntries[entryIndex];
    overlayId = entry->mOverlayId;
    gLoadedOverlayIndex = overlayId;
    InitOverlayHeapCall(&task, entry->mRunCallback, overlayId);
    result = RunHeapCall(&task, (void *) argument);
    gLoadedOverlayIndex = OVERLAY_ENTRY_NONE;
    return result;
}

void LoadOverlayEntry(s32 entryIndex) {
    s32 overlayId;

    overlayId = gOverlayEntries[entryIndex].mOverlayId;
    gLoadedOverlayIndex = entryIndex;
    FS_LoadOverlay(0, overlayId);
}

void ReleaseOverlayEntry(void) {
    s32 entryIndex;

    entryIndex = gLoadedOverlayIndex;
    if (entryIndex == OVERLAY_ENTRY_NONE) {
        return;
    }
    FS_UnloadOverlay(0, gOverlayEntries[entryIndex].mOverlayId);
    gLoadedOverlayIndex = OVERLAY_ENTRY_NONE;
}

void WriteSaveBufferFooter(s32 *buffer, s32 size, s32 isValid) {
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
    if (isValid != 0) {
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

s32 UpdateSaveQueue(BOOL noWait) {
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
        return 1;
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

static inline u16 ComputeSeedRandom(s32 random, u16 range) {
    return (u32) (range * (u16) random) >> 0x10;
}

void InitRandomDog(struct DogSaveData *dog, s32 *seed, s32 breed) {
    s32 random;
    s32 bitRandom;
    s16 statIndex;
    s32 stat;
    s16 paramIndex;
    s32 param;
    s16 copyIndex;
    s32 lastRandom;
    volatile u16 fill;

    fill = 0;
    MIi_CpuClear16(fill, dog, 0x85c);
    dog->mBreed = breed;
    random = *seed * 0x10dcd + 1;
    *seed = random;
    dog->mVariant = ComputeSeedRandom(random, ((struct DogBreedInfo *) gDogBreedInfo)[breed].mVariantCount);
    bitRandom = *seed * 0x10dcd + 1;
    *seed = bitRandom;
    dog->mSex = (u32) (bitRandom << 0x10) >> 0x1f;
    dog->mUnk_04 = 0x100;
    dog->mPoints = 0;
    dog->mWornItemId = -1;
    PickDogScales(&dog->mScale, &dog->mBodySize, seed, dog->mBreed);
    for (statIndex = 0; statIndex < 4; statIndex++) {
        stat = PickDogTrait(seed, dog->mBreed, statIndex);
        dog->mTraits[statIndex] = stat;
    }
    for (paramIndex = 0; paramIndex < 0x12; paramIndex++) {
        param = GetDogStartStat(seed, dog->mBreed, paramIndex);
        dog->mStats[paramIndex] = param;
    }
    PickDogDriftStatsAndBedtime(seed, dog->mBreed, dog->mSex, dog->mDriftStatBases, &dog->mBedtimeMinute);
    for (copyIndex = 0; copyIndex < 0xa; copyIndex++) {
        dog->mDriftStats[copyIndex] = dog->mDriftStatBases[copyIndex];
    }
    dog->mDriftStats[10] = GetDogTopDriftStatIndex(dog);
    dog->mVoiceId = PickDogBreedVoice(dog->mBreed, 0);
    dog->mDiscDogClass = 1;
    dog->mAgilityClass = 0;
    dog->mDogShowClass = 1;
    lastRandom = *seed * 0x10dcd + 1;
    *seed = lastRandom;
    dog->mLessonMax = (u16) ((u32) (lastRandom << 0x10) >> 0x1f) + 3;
    dog->mLastItemId = DOG_LAST_ITEM_NONE;
    dog->mSettleProgress = DOG_SETTLE_STAGE_NONE;
    dog->mWalkStepMax = 0x32;
    dog->mDiscDogRecord.mClass = -1;
    dog->mDiscDogRecord.mPlace = 0;
    dog->mDiscDogRecord.mWinStreak = 0;
    dog->mAgilityRecord.mClass = -1;
    dog->mAgilityRecord.mPlace = 0;
    dog->mAgilityRecord.mWinStreak = 0;
    dog->mDogShowRecord.mClass = -1;
    dog->mDogShowRecord.mPlace = 0;
    dog->mDogShowRecord.mWinStreak = 0;
}

void InitOwnerProfile(struct OwnerProfile *profile) {
    struct ClockAndTouch *system;
    struct RTCDate *date;
    struct RTCTime *time;
    s16 nameIndex;
    s32 macLast;
    u16 hash;
    s16 commentIndex;
    u8 macAddress[6];
    union {
        struct DateTimeStamp mUnk_00;
        u8 mUnk_00B[8];
    } dateTime;
    OwnerInfo ownerInfo;

    OS_GetOwnerInfo(&ownerInfo);
    OS_GetMacAddress(macAddress);
    system = gClockAndTouch;
    date = &system->mDate;
    dateTime.mUnk_00B[5] = system->mDate.mYear;
    dateTime.mUnk_00B[4] = date->mMonth;
    time = &system->mTime;
    dateTime.mUnk_00B[3] = date->mDay;
    dateTime.mUnk_00B[2] = system->mTime.mHour;
    nameIndex = 0;
    dateTime.mUnk_00B[1] = time->mMinute;
    macLast = macAddress[5];
    dateTime.mUnk_00B[0] = time->mSecond;
    dateTime.mUnk_00B[6] = nameIndex;
    dateTime.mUnk_00B[7] = nameIndex;
    profile->mProfileIdBytes[0] = macLast;
    profile->mProfileIdBytes[1] = macAddress[4];
    profile->mProfileIdBytes[2] = macAddress[3];
    hash = (dateTime.mUnk_00.mLowWord + dateTime.mUnk_00.mHighWord) * 0x10dcd + 1;
    profile->mProfileIdBytes[3] = hash >> 8;
    profile->mProfileIdBytes[4] = macAddress[2];
    profile->mProfileIdBytes[5] = hash;
    profile->mProfileIdBytes[6] = macAddress[1];
    profile->mProfileIdBytes[7] = macAddress[0];
    for (nameIndex = 0; nameIndex < ownerInfo.mNickNameLength; nameIndex++) {
        if (nameIndex < 0xa) {
            profile->mNickName[nameIndex] = ownerInfo.mNickName[nameIndex];
        }
    }
    for (commentIndex = 0; commentIndex < ownerInfo.mCommentLength; commentIndex++) {
        if (commentIndex < 0x1a) {
            profile->mComment[commentIndex] = ownerInfo.mComment[commentIndex];
        }
    }
    profile->mIconNo = 0;
    profile->mBirthMonth = ownerInfo.mBirthdayMonth;
    profile->mBirthDay = ownerInfo.mBirthdayDay;
}
