#include "main/code_020d21e4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_02065134.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_0206cbc4.h"
#include "code_0207e0d0.h"
#include "code_02080df4.h"
#include "code_020861e0.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020a2428.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cd01c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d154c.h"
#include "ov000/code_0215a0a0_ov000.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "ov002/code_0215a0a0_ov002.h"
#include "ov007/code_0215ceb4.h"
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
    {22, func_ov022_0215a0a0},
    {23, 0},
    {26, NopOverlayEntry26},
    {17, NopOverlayEntry17},
    {18, NopOverlayEntry18},
    {24, RunScanScreen},
    {25, RunSurechigaiTest},
    {27, RunCompeTextScreen},
    {28, RunJoyTest},
    {0, RunShopScreen},
    {4, 0},
    {5, 0},
    {6, 0},
    {1, RunTrainingBook},
    {3, 0},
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

s32 gIsSleeping;
struct Unk02085e88 *gFont;

void RunMessageWindowDisplayCallback(void) {
    struct MessageWindow *window;
    void (*callback)(struct MessageWindow *);

    if (gIsSleeping != 0) {
        return;
    }
    window = gMessageWindow;
    callback = window->mUnk_8c;
    if (callback == NULL) {
        return;
    }
    callback(window);
    gMessageWindow->mUnk_8c = NULL;
}

enum func_020d2c64_enum { func_020d2c64_enum_0 };

struct MessageWindow *OpenMessageWindow(s32 fileIndex, s32 messageIndex, s32 insertArg,
                                        u16 *(*insertCallback)(s32, s32), s32 isMainScreen) {
    struct MessageWindow *window;
    enum func_020d2c64_enum zero;

    if (gMessageWindow->mState == 2) {
        if (gMessageWindow->mState == 2) {
            gMessageWindow->mState = 3;
            gMessageWindow->mUnk_6e = 0;
        }
    }
    zero = func_020d2c64_enum_0;
    gMessageWindow->mUnk_76 = (u16) isMainScreen;
    gMessageWindow->mFileIndex = fileIndex;
    gMessageWindow->mMessageId = messageIndex;
    gMessageWindow->mUnk_80 = insertArg;
    gMessageWindow->mUnk_84 = insertCallback;
    gMessageWindow->mMessages = NULL;
    gMessageWindow->mUnk_94 = -1;
    gMessageWindow->mUnk_96 = -1;
    gMessageWindow->mUnk_98 = zero;
    gMessageWindow->mChoice = -1;
    gMessageWindow->mUnk_9c = -1;
    gMessageWindow->mUnk_a0 = zero;
    window = gMessageWindow;
    window->mIsClosed = 0;
    return window;
}

void CloseMessageWindow(void) {
    if (gMessageWindow->mState == 2) {
        gMessageWindow->mState = 3;
        gMessageWindow->mUnk_6e = 0;
    }
}

void ResetMessageWindow(void) {
    gMessageWindow->mState = 0;
    gMessageWindow->mFileIndex = 0xffff;
}

void LoadFont(struct Unk0207d42cB **heap) {
    struct Unk02085e88 *font;
    char path[64];

    font = func_020038a8(heap, 0x20);
    LoadArchiveToHeap(heap, gFontArchiveNames[0], gFontNarcPaths[0]);
    snprintf(path, 0x40, "%s:%s.bnfr", gFontArchiveNames[0], gFontStems[0]);
    func_02086548(font, ArchiveFileGetAddress(path));
    gFont = font;
}

s32 RunOverlayEntry(s32 entryIndex, void *argument) {
    const struct OverlayEntry *entry;
    s32 overlayId;
    s32 result;
    struct Unk02002e48 task;

    entry = &gOverlayEntries[entryIndex];
    overlayId = entry->mOverlayId;
    gLoadedOverlayIndex = overlayId;
    func_02002f94(&task, entry->mUnk_04, overlayId);
    result = func_02002e60(&task, argument);
    gLoadedOverlayIndex = -1;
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
    if (entryIndex == -1) {
        return;
    }
    FS_UnloadOverlay(0, gOverlayEntries[entryIndex].mOverlayId);
    gLoadedOverlayIndex = -1;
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
        footer->mMagic = 0x444f473f;
        validCount = size - 4;
        if (validCount != 0) {
            do {
                validValue = ((u8 *) buffer)[validPos++];
                sum += validValue;
            } while (validPos < validCount);
        }
        footer->mChecksum = sum;
        return;
    }
    pos = 0;
    footer->mMagic = 0x544f5458;
    count = size - 4;
    if (count != 0) {
        do {
            value = ((u8 *) buffer)[pos++];
            sum += value;
        } while (pos < count);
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
        case 1:
            block = &gSaveData->mUnk_143c[index];
            break;
        case 2:
            block = &(&gSaveData->mUnk_143c[3])[index];
            break;
        case 0:
            block = &gSaveData->mUnk_140c;
            break;
        case 6:
            block = &gSaveData->mUnk_1424;
            break;
        case 3:
            block = &gSaveData->mUnk_14cc;
            break;
        case 4:
            block = &gSaveData->mUnk_14e4[index];
            break;
        case 5:
            block = &gSaveData->mUnk_155c[index];
            break;
    }
    return block;
}

