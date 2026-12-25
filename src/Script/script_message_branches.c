#include "Script/script_message_branches.h"
#include "Tool/live_test_scene.h"
#include "Item/flying_disc_items.h"
#include "Script/live_test_scene_setup.h"
#include "Contest/contest_panel_cues.h"
#include "Menu/kept_button_slides.h"
#include "Contest/dog_show_trick_result.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_loading.h"
#include "Walk/walk_map_states.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Field/field_state_control.h"
#include "Item/item_object_manager.h"
#include "Contest/dog_show_cues.h"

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
    u16 distance;
    s32 roundedFrames;
    u16 seconds;
    s32 catchPoints;
    s32 catchKind;
    struct FieldModeWork *modeWork;
    s32 roundIndex;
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
            switch (gFieldControl->mCatchKind + 1) {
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
            catchPoints = gFieldControl->mCatchPoints;
            if (catchPoints == 0) {
                catchKind = gFieldControl->mCatchKind;
                branch = catchKind == -1 || catchKind == 0;
            } else {
                branch = catchPoints <= 6 ? 2 : 3;
            }
            break;
        case SCRIPT_BRANCH_COMPE_CLASS:
            switch (gFieldWork->mCompeClass) {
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
            roundIndex =
                modeWork->mKind == FIELD_WORK_KIND_DOG_SHOW ? ((struct DogShowModeWork *) modeWork)->mRoundIndex : 0;
            branch = (u16) roundIndex;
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
