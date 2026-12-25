#include "main/code_020f6cd8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020e11cc.h"
#include "main/code_020f8f04.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f7694.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/data_02131330.h"

u16 gScriptScoreText[12];
u16 gScriptTimeText[12];
u16 gScriptPrizeText[12];
u16 gScriptNumberText[128];

u16 *GetTrickNameText(s32 trickBit) {
    s32 messageId;
    s32 variant;

    messageId = 0x3e7;
    variant = 0x3e7;
    switch (trickBit) {
        case 0x20:
            messageId = 0x59b;
            variant = NULL;
            break;
        case 0x40:
            messageId = 0x59c;
            variant = NULL;
            break;
        case 1:
            messageId = 0x596;
            variant = NULL;
            break;
        case 2:
            messageId = 0x597;
            variant = NULL;
            break;
        case 4:
            messageId = 0x598;
            variant = NULL;
            break;
        case 8:
            messageId = 0x599;
            variant = NULL;
            break;
        case 0x10:
            messageId = 0x59a;
            variant = NULL;
            break;
    }
    return GetMessageTextById(gMessageFiles->mMessages[0], messageId, variant);
}

// Formats the score of the own entry (place 0) or of the entry in a place.
void *GetCompeScoreText(s32 place) {
    s32 compeKind;
    struct CompeFieldArgs *discEntrant;
    s32 points;
    s32 discSameIndex;
    struct CompeFieldArgs *agilityEntrant;
    s16 score;
    s32 agilitySameIndex;
    struct CompeEntrant *entrant;
    s32 scaledFrames;
    s16 timeHundredths;
    s32 fullPoints;
    struct CompeFieldArgs *showEntrant;
    s32 showPoints;
    s32 showSameIndex;

    compeKind = gFieldSetup->mCompeKind;
    switch (compeKind) {
        case 0:
            if (place == 0) {
                discEntrant = gFieldWork->mCompeArgs;
                if (discEntrant) {
                    points = discEntrant->mDiscDogScore;
                } else {
                    points = 0;
                }
            } else {
                if (gFieldWork->mCompeArgs->mTiedForFirst != 0 && place == 1) {
                    discSameIndex = 1;
                } else {
                    discSameIndex = 0;
                }
                points = FindCompeEntrant(place, discSameIndex)->mScore;
            }
            FormatDecimal(points, gScriptScoreText);
            break;
        case 1:
            if (place == 0) {
                agilityEntrant = gFieldWork->mCompeArgs;
                if (agilityEntrant) {
                    score = agilityEntrant->mAgilityTotal;
                } else {
                    score = 0;
                }
            } else {
                if (gFieldWork->mCompeArgs->mTiedForFirst != 0 && place == 1) {
                    agilitySameIndex = 1;
                } else {
                    agilitySameIndex = 0;
                }
                entrant = FindCompeEntrant(place, agilitySameIndex);
                scaledFrames = (s16) entrant->mTimeOverLimit * (s16) 0x64;
                timeHundredths = scaledFrames / 0x3c;
                fullPoints = entrant->mScore;
                if (timeHundredths < 0) {
                    timeHundredths = 0;
                }
                score = (s16) fullPoints * 0x64 - timeHundredths;
            }
            FormatDecimalWithPoint((s16) -score, gScriptScoreText, 2);
            break;
        case 2:
            if (place == 0) {
                showEntrant = gFieldWork->mCompeArgs;
                if (showEntrant) {
                    showPoints = showEntrant->mDogShowScore;
                } else {
                    showPoints = 0;
                }
            } else {
                if (gFieldWork->mCompeArgs->mTiedForFirst != 0 && place == 1) {
                    showSameIndex = 1;
                } else {
                    showSameIndex = 0;
                }
                showPoints = FindCompeEntrant(place, showSameIndex)->mScore;
            }
            FormatDecimalWithPoint(showPoints, gScriptScoreText, 2);
            break;
    }
    return gScriptScoreText;
}

u16 *GetDsRoundTrickText(s32 entry) {
    struct DsPointText *roundParams;
    s32 roundKind;

    roundParams = &gPanel->mDsPointText;
    roundKind = GetDsRoundKind();
    switch (roundKind) {
        case 1:
            if (entry == 0) {
                return GetTrickNameText((&roundParams->mUnk_04)[GetDsListIndex()]);
            }
            if (entry == 0xa) {
                return GetDsTrickText();
            }
            return GetTrickNameText((&gPanel->mDsPointText.mUnk_04)[entry]);
        case 2:
            if (entry == 0xa) {
                return GetDsTrickText();
            }
            return GetTrickNameText(roundParams->mUnk_04);
        case 3:
            return GetDsTrickText();
        case 4:
            return L"[\x30a4\x30f3\x30bf\x30fc\x30d0\x30eb]";
        case 0:
        default:
            return L"[???]";
    }
}

u16 *GetCompeClassText(s32 source) {
    s32 compeClass;
    struct DogSaveData *dogData;
    s32 compeKind;
    s32 messageId;

    compeClass = 1;
    if (source == 0) {
        compeClass = *(s16 *) gFieldWork;
    } else if (source == 1) {
        dogData = GetDogSaveData(GetDogObject(gFieldSetup->mDogIndex));
        compeKind = gFieldSetup->mCompeKind;
        switch (compeKind) {
            default:
                if (compeKind == 2) {
                    compeClass = dogData->mDogShowClass;
                }
                break;
            case 0:
                compeClass = dogData->mDiscDogClass;
                break;
            case 1:
                compeClass = dogData->mAgilityClass;
                break;
        }
    }
    messageId = 0;
    switch (compeClass) {
        case 1:
            messageId = 0x57b;
            break;
        case 2:
            messageId = 0x57c;
            break;
        case 3:
            messageId = 0x57d;
            break;
        case 4:
            messageId = 0x57e;
            break;
        case 5:
            messageId = 0x57f;
            break;
    }
    return GetMessageTextById(gMessageFiles->mMessages[0], messageId, NULL);
}

