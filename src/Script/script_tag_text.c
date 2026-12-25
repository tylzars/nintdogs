#include "Script/script_tag_text.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Save/owner_profile_settings.h"
#include "Contest/disc_contest_results.h"
#include "Menu/kept_button_slides.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Script/script_window_init.h"
#include "Field/field_frame_loop.h"
#include "Text/decimal_number_text.h"
#include "Script/script_message_branches.h"
#include "Dog/npc_dog_table.h"
#include "Field/field_loading.h"
#include "Menu/console_scene_switching.h"
#include "Text/dog_name_inserts.h"
#include "Contest/dog_show_cues.h"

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

// TRUE for place 1 when first place is tied: the second of the two tied entries.
static inline BOOL IsSecondTiedForFirst_inline(s32 place) {
    if (gFieldWork->mCompeArgs->mTiedForFirst && place == 1) {
        return TRUE;
    }
    return FALSE;
}

// Formats the score of the own entry (place 0) or of the entry in a place.
void *GetCompeScoreText(s32 place) {
    struct CompeFieldArgs *discArgs;
    s32 points;
    s32 discSameIndex;
    struct CompeFieldArgs *agilityArgs;
    s16 score;
    s32 agilitySameIndex;
    struct CompeEntrant *entrant;
    s32 scaledFrames;
    s16 timeHundredths;
    s32 entryScore;
    struct CompeFieldArgs *showArgs;
    s32 showPoints;
    s32 showSameIndex;

    switch (gFieldSetup->mCompeKind) {
        case COMPE_KIND_DISC_DOG:
            if (place == 0) {
                discArgs = gFieldWork->mCompeArgs;
                if (discArgs) {
                    points = discArgs->mDiscDogScore;
                } else {
                    points = 0;
                }
            } else {
                discSameIndex = IsSecondTiedForFirst_inline(place);
                points = FindCompeEntrant(place, discSameIndex)->mScore;
            }
            FormatDecimal(points, gScriptScoreText);
            break;
        case COMPE_KIND_AGILITY:
            if (place == 0) {
                agilityArgs = gFieldWork->mCompeArgs;
                if (agilityArgs) {
                    score = agilityArgs->mAgilityTotal;
                } else {
                    score = 0;
                }
            } else {
                agilitySameIndex = IsSecondTiedForFirst_inline(place);
                entrant = FindCompeEntrant(place, agilitySameIndex);
                scaledFrames = (s16) entrant->mTimeOverLimit * (s16) 0x64;
                timeHundredths = scaledFrames / 0x3c;
                entryScore = entrant->mScore;
                if (timeHundredths < 0) {
                    timeHundredths = 0;
                }
                score = (s16) entryScore * 0x64 - timeHundredths;
            }
            FormatDecimalWithPoint((s16) -score, gScriptScoreText, 2);
            break;
        case COMPE_KIND_DOG_SHOW:
            if (place == 0) {
                showArgs = gFieldWork->mCompeArgs;
                if (showArgs) {
                    showPoints = showArgs->mDogShowScore;
                } else {
                    showPoints = 0;
                }
            } else {
                showSameIndex = IsSecondTiedForFirst_inline(place);
                showPoints = FindCompeEntrant(place, showSameIndex)->mScore;
            }
            FormatDecimalWithPoint(showPoints, gScriptScoreText, 2);
            break;
    }
    return gScriptScoreText;
}

u16 *GetDogShowRoundTrickText(s32 entry) {
    struct DogShowPointText *pointText;

    pointText = &gPanel->mDogShowPointText;
    switch (GetDogShowRoundKind()) {
        case 1:
            if (entry == 0) {
                return GetTrickNameText((&pointText->mTrick)[GetDogShowListIndex()]);
            }
            if (entry == 0xa) {
                return GetDogShowTrickText();
            }
            return GetTrickNameText((&gPanel->mDogShowPointText.mTrick)[entry]);
        case 2:
            if (entry == 0xa) {
                return GetDogShowTrickText();
            }
            return GetTrickNameText(pointText->mTrick);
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
    BOOL isSecondTied;
    s32 value;
    s16 hundredths;
    s32 messageId;
    struct CompeFieldArgs *args;

    text = L"[\x30ab\x30cd\x3061\x3083\x3093]";
    switch (tag) {
        case SCRIPT_TAG_OWNER_NAME:
            if (entry == 0) {
                return GetOwnerName();
            }
            isSecondTied = IsSecondTiedForFirst_inline(entry);
            return GetMessageTextById(
                gMessageFiles->mMessages[13],
                ((struct NpcDogEntry *) gNpcDogs)[FindCompeEntrant(entry, isSecondTied)->mNpcDogIndex].mNameMessageId,
                1);
        case SCRIPT_TAG_DOG_NAME:
            if (entry == 0) {
                return GetDogName(gFieldSetup->mDogIndex);
            }
            isSecondTied = IsSecondTiedForFirst_inline(entry);
            return GetMessageTextById(
                gMessageFiles->mMessages[13],
                ((struct NpcDogEntry *) gNpcDogs)[FindCompeEntrant(entry, isSecondTied)->mNpcDogIndex].mNameMessageId,
                NULL);
        case SCRIPT_TAG_BREED_NAME:
            if (entry == 0) {
                return GetBreedName(GetDogBreedBySlot(gFieldSetup->mDogIndex));
            }
            isSecondTied = IsSecondTiedForFirst_inline(entry);
            return GetBreedName(gNpcDogs[FindCompeEntrant(entry, isSecondTied)->mNpcDogIndex].mBreed);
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
                args = gFieldWork->mCompeArgs;
                if (args) {
                    value = args->mAgilityTime;
                } else {
                    value = 0;
                }
                hundredths = (s16) value * 0x64 / 0x3c;
                FormatDecimalWithPoint(hundredths, gScriptTimeText, 2);
            } else {
                isSecondTied = IsSecondTiedForFirst_inline(entry);
                FormatDecimalWithPoint(FindCompeEntrant(entry, isSecondTied)->mTime * 0x64 / 0x3c, gScriptTimeText, 2);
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