void WriteSaveDataAsync(s32 cardOffset, void *data, s32 size, void (*callback)(void *), void *callbackArg) {
    func_02065914(cardOffset, (s32) data, size, callback, callbackArg, 1);
}

s32 UpdateSaveQueue(s32 noWait) {
    struct Unk02159e38B *saveData;
    s32 writeState;
    struct SaveEntry *entry;
    struct SaveArea *block;
    s32 isWritten;
    struct Unk02159e38B *advanceData;
    struct Unk02159e38B *indexData;
    s32 nextIndex;
    struct Unk02159e38B *restartData;
    struct SaveEntry *firstEntry;
    struct SaveArea *firstBlock;
    struct SaveEntry *nextEntry;
    struct SaveArea *nextBlock;
    s32 isMirrorWritten;
    struct Unk02159e38B *mirrorAdvanceData;
    struct Unk02159e38B *mirrorIndexData;
    s32 mirrorIndex;
    struct SaveEntry *mirrorEntry;
    struct SaveArea *mirrorBlock;
    struct Unk02159e38B *endData;

    saveData = gSaveData;
    if (saveData->mUnk_00 == 0) {
        return 1;
    }
    if (saveData->mUnk_06 > 0) {
        writeState = saveData->mUnk_08;
        switch (writeState) {
            case 0:
                entry = &saveData->mUnk_0c[saveData->mUnk_04];
                saveData->mUnk_08 = 1;
                if (entry->mHasChecksum != 0) {
                    block = GetSaveBlock(0, 0);
                    WriteSaveBufferFooter(GetSaveEntryData(block, 0), block->mEntrySize, TRUE);
                }
                WriteSaveDataAsync(entry->mOffset, entry->mData, entry->mSize, 0, 0);
                break;
            case 1:
                isWritten = noWait != 0 ? CARD_TryWaitBackupAsync() : CARD_WaitBackupAsync();
                if (isWritten != 0 && CARD_GetResultCode() != 0) {
                    isWritten = 0;
                }
                if (isWritten != 0) {
                    advanceData = gSaveData;
                    advanceData->mUnk_04++;
                    indexData = gSaveData;
                    nextIndex = indexData->mUnk_04;
                    if (nextIndex >= indexData->mUnk_06) {
                        indexData->mUnk_08 = 2;
                        gSaveData->mUnk_04 = 0;
                        restartData = gSaveData;
                        firstEntry = &restartData->mUnk_0c[restartData->mUnk_04];
                        if (firstEntry->mHasChecksum != 0) {
                            firstBlock = GetSaveBlock(0, 0);
                            WriteSaveBufferFooter(GetSaveMirrorData(firstBlock, 0), firstBlock->mEntrySize, TRUE);
                        }
                        WriteSaveDataAsync(firstEntry->mOffset + 0x20000, firstEntry->mMirrorData, firstEntry->mSize, 0,
                                           0);
                    } else {
                        nextEntry = &indexData->mUnk_0c[(s16) nextIndex];
                        if (nextEntry->mHasChecksum != 0) {
                            nextBlock = GetSaveBlock(0, 0);
                            WriteSaveBufferFooter(GetSaveEntryData(nextBlock, 0), nextBlock->mEntrySize, TRUE);
                        }
                        WriteSaveDataAsync(nextEntry->mOffset, nextEntry->mData, nextEntry->mSize, 0, 0);
                    }
                }
                break;
            case 2:
                isMirrorWritten = noWait != 0 ? CARD_TryWaitBackupAsync() : CARD_WaitBackupAsync();
                if (isMirrorWritten != 0 && CARD_GetResultCode() != 0) {
                    isMirrorWritten = 0;
                }
                if (isMirrorWritten != 0) {
                    mirrorAdvanceData = gSaveData;
                    mirrorAdvanceData->mUnk_04++;
                    mirrorIndexData = gSaveData;
                    mirrorIndex = mirrorIndexData->mUnk_04;
                    if (mirrorIndex >= mirrorIndexData->mUnk_06) {
                        mirrorIndexData->mUnk_08 = 3;
                    } else {
                        mirrorEntry = &mirrorIndexData->mUnk_0c[(s16) mirrorIndex];
                        if (mirrorEntry->mHasChecksum != 0) {
                            mirrorBlock = GetSaveBlock(0, 0);
                            WriteSaveBufferFooter(GetSaveMirrorData(mirrorBlock, 0), mirrorBlock->mEntrySize, TRUE);
                        }
                        WriteSaveDataAsync(mirrorEntry->mOffset + 0x20000, mirrorEntry->mMirrorData, mirrorEntry->mSize,
                                           0, 0);
                    }
                }
                break;
            case 3:
                break;
        }
    }
    if (gSaveData->mUnk_08 == 3) {
        CARD_UnlockBackup(gSaveLockId);
        gSaveData->mUnk_00 = 0;
    }
    endData = gSaveData;
    return endData->mUnk_04 == endData->mUnk_06;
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
    dog->mVariant = ComputeSeedRandom(random, ((struct Unk020d2394Y *) data_02130384)[breed].mUnk_08);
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
    PickDogDriftStatsAndBedtime(seed, dog->mBreed, dog->mSex, dog->mDriftStatBases, &dog->mUnk_74);
    for (copyIndex = 0; copyIndex < 0xa; copyIndex++) {
        dog->mDriftStats[copyIndex] = dog->mDriftStatBases[copyIndex];
    }
    dog->mDriftStats[10] = GetDogTopDriftStatIndex(dog);
    dog->mUnk_66 = PickDogBreedVoice(dog->mBreed, 0);
    dog->mDiscDogClass = 1;
    dog->mAgilityClass = 0;
    dog->mDogShowClass = 1;
    lastRandom = *seed * 0x10dcd + 1;
    *seed = lastRandom;
    dog->mLessonMax = (u16) ((u32) (lastRandom << 0x10) >> 0x1f) + 3;
    dog->mUnk_70 = -1;
    dog->mUnk_72 = 0;
    dog->mWalkStepMax = 0x32;
    dog->mDiscDogRecord.mUnk_00 = -1;
    dog->mDiscDogRecord.mUnk_02 = 0;
    dog->mDiscDogRecord.mUnk_04 = 0;
    dog->mAgilityRecord.mUnk_00 = -1;
    dog->mAgilityRecord.mUnk_02 = 0;
    dog->mAgilityRecord.mUnk_04 = 0;
    dog->mDogShowRecord.mUnk_00 = -1;
    dog->mDogShowRecord.mUnk_02 = 0;
    dog->mDogShowRecord.mUnk_04 = 0;
}

