#include "main/code_020f7694.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_020aa218.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020ee564.h"
#include "main/code_020d6808.h"
#include "main/code_020dbb00.h"

#define SCRIPT_BRANCH_BREED 4
#define SCRIPT_BRANCH_COMPE_CLASS 5
#define SCRIPT_BRANCH_IS_AGILITY 6
#define SCRIPT_BRANCH_WIN_STREAK 7
#define SCRIPT_BRANCH_DOG_POINTS 0x7d0
#define SCRIPT_BRANCH_ROPE_HEIGHT 0x13ed
#define SCRIPT_BRANCH_DC_CATCH_KIND 0x13ee
#define SCRIPT_BRANCH_TIME_LEFT 0x13ef
#define SCRIPT_BRANCH_DC_COUNT_OPEN 0x13f0
#define SCRIPT_BRANCH_DC_CATCH_POINTS 0x13f1
#define SCRIPT_BRANCH_PLACE 0x13f2
#define SCRIPT_BRANCH_THROW_DISTANCE 0x13f4
#define SCRIPT_BRANCH_DS_TRICK_VALUE 0x1771
#define SCRIPT_BRANCH_BEST_JUDGE 0x1772

struct SceneHandlers gLiveTestSceneHandlers = {0,
                                               'Test',
                                               'Live',
                                               InitLiveTestScene,
                                               NopUpdateLiveTestScene,
                                               NopSetupLiveTestSceneMain,
                                               UpdateLiveTestSceneMain,
                                               NopLiveTestSceneBeforeTransfer,
                                               (s32(*)()) NopLiveTestSceneAfterTransfer,
                                               SetupLiveTestSceneEnter,
                                               UpdateLiveTestSceneEnter,
                                               SetupLiveTestSceneLeave,
                                               UpdateLiveTestSceneLeave};

void NopUpdateLiveTestScene(void) {}

void NopSetupLiveTestSceneMain(void) {}