// Formats how many first places in a row the dog has in class 5 of this competition.
void *GetCompeWinStreakText(s32 unused) {
    struct DogSaveData *dogData;
    struct DogContestRecord *record;
    s32 compeKind;

    dogData = GetDogSaveData(GetDogObject(gFieldSetup->mDogIndex));
    record = NULL;
    compeKind = gFieldSetup->mCompeKind;
    switch (compeKind) {
        default:
            if (compeKind == 2) {
                record = &dogData->mDogShowRecord;
            }
            break;
        case 0:
            record = &dogData->mDiscDogRecord;
            break;
        case 1:
            record = &dogData->mAgilityRecord;
            break;
    }
    FormatDecimal(record->mWinStreak, gScriptNumberText);
    return gScriptNumberText;
}

void *GetScriptTagText(s32 tag, s32 entry) {
    void *text;
    s32 isAlternate;
    s32 value;
    s16 hundredths;
    s32 messageId;
    struct CompeFieldArgs *record;

    text = L"[\x30ab\x30cd\x3061\x3083\x3093]";
    switch (tag) {
        case 0x30000:
            if (entry == 0) {
                return GetOwnerName();
            }
            if (gFieldWork->mCompeArgs->mTiedForFirst != 0 && entry == 1) {
                isAlternate = 1;
            } else {
                isAlternate = 0;
            }
            return GetMessageTextById(
                gMessageFiles->mMessages[13],
                ((struct NpcDogEntry *) gNpcDogs)[FindCompeEntrant(entry, isAlternate)->mNpcDogIndex].mNameMessageId,
                1);
        case 0x30002:
            if (entry == 0) {
                return GetDogName(gFieldSetup->mDogIndex);
            }
            if (gFieldWork->mCompeArgs->mTiedForFirst != 0 && entry == 1) {
                isAlternate = 1;
            } else {
                isAlternate = 0;
            }
            return GetMessageTextById(
                gMessageFiles->mMessages[13],
                ((struct NpcDogEntry *) gNpcDogs)[FindCompeEntrant(entry, isAlternate)->mNpcDogIndex].mNameMessageId,
                NULL);
        case 0x30003:
            if (entry == 0) {
                return GetBreedName(GetDogBreedBySlot(gFieldSetup->mDogIndex));
            }
            if (gFieldWork->mCompeArgs->mTiedForFirst != 0 && entry == 1) {
                isAlternate = 1;
            } else {
                isAlternate = 0;
            }
            return GetBreedName(gNpcDogs[FindCompeEntrant(entry, isAlternate)->mNpcDogIndex].mBreed);
        case 0x30005:
            return GetDogSexWord(GetDogSexBySlot(gFieldSetup->mDogIndex), entry);
        case 0x30008:
            return GetCompeScoreText(entry);
        case 0x3000d:
            return GetDsRoundTrickText(entry);
        case 0x3000e:
            value = gFieldSetup->mCompeKind;
            messageId = 0;
            switch (value) {
                default:
                    if (value == 2) {
                        messageId = 0x578;
                    }
                    break;
                case 0:
                    messageId = 0x579;
                    break;
                case 1:
                    messageId = 0x57a;
                    break;
            }
            return GetMessageTextById(gMessageFiles->mMessages[0], messageId, NULL);
        case 0x3000f:
            return GetCompeClassText(entry);
        case 0x30010:
            if (entry == 0) {
                record = gFieldWork->mCompeArgs;
                if (record) {
                    value = record->mAgilityTime;
                } else {
                    value = 0;
                }
                hundredths = (s16) value * 0x64 / 0x3c;
                FormatDecimalWithPoint(hundredths, gScriptTimeText, 2);
            } else {
                if (gFieldWork->mCompeArgs->mTiedForFirst != 0 && entry == 1) {
                    isAlternate = 1;
                } else {
                    isAlternate = 0;
                }
                FormatDecimalWithPoint(FindCompeEntrant(entry, isAlternate)->mTime * 0x64 / 0x3c, gScriptTimeText, 2);
            }
            return gScriptTimeText;
        case 0x30012:
            if (entry == 0) {
                entry = gFieldWork->mCompeArgs->mPlace;
            }
            FormatDecimal(LookupCompePrizeMoney(gFieldSetup->mCompeKind, gFieldWork->mCompeClass, entry) / 100,
                          gScriptPrizeText);
            return gScriptPrizeText;
        case 0x30011:
            FormatDecimal(gPanel->mDsPointText.mUnk_18, gScriptNumberText);
            return gScriptNumberText;
        case 0x3000b:
            FormatDecimal(GetScriptSceneWork(gConsole)->mThrowCount, gScriptNumberText);
            return gScriptNumberText;
        case 0x30009:
            FormatDecimal(GetScriptSceneWork(gConsole)->mDcPoints, gScriptNumberText);
            return gScriptNumberText;
        case 0x30013:
            return GetCompeWinStreakText(entry);
    }
    return text;
}

void InitScriptWindow(void) {
    InitScriptWindowState(&gConsole->mMessageWindow);
    gConsole->mMessageWindow.mBranchCallback = GetScriptBranchIndex;
    gConsole->mMessageWindow.mTagTextCallback = (u16 * (*) (u32, u32)) GetScriptTagText;
}