void InitOwnerProfile(struct OwnerProfile *profile) {
    struct Unk0214d750B *system;
    struct RTCDate *date;
    struct RTCTime *time;
    s16 nameIndex;
    s32 macLast;
    u16 hash;
    s32 nameLength;
    OwnerInfo *nameInfo;
    s32 nameCount;
    s16 commentIndex;
    s32 commentLength;
    OwnerInfo *commentInfo;
    s32 commentCount;
    u8 macAddress[6];
    union {
        struct Unk020d0668 mUnk_00;
        u8 mUnk_00B[8];
    } dateTime;
    OwnerInfo ownerInfo;

    OS_GetOwnerInfo(&ownerInfo);
    OS_GetMacAddress(macAddress);
    system = data_0214d750;
    date = &system->mUnk_1c;
    dateTime.mUnk_00B[5] = system->mUnk_1c.mYear;
    dateTime.mUnk_00B[4] = date->mMonth;
    time = &system->mUnk_2c;
    dateTime.mUnk_00B[3] = date->mDay;
    dateTime.mUnk_00B[2] = system->mUnk_2c.mHour;
    nameIndex = 0;
    dateTime.mUnk_00B[1] = time->mMinute;
    macLast = macAddress[5];
    dateTime.mUnk_00B[0] = time->mSecond;
    dateTime.mUnk_00B[6] = nameIndex;
    dateTime.mUnk_00B[7] = nameIndex;
    profile->mUnk_00B[0] = macLast;
    profile->mUnk_00B[1] = macAddress[4];
    profile->mUnk_00B[2] = macAddress[3];
    hash = (dateTime.mUnk_00.mUnk_00 + dateTime.mUnk_00.mUnk_04) * 0x10dcd + 1;
    profile->mUnk_00B[3] = hash >> 8;
    profile->mUnk_00B[4] = macAddress[2];
    profile->mUnk_00B[5] = hash;
    profile->mUnk_00B[6] = macAddress[1];
    profile->mUnk_00B[7] = macAddress[0];
    nameLength = ownerInfo.mNickNameLength;
    if (nameLength > 0) {
        nameInfo = &ownerInfo;
        do {
            if (nameIndex < 0xa) {
                profile->mNickName[nameIndex] = nameInfo->mNickName[nameIndex];
            }
            nameIndex++;
            nameCount = ownerInfo.mNickNameLength;
        } while (nameIndex < nameCount);
    }
    commentIndex = 0;
    commentLength = ownerInfo.mCommentLength;
    if (commentLength > 0) {
        commentInfo = &ownerInfo;
        do {
            if (commentIndex < 0x1a) {
                profile->mComment[commentIndex] = commentInfo->mComment[commentIndex];
            }
            commentIndex++;
            commentCount = ownerInfo.mCommentLength;
        } while (commentIndex < commentCount);
    }
    profile->mIconNo = 0;
    profile->mBirthMonth = ownerInfo.mBirthdayMonth;
    profile->mBirthDay = ownerInfo.mBirthdayDay;
}