void UpdateLiveTestSceneMain(struct LiveTestScene *scene) {
    u32 currentMessageId;
    s32 messageKeys;
    u16 prevMessageId;
    s32 prevFound;
    u16 nextMessageId;
    s32 nextFound;
    s32 variantKeys;
    s32 prevVariantMessageId;
    u16 prevVariant;
    s32 prevVariantFound;
    s32 nextVariantMessageId;
    u16 nextVariant;
    s32 nextVariantFound;
    u16 *text;
    s32 lastPage;
    s32 pageIndex;
    u16 *textCursor;
    BOOL isScanning;
    s32 breakCount;
    BOOL isPageBreak;

    currentMessageId = scene->mMessageId;
    if (currentMessageId >= 0x1b62) {
        scene->mMessages = gMessageFiles->mMessages[6];
    } else if (currentMessageId >= 0x1770) {
        scene->mMessages = gMessageFiles->mMessages[5];
    } else {
        scene->mMessages = gMessageFiles->mMessages[4];
    }
    messageKeys = gKeyState.mPressed;
    if ((u16) (messageKeys & KEY_UP) != 0) {
        nextMessageId = scene->mMessageId;
        nextFound = -1;
        while (nextFound == -1) {
            if (nextMessageId < 0x280) {
                nextMessageId++;
                nextFound = FindMessageIndex(scene->mMessages, nextMessageId, NULL);
            } else if (nextMessageId < 0x13fb) {
                nextMessageId = 0x13fb;
                nextFound = FindMessageIndex(scene->mMessages, 0x13fb, 0);
            } else if (nextMessageId < 0x1446) {
                nextMessageId++;
                nextFound = FindMessageIndex(scene->mMessages, nextMessageId, NULL);
            } else if (nextMessageId < 0x1770) {
                scene->mMessages = gMessageFiles->mMessages[5];
                nextMessageId = 0x1770;
                nextFound = FindMessageIndex(scene->mMessages, 0x1770, 0);
            } else if (nextMessageId < 0x1914) {
                nextMessageId++;
                nextFound = FindMessageIndex(scene->mMessages, nextMessageId, NULL);
            } else if (nextMessageId < 0x1b62) {
                nextMessageId = 0x1b62;
                scene->mMessages = gMessageFiles->mMessages[6];
                nextFound = FindMessageIndex(scene->mMessages, 0x1b62, 0);
            } else if (nextMessageId < 0x1b6c) {
                nextMessageId++;
                nextFound = FindMessageIndex(scene->mMessages, nextMessageId, NULL);
            } else {
                nextMessageId = scene->mMessageId;
                nextFound = 0;
            }
        }
        scene->mMessageId = nextMessageId;
        scene->mVariantIndex = 0;
        scene->mIsPaging = FALSE;
    } else if ((u16) (messageKeys & KEY_DOWN) != 0) {
        prevMessageId = scene->mMessageId;
        prevFound = -1;
        while (prevFound == -1) {
            if (prevMessageId > 0x1b62) {
                prevMessageId--;
                prevFound = FindMessageIndex(scene->mMessages, prevMessageId, NULL);
            } else if (prevMessageId == 0x1b62) {
                scene->mMessages = gMessageFiles->mMessages[5];
                prevMessageId = 0x1914;
                prevFound = FindMessageIndex(scene->mMessages, 0x1914, 0);
            } else if (prevMessageId > 0x1770) {
                prevMessageId--;
                prevFound = FindMessageIndex(scene->mMessages, prevMessageId, NULL);
            } else if (prevMessageId == 0x1770) {
                scene->mMessages = gMessageFiles->mMessages[4];
                prevMessageId = 0x1446;
                prevFound = FindMessageIndex(scene->mMessages, 0x1446, 0);
            } else if (prevMessageId > 0x13fb) {
                prevMessageId--;
                prevFound = FindMessageIndex(scene->mMessages, prevMessageId, NULL);
            } else if (prevMessageId == 0x13fb) {
                prevMessageId = 0x280;
                prevFound = FindMessageIndex(scene->mMessages, 0x280, 0);
            } else if (prevMessageId > 0x1f4) {
                prevMessageId--;
                prevFound = FindMessageIndex(scene->mMessages, prevMessageId, NULL);
            } else {
                prevMessageId = scene->mMessageId;
                prevFound = 0;
            }
        }
        scene->mMessageId = prevMessageId;
        scene->mVariantIndex = 0;
        scene->mIsPaging = FALSE;
    }
    variantKeys = gKeyState.mPressed;
    if ((u16) (variantKeys & KEY_RIGHT) != 0) {
        nextVariantMessageId = scene->mMessageId;
        nextVariant = scene->mVariantIndex;
        nextVariantFound = -1;
        while (nextVariantFound == -1) {
            if (nextVariant < 7) {
                nextVariant++;
                nextVariantFound = FindMessageIndex(scene->mMessages, nextVariantMessageId, nextVariant);
            } else {
                nextVariant = scene->mVariantIndex;
                nextVariantFound = 0;
            }
        }
        scene->mMessageId = nextVariantMessageId;
        scene->mVariantIndex = nextVariant;
        scene->mIsPaging = FALSE;
    } else if ((u16) (variantKeys & KEY_LEFT) != 0) {
        prevVariantMessageId = scene->mMessageId;
        prevVariant = scene->mVariantIndex;
        prevVariantFound = -1;
        while (prevVariantFound == -1) {
            if (prevVariant > 0) {
                prevVariant--;
                prevVariantFound = FindMessageIndex(scene->mMessages, prevVariantMessageId, prevVariant);
            } else {
                prevVariant = scene->mVariantIndex;
                prevVariantFound = 0;
            }
        }
        scene->mMessageId = prevVariantMessageId;
        scene->mVariantIndex = prevVariant;
        scene->mIsPaging = FALSE;
    }
    if ((u16) (gKeyState.mPressed & KEY_A) == 0) {
        return;
    }
    text = GetMessageTextById(scene->mMessages, scene->mMessageId, scene->mVariantIndex);
    if (scene->mIsPaging) {
        (scene->mPageIndex)++;
        lastPage = scene->mPageCount - 1;
        pageIndex = scene->mPageIndex;
        if (pageIndex >= lastPage) {
            scene->mIsPaging = FALSE;
            scene->mPageIndex = 0;
            scene->mPageCount = 0;
        }
    } else {
        textCursor = text;
        isScanning = TRUE;
        breakCount = 0;
        while (isScanning) {
            if (textCursor[0] == 0) {
                isScanning = FALSE;
            } else {
                isPageBreak = FALSE;
                if (((u16) (textCursor[1] >> 8) << 0x10 | textCursor[2]) == 0) {
                    isPageBreak = TRUE;
                }
                if (isPageBreak) {
                    breakCount++;
                }
            }
            textCursor++;
        }
        scene->mPageCount = breakCount + 1;
        if (scene->mPageCount != 0) {
            scene->mIsPaging = TRUE;
        } else {
            scene->mIsPaging = FALSE;
        }
        scene->mPageIndex = 0;
    }
    FillObjTextBox(FindObjTextBox(0, 4), 0);
    PrintTextBoxAtWithInsert(0, 4, 2, 2, 1, 3, text, 1, GetTextInsertPlaceholder);
    if (scene->mIsPaging) {
        SetScriptNextOpen(TRUE);
        return;
    }
    SetScriptNextOpen(FALSE);
}

