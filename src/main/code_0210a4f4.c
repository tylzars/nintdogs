#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_021099f4.h"
#include "main/code_02109f60.h"
#include "main/code_0210b39c.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d6808.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"
#include "main/data_02131330.h"

struct SceneHandlers gMessageTestSceneDesc = {0,
                                              '@@@@',
                                              'Test',
                                              InitMessageTestScene,
                                              NopMessageTestUpdate,
                                              NopMessageTestSetupMain,
                                              UpdateMessageTestMain,
                                              NopMessageTestDraw,
                                              (s32(*)()) NopMessageTestSlot20,
                                              NopMessageTestSetupFadeIn,
                                              UpdateMessageTestFadeIn,
                                              SetupMessageTestFadeOut,
                                              UpdateMessageTestFadeOut};

s32 gRecordIndex = -1;
s32 gRecordClass = -1;
s32 gRecordCount = -1;

s32 gNpcMessageDoneFlags;
s32 gNpcMessageRandom;

void InitMessageTestScene(struct MessageTestScene *a0) {
    a0->mFadeFrames = 0;
    a0->mMessageId = 0x1fa4;
    a0->mVariant = 0;
}

void NopMessageTestUpdate(void) {}

void NopMessageTestSetupMain(void) {}

void UpdateMessageTestMain(struct MessageTestScene *scene) {
    u16 prevId;
    s32 prevResult;
    u16 nextId;
    s32 nextResult;
    s32 prevVarId;
    u16 prevVariant;
    s32 prevVarResult;
    s32 nextVarId;
    struct MessageFile *texts;
    u16 nextVariant;
    s32 nextVarResult;

    texts = gMessageFiles->mMessages[7];
    if ((u16) (gKeyState.mPressed & 0x40) != 0) {
        nextId = scene->mMessageId;
        do {
            if (nextId < 0x226a) {
                nextId++;
                nextResult = FindMessageIndex(texts, nextId, NULL);
            } else {
                nextId = scene->mMessageId;
                nextResult = 0;
            }
        } while (nextResult == -1);
        scene->mMessageId = nextId;
        scene->mVariant = 0;
    } else if ((u16) (gKeyState.mPressed & 0x80) != 0) {
        prevId = scene->mMessageId;
        do {
            if (prevId > 0x1f41) {
                prevId--;
                prevResult = FindMessageIndex(texts, prevId, NULL);
            } else {
                prevId = scene->mMessageId;
                prevResult = 0;
            }
        } while (prevResult == -1);
        scene->mMessageId = prevId;
        scene->mVariant = 0;
    }
    if ((u16) (gKeyState.mPressed & 0x10) != 0) {
        nextVarId = scene->mMessageId;
        nextVariant = scene->mVariant;
        do {
            if (nextVariant < 5) {
                nextVariant++;
                nextVarResult = FindMessageIndex(texts, nextVarId, nextVariant);
            } else {
                nextVariant = scene->mVariant;
                nextVarResult = 0;
            }
        } while (nextVarResult == -1);
        scene->mMessageId = nextVarId;
        scene->mVariant = nextVariant;
    } else if ((u16) (gKeyState.mPressed & 0x20) != 0) {
        prevVarId = scene->mMessageId;
        prevVariant = scene->mVariant;
        do {
            switch (prevVariant) {
                default:
                    prevVariant--;
                    prevVarResult = FindMessageIndex(texts, prevVarId, prevVariant);
                    break;
                case 0:
                    prevVariant = scene->mVariant;
                    prevVarResult = 0;
                    break;
            }
        } while (prevVarResult == -1);
        scene->mMessageId = prevVarId;
        scene->mVariant = prevVariant;
    }
    if ((u16) (gKeyState.mPressed & 1) == 0) {
        return;
    }
    OpenMessageWindow(7, scene->mMessageId, scene->mVariant, GetTextInsertPlaceholder, 0);
}

void NopMessageTestDraw(void) {}

void NopMessageTestSlot20(void) {}

void NopMessageTestSetupFadeIn(void) {}

