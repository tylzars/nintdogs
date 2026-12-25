#include "main/code_020f6cd8.h"
#include "main/code_020208f4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020e11cc.h"
#include "main/code_020f8f04.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "main/code_020cce14.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020f7694.h"
#include "main/data_02131330.h"
#include "main/code_020d6808.h"
#include "main/code_020ee564.h"

#define SCRIPT_TAG_OWNER_NAME 0x30000
#define SCRIPT_TAG_DOG_NAME 0x30002
#define SCRIPT_TAG_BREED_NAME 0x30003
#define SCRIPT_TAG_SEX_WORD 0x30005
#define SCRIPT_TAG_COMPE_SCORE 0x30008
#define SCRIPT_TAG_POINTS 0x30009
#define SCRIPT_TAG_CATCH_COUNT 0x3000b
#define SCRIPT_TAG_DS_TRICK 0x3000d
#define SCRIPT_TAG_COMPE_NAME 0x3000e
#define SCRIPT_TAG_COMPE_CLASS 0x3000f
#define SCRIPT_TAG_COMPE_TIME 0x30010
#define SCRIPT_TAG_HOLD_SECONDS 0x30011
#define SCRIPT_TAG_PRIZE_MONEY 0x30012
#define SCRIPT_TAG_WIN_STREAK 0x30013