void NopLiveTestSceneBeforeTransfer(void) {}

void NopLiveTestSceneAfterTransfer(void) {}

void SetupLiveTestSceneEnter(struct LiveTestScene *frames) {
    frames->mStateFrames = 0;
    StartSubFadeToClear(0x14);
}

void UpdateLiveTestSceneEnter(struct LiveTestScene *frames) {
    frames->mStateFrames++;
    if (frames->mStateFrames <= 0x14) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupLiveTestSceneLeave(struct LiveTestScene *frames) {
    frames->mStateFrames = 0;
}

void UpdateLiveTestSceneLeave(struct LiveTestScene *frames) {
    frames->mStateFrames++;
    if (frames->mStateFrames > 0x14) {
        gConsole->mLeaveDone = TRUE;
    }
}

void StartScriptMessage(s32 fileSet, s32 fileIndex, s32 messageId, s32 variantIndex) {
    struct Console *console;

    console = gConsole;
    StartScriptWindow(&console->mMessageWindow, console->mLayers[fileSet].mMessages[fileIndex], messageId,
                      variantIndex);
}

void OpenScriptNext(void) {
    SetScriptNextOpen(TRUE);
}

// Turns the dog breed into the branch index a script tests.
s32 GetScriptBreedBranch(void) {
    s32 branch;
    s32 breed;

    branch = 0xffff;
    breed = GetDogBreedBySlot(gFieldSetup->mDogIndex);
    switch (breed) {
        case 0:
            branch = 1;
            break;
        case 2:
            branch = 2;
            break;
        case 3:
            branch = 4;
            break;
        case 4:
            branch = 0;
            break;
        case 5:
            branch = 5;
            break;
        case 6:
            branch = 3;
            break;
    }
    return branch;
}

s32 GetScriptBranchIndex(s32 window, s32 branchId) {
    s32 branch;
    struct DogSaveData *saveData;
    struct DogContestRecord *record;
    s32 compeKind;
    struct DogObject *dog;
    u32 dogPoints;
    s32 catchCase;
    u16 distance;
    s32 roundedFrames;
    u16 seconds;
    struct FieldControl *control;
    s32 catchPoints;
    s32 catchKind;
    s32 compeClass;
    struct FieldModeWork *modeWork;
    s32 modeValue;
    struct PanelState *panel;
    struct DsJudgeScores *scores;
    u32 firstScore;
    u32 secondScore;
    u32 thirdScore;

    branch = 0xffff;
    switch (branchId) {
        case SCRIPT_BRANCH_BREED:
            branch = GetScriptBreedBranch();
            break;
        case SCRIPT_BRANCH_PLACE:
            branch = (u16) (gFieldWork->mCompeArgs->mPlace - 1);
            break;
        case 0x13f3:
            if (gFieldWork->mCompeArgs->mTiedForFirst) {
                branch = 0;
            } else {
                branch = 1;
            }
            break;
        case SCRIPT_BRANCH_WIN_STREAK:
            saveData = GetDogSaveData(GetDogObject(gFieldSetup->mDogIndex));
            record = NULL;
            compeKind = gFieldSetup->mCompeKind;
            switch (compeKind) {
                default:
                    if (compeKind == COMPE_KIND_DOG_SHOW) {
                        record = &saveData->mDogShowRecord;
                    }
                    break;
                case COMPE_KIND_DISC_DOG:
                    record = &saveData->mDiscDogRecord;
                    break;
                case COMPE_KIND_AGILITY:
                    record = &saveData->mAgilityRecord;
                    break;
            }
            if (record->mWinStreak > 1) {
                branch = 0;
            } else {
                branch = 1;
            }
            break;
        case SCRIPT_BRANCH_DOG_POINTS:
            dog = GetDogObject(gFieldSetup->mDogIndex);
            if (dog != NULL) {
                dogPoints = GetDogPoints(dog);
                branch = dogPoints <= 0x3c ? 2 : dogPoints <= 0x78;
            }
            break;
        case SCRIPT_BRANCH_DC_COUNT_OPEN:
            if (IsDcCountTxtOpen()) {
                branch = 0;
            } else {
                branch = 1;
            }
            break;
        case SCRIPT_BRANCH_ROPE_HEIGHT:
            branch = (u16) GetRopeItemPoint1Height(GetItemOrNull_inline(gFieldControl->mItemIndex));
            break;
        case SCRIPT_BRANCH_DC_CATCH_KIND:
            catchCase = gFieldControl->mCatchKind + 1;
            switch (catchCase) {
                case 3:
                    branch = 0;
                    break;
                case 2:
                    branch = 1;
                    break;
                case 0:
                    branch = 2;
                    break;
                case 1:
                    branch = 3;
                    break;
            }
            break;
        case SCRIPT_BRANCH_THROW_DISTANCE:
            distance = FROM_FIXED12(GetDiscThrowDistance());
            branch = distance == 0 ? 0 : distance < 0xa ? 1 : distance < 0x46 ? 2 : 3;
            break;
        case SCRIPT_BRANCH_TIME_LEFT:
            roundedFrames = gFieldWork->mModeWork->mTimer + 0x3b;
            seconds = roundedFrames / 0x3c;
            branch = seconds == 0 ? 0 : seconds <= 0xa ? 1 : seconds <= 0x14 ? 2 : seconds <= 0x1e ? 3 : 4;
            break;
        case SCRIPT_BRANCH_DC_CATCH_POINTS:
            control = gFieldControl;
            catchPoints = control->mCatchPoints;
            if (catchPoints == 0) {
                catchKind = control->mCatchKind;
                branch = catchKind == -1 || catchKind == 0;
            } else {
                branch = catchPoints <= 6 ? 2 : 3;
            }
            break;
        case SCRIPT_BRANCH_COMPE_CLASS:
            compeClass = gFieldWork->mCompeClass;
            switch (compeClass) {
                case 1:
                    branch = 0;
                    break;
                case 2:
                    branch = 1;
                    break;
                case 3:
                    branch = 2;
                    break;
                case 4:
                    branch = 3;
                    break;
                case 5:
                    branch = 4;
                    break;
            }
            break;
        case SCRIPT_BRANCH_IS_AGILITY:
            if (gFieldSetup->mCompeKind == COMPE_KIND_AGILITY) {
                branch = 0;
            } else {
                branch = 1;
            }
            break;
        case 0x1770:
            modeWork = gFieldWork->mModeWork;
            modeValue = modeWork->mKind == FIELD_WORK_KIND_DOG_SHOW ? modeWork->mUnk_20 : 0;
            branch = (u16) modeValue;
            break;
        case SCRIPT_BRANCH_DS_TRICK_VALUE:
            branch = GetDogShowTrickValue();
            break;
        case SCRIPT_BRANCH_BEST_JUDGE:
            panel = gPanel;
            scores = &panel->mDogShowJudgeScores;
            firstScore = panel->mDogShowJudgeScores.mFirstJudgeScore;
            secondScore = scores->mSecondJudgeScore;
            thirdScore = scores->mThirdJudgeScore;
            branch = (firstScore > secondScore && firstScore > thirdScore) ? 0 : secondScore > thirdScore ? 1 : 2;
            break;
    }
    return branch;
}