void UpdateMessageTestFadeIn(struct MessageTestScene *fadeFrames) {
    fadeFrames->mFadeFrames++;
    if (fadeFrames->mFadeFrames <= 0x14) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupMessageTestFadeOut(struct MessageTestScene *fadeFrames) {
    fadeFrames->mFadeFrames = 0;
}

void UpdateMessageTestFadeOut(struct MessageTestScene *fadeFrames) {
    fadeFrames->mFadeFrames++;
    if (fadeFrames->mFadeFrames > 0x14) {
        gConsole->mLeaveDone = TRUE;
    }
}

s32 ResetNpcMessages(void) {
    s32 tick;

    gNpcMessageDoneFlags = 0;
    tick = OS_GetTick();
    gNpcMessageRandom = tick;
    return tick;
}

static inline u16 NextNpcMessageRandom(u16 range) {
    s32 seed;

    seed = gNpcMessageRandom * 0x10dcd + 1;
    gNpcMessageRandom = seed;
    return (u32) (range * (u16) seed) >> 0x10;
}

void PickNpcMessage(struct NpcMessageId *outMessage, s32 npcIndex, struct DogObject *dog) {
    u16 baseId;
    struct NpcMessage *message;
    s32 dogValue;
    s32 valueVariant;
    s32 dogScale;
    s32 scaleVariant;
    s32 randomVariant;
    struct NpcMessage draft;

    draft.mMessageId.mVariant = 0;
    baseId = npcIndex * 0x64 + 0x1fa4;
    draft.mMessageId.mMessageId = 0x1fa4;
    draft.mDog = dog;
    draft.mMessageId.mMessageId = baseId;
    draft.mMessageId.mVariant = 0;
    gRecordIndex = -1;
    gRecordClass = -1;
    gRecordCount = -1;
    message = &draft;
    if (HasUntouchedRoadEffect() != 0) {
        ClearUntouchedRoadEffects();
    } else if ((gNpcMessageDoneFlags & 1) == 0 && GetDogStat(dog, 3) == 0x2710) {
        message->mMessageId.mMessageId = baseId + 1;
        gNpcMessageDoneFlags |= 1;
    } else if ((gNpcMessageDoneFlags & 2) == 0 && GetDogStat(dog, 4) == 0x2710) {
        message->mMessageId.mMessageId = baseId + 2;
        gNpcMessageDoneFlags |= 2;
    } else if ((gNpcMessageDoneFlags & 4) == 0 && GetDogStat(dog, 7) == 0) {
        message->mMessageId.mMessageId = baseId + 3;
        gNpcMessageDoneFlags |= 4;
    } else {
        if (NextNpcMessageRandom(0x64) < 0x32) {
            message->mMessageId.mMessageId = baseId + 4;
            switch (npcIndex) {
                case 0:
                    dogValue = GetDogTrait(draft.mDog, 3);
                    valueVariant = dogValue < 2 ? 0 : dogValue < 4 ? 1 : 2;
                    draft.mMessageId.mVariant = valueVariant;
                    break;
                case 1:
                    SetNpcMessageKindVariant(&draft);
                    break;
                case 2:
                    SetNpcMessagePointsVariant(&draft);
                    break;
                case 3:
                    SetNpcMessageTrainerVariant(&draft);
                    break;
                case 4:
                    SetNpcMessageStat7Variant(&draft);
                    break;
                case 5:
                    PickNpcMessageRecord(&draft);
                    break;
                case 6:
                    dogScale = GetDogScale(draft.mDog);
                    scaleVariant = dogScale < 0xccc ? 2 : dogScale < 0x1199;
                    draft.mMessageId.mVariant = scaleVariant;
                    break;
                case 7:
                    PickNpcMessageRecord(&draft);
                    break;
            }
        } else {
            randomVariant = NextNpcMessageRandom(6);
            draft.mMessageId.mMessageId = draft.mMessageId.mMessageId / 0xa * 0xa + 5;
            draft.mMessageId.mVariant = randomVariant;
        }
    }
    *outMessage = draft.mMessageId;
}

void SetNpcMessageKindVariant(struct NpcMessage *message) {
    s32 variant;
    s32 value;

    variant = 0;
    value = GetDogKind(message->mDog);
    switch (value) {
        case 2:
            variant = 0;
            break;
        case 0:
            variant = 1;
            break;
        case 3:
            variant = 2;
            break;
        case 4:
            variant = 3;
            break;
        case 1:
            variant = 4;
            break;
    }
    message->mMessageId.mVariant = variant;
}

void SetNpcMessagePointsVariant(struct NpcMessage *message) {
    u32 value;
    s32 variant;

    value = GetDogPoints(message->mDog);
    variant = value < 0x12c ? 0 : value < 0x3e8 ? 1 : value < 0x7d0 ? 2 : value < 0x1388 ? 3 : value < 0x2710 ? 4 : 5;
    message->mMessageId.mVariant = variant;
}

void SetNpcMessageTrainerVariant(struct NpcMessage *message) {
    s32 value;
    s32 variant;

    value = GetTrainerPoints();
    variant = value < 0x3e8 ? 0 : value < 0x1388 ? 1 : value < 0x3a98 ? 2 : value < 0xc350 ? 3 : 4;
    message->mMessageId.mVariant = variant;
}

void SetNpcMessageStat7Variant(struct NpcMessage *message) {
    s32 value;
    s32 variant;

    value = GetDogStat(message->mDog, 7);
    variant = value == 0 ? 0 : value <= 0xbb8 ? 1 : value <= 0x1770 ? 2 : value <= 0x2328 ? 3 : 4;
    message->mMessageId.mVariant = variant;
}

void PickNpcMessageRecord(struct NpcMessage *message) {
    struct RecordPick picks[3];
    struct DogSaveData *dogData;
    s32 i;
    s32 usedCount;
    s32 place;
    s32 isRepeated;
    s32 choice;
    s32 passed;
    struct RecordPick *pick;

    dogData = GetDogSaveData(message->mDog);
    usedCount = 0;
    picks[0].mRecord = &dogData->mDiscDogRecord.mClass;
    picks[1].mRecord = &dogData->mAgilityRecord.mClass;
    picks[2].mRecord = &dogData->mDogShowRecord.mClass;
    isRepeated = 0;
    place = -1;
    for (i = 0; i < 3; i++) {
        picks[i].mPlace = -1;
        picks[i].mIsUsed = picks[i].mRecord[0] != -1 ? 1 : 0;
        if (picks[i].mIsUsed != 0) {
            usedCount++;
            picks[i].mPlace = picks[i].mRecord[1];
        }
    }
    if (usedCount == 0) {
        choice = NextNpcMessageRandom(6);
        message->mMessageId.mMessageId = message->mMessageId.mMessageId / 0xa * 0xa + 5;
        message->mMessageId.mVariant = choice;
        return;
    }
    choice = NextNpcMessageRandom(usedCount);
    passed = 0;
    pick = picks;
    for (i = 0; i < 3; i++, pick++) {
        if (pick->mIsUsed != 0) {
            if (passed == choice) {
                place = pick->mPlace;
                if (pick->mRecord[2] > 1) {
                    isRepeated = 1;
                }
                gRecordIndex = i;
                gRecordClass = pick->mRecord[0];
                gRecordCount = pick->mRecord[2] - 1;
                break;
            }
            passed++;
        }
    }
    message->mMessageId.mVariant = isRepeated ? 4 : place == 1 ? 3 : place == 2 ? 2 : place == 3 ? 1 : 0;
}

u16 *GetRecordClassText(void) {
    s32 recordClass;
    struct MessageFile *texts;
    u16 *text;

    recordClass = gRecordClass;
    texts = gMessageFiles->mMessages[0];
    text = NULL;
    switch (recordClass) {
        case 1:
            text = GetMessageTextById(texts, 0x57b, 0);
            break;
        case 2:
            text = GetMessageTextById(texts, 0x57c, 0);
            break;
        case 3:
            text = GetMessageTextById(texts, 0x57d, 0);
            break;
        case 4:
            text = GetMessageTextById(texts, 0x57e, 0);
            break;
        case 5:
            text = GetMessageTextById(texts, 0x57f, 0);
            break;
    }
    return text;
}

u16 gRecordCountText[12];

u16 *GetNpcMessageTagText(s32 tagId, s32 tagIndex) {
    u16 *text;
    u32 v14;
    struct FieldSetup *info;
    struct FieldDogSlot *entry;
    s32 flaggedIndex;
    s16 i;
    s32 flags;
    void *dog;
    struct MessageFile *wordTexts;
    s32 wordKind;
    void *breedDog;
    s32 recordIndex;
    struct MessageFile *recordTexts;
    struct MessageFile *nameTexts;

    text = NULL;
    info = gFieldSetup;
    entry = info->mDogSlots;
    flaggedIndex = -1;
    for (i = 0; i < 3; i++) {
        flags = entry->mFlags;
        if ((flags & 1) != 0 && (flags & 2) != 0) {
            flaggedIndex = i;
            break;
        }
        entry++;
    }
    v14 = tagId;
    switch (v14) {
        case 0x30002:
            dog = NULL;
            switch (tagIndex) {
                case 0:
                    dog = GetDogObject(info->mDogIndex);
                    break;
                case 1:
                    dog = GetDogObject(flaggedIndex);
                    break;
            }
            text = GetDogSaveData(dog)->mName;
            break;
        case 0x30005:
            text = NULL;
            wordTexts = gMessageFiles->mMessages[0];
            wordKind = GetDogSex(GetDogObject(info->mDogIndex));
            switch (wordKind) {
                case 0:
                    text = GetMessageTextById(wordTexts, 0x546, tagIndex);
                    break;
                case 1:
                    text = GetMessageTextById(wordTexts, 0x547, tagIndex);
                    break;
            }
            break;
        case 0x30003:
            breedDog = NULL;
            switch (tagIndex) {
                case 0:
                    breedDog = GetDogObject(info->mDogIndex);
                    break;
                case 1:
                    breedDog = GetDogObject(flaggedIndex);
                    break;
            }
            text = GetBreedName(GetDogSaveData(breedDog)->mBreed);
            break;
        case 0x3000e:
            recordIndex = gRecordIndex;
            recordTexts = gMessageFiles->mMessages[0];
            text = NULL;
            switch (recordIndex) {
                case 0:
                    text = GetMessageTextById(recordTexts, 0x579, 0);
                    break;
                case 1:
                    text = GetMessageTextById(recordTexts, 0x57a, 0);
                    break;
                case 2:
                    text = GetMessageTextById(recordTexts, 0x578, 0);
                    break;
            }
            break;
        case 0x3000f:
            text = GetRecordClassText();
            break;
        case 0x30013:
            FormatDecimal(gRecordCount, gRecordCountText);
            text = gRecordCountText;
            break;
        case 0x30000:
            if (tagIndex == 1) {
                nameTexts = gMessageFiles->mMessages[13];
                text = GetMessageTextById(
                    nameTexts,
                    ((struct NpcDogEntry *) gNpcDogs)[GetWalkNpcEntry(gWalkData->mNpcRecordIndices[0])->mNpcDogIndex]
                        .mNameMessageId,
                    1);
            }
            break;
    }
    return text;
}