#define DOG_SHOW_TRICK_SIT 1
#define DOG_SHOW_TRICK_OTE 2
#define DOG_SHOW_TRICK_DOWN 4
#define DOG_SHOW_TRICK_STAND 8
#define DOG_SHOW_TRICK_LIE 0x10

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
        case DOG_SHOW_TRICK_SIT:
            messageId = 0x596;
            variant = NULL;
            break;
        case DOG_SHOW_TRICK_OTE:
            messageId = 0x597;
            variant = NULL;
            break;
        case DOG_SHOW_TRICK_DOWN:
            messageId = 0x598;
            variant = NULL;
            break;
        case DOG_SHOW_TRICK_STAND:
            messageId = 0x599;
            variant = NULL;
            break;
        case DOG_SHOW_TRICK_LIE:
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
        case COMPE_KIND_DISC_DOG:
            if (place == 0) {
                discEntrant = gFieldWork->mCompeArgs;
                if (discEntrant) {
                    points = discEntrant->mDiscDogScore;
                } else {
                    points = 0;
                }
            } else {
                if (gFieldWork->mCompeArgs->mTiedForFirst && place == 1) {
                    discSameIndex = 1;
                } else {
                    discSameIndex = 0;
                }
                points = FindCompeEntrant(place, discSameIndex)->mScore;
            }
            FormatDecimal(points, gScriptScoreText);
            break;
        case COMPE_KIND_AGILITY:
            if (place == 0) {
                agilityEntrant = gFieldWork->mCompeArgs;
                if (agilityEntrant) {
                    score = agilityEntrant->mAgilityTotal;
                } else {
                    score = 0;
                }
            } else {
                if (gFieldWork->mCompeArgs->mTiedForFirst && place == 1) {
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
        case COMPE_KIND_DOG_SHOW:
            if (place == 0) {
                showEntrant = gFieldWork->mCompeArgs;
                if (showEntrant) {
                    showPoints = showEntrant->mDogShowScore;
                } else {
                    showPoints = 0;
                }
            } else {
                if (gFieldWork->mCompeArgs->mTiedForFirst && place == 1) {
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

u16 *GetDogShowRoundTrickText(s32 entry) {
    struct DogShowPointText *roundParams;
    s32 roundKind;

    roundParams = &gPanel->mDogShowPointText;
    roundKind = GetDogShowRoundKind();
    switch (roundKind) {
        case 1:
            if (entry == 0) {
                return GetTrickNameText((&roundParams->mTrick)[GetDogShowListIndex()]);
            }
            if (entry == 0xa) {
                return GetDogShowTrickText();
            }
            return GetTrickNameText((&gPanel->mDogShowPointText.mTrick)[entry]);
        case 2:
            if (entry == 0xa) {
                return GetDogShowTrickText();
            }
            return GetTrickNameText(roundParams->mTrick);
        case 3:
            return GetDogShowTrickText();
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
        compeClass = gFieldWork->mCompeClass;
    } else if (source == 1) {
        dogData = GetDogSaveData(GetDogObject(gFieldSetup->mDogIndex));
        compeKind = gFieldSetup->mCompeKind;
        switch (compeKind) {
            default:
                if (compeKind == COMPE_KIND_DOG_SHOW) {
                    compeClass = dogData->mDogShowClass;
                }
                break;
            case COMPE_KIND_DISC_DOG:
                compeClass = dogData->mDiscDogClass;
                break;
            case COMPE_KIND_AGILITY:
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
            if (compeKind == COMPE_KIND_DOG_SHOW) {
                record = &dogData->mDogShowRecord;
            }
            break;
        case COMPE_KIND_DISC_DOG:
            record = &dogData->mDiscDogRecord;
            break;
        case COMPE_KIND_AGILITY:
            record = &dogData->mAgilityRecord;
            break;
    }
    FormatDecimal(record->mWinStreak, gScriptNumberText);
    return gScriptNumberText;
}

void *GetScriptTagText(s32 tag, s32 entry) {
    void *text;
    BOOL isAlternate;
    s32 value;
    s16 hundredths;
    s32 messageId;
    struct CompeFieldArgs *record;

    text = L"[\x30ab\x30cd\x3061\x3083\x3093]";
    switch (tag) {
        case SCRIPT_TAG_OWNER_NAME:
            if (entry == 0) {
                return GetOwnerName();
            }
            if (gFieldWork->mCompeArgs->mTiedForFirst && entry == 1) {
                isAlternate = TRUE;
            } else {
                isAlternate = FALSE;
            }
            return GetMessageTextById(
                gMessageFiles->mMessages[13],
                ((struct NpcDogEntry *) gNpcDogs)[FindCompeEntrant(entry, isAlternate)->mNpcDogIndex].mNameMessageId,
                1);
        case SCRIPT_TAG_DOG_NAME:
            if (entry == 0) {
                return GetDogName(gFieldSetup->mDogIndex);
            }
            if (gFieldWork->mCompeArgs->mTiedForFirst && entry == 1) {
                isAlternate = TRUE;
            } else {
                isAlternate = FALSE;
            }
            return GetMessageTextById(
                gMessageFiles->mMessages[13],
                ((struct NpcDogEntry *) gNpcDogs)[FindCompeEntrant(entry, isAlternate)->mNpcDogIndex].mNameMessageId,
                NULL);
        case SCRIPT_TAG_BREED_NAME:
            if (entry == 0) {
                return GetBreedName(GetDogBreedBySlot(gFieldSetup->mDogIndex));
            }
            if (gFieldWork->mCompeArgs->mTiedForFirst && entry == 1) {
                isAlternate = TRUE;
            } else {
                isAlternate = FALSE;
            }
            return GetBreedName(gNpcDogs[FindCompeEntrant(entry, isAlternate)->mNpcDogIndex].mBreed);
        case SCRIPT_TAG_SEX_WORD:
            return GetDogSexWord(GetDogSexBySlot(gFieldSetup->mDogIndex), entry);
        case SCRIPT_TAG_COMPE_SCORE:
            return GetCompeScoreText(entry);
        case SCRIPT_TAG_DS_TRICK:
            return GetDogShowRoundTrickText(entry);
        case SCRIPT_TAG_COMPE_NAME:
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
        case SCRIPT_TAG_COMPE_CLASS:
            return GetCompeClassText(entry);
        case SCRIPT_TAG_COMPE_TIME:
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
                if (gFieldWork->mCompeArgs->mTiedForFirst && entry == 1) {
                    isAlternate = TRUE;
                } else {
                    isAlternate = FALSE;
                }
                FormatDecimalWithPoint(FindCompeEntrant(entry, isAlternate)->mTime * 0x64 / 0x3c, gScriptTimeText, 2);
            }
            return gScriptTimeText;
        case SCRIPT_TAG_PRIZE_MONEY:
            if (entry == 0) {
                entry = gFieldWork->mCompeArgs->mPlace;
            }
            FormatDecimal(LookupCompePrizeMoney(gFieldSetup->mCompeKind, gFieldWork->mCompeClass, entry) / 100,
                          gScriptPrizeText);
            return gScriptPrizeText;
        case SCRIPT_TAG_HOLD_SECONDS:
            FormatDecimal(gPanel->mDogShowPointText.mHoldSeconds, gScriptNumberText);
            return gScriptNumberText;
        case SCRIPT_TAG_CATCH_COUNT:
            FormatDecimal(GetScriptSceneWork(gConsole)->mThrowCount, gScriptNumberText);
            return gScriptNumberText;
        case SCRIPT_TAG_POINTS:
            FormatDecimal(GetScriptSceneWork(gConsole)->mDcPoints, gScriptNumberText);
            return gScriptNumberText;
        case SCRIPT_TAG_WIN_STREAK:
            return GetCompeWinStreakText(entry);
    }
    return text;
}

void InitScriptWindow(void) {
    InitScriptWindowState(&gConsole->mMessageWindow);
    gConsole->mMessageWindow.mBranchCallback = GetScriptBranchIndex;
    gConsole->mMessageWindow.mTagTextCallback = (u16 * (*) (u32, u32)) GetScriptTagText;
}
