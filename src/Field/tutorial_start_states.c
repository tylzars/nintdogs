#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Save/owner_profile_settings.h"
#include "Save/trick_and_item_records.h"
#include "Field/field_state_control.h"
#include "Field/tutorial_start_states.h"

// Picks the next tutorial step and dog by stage and dog states; TRUE when one starts
BOOL TryStartTutorial(struct FieldControl *control) {
    BOOL started;
    s32 stage;
    void *firstDog;
    u32 progress;
    s32 timer;
    s32 newDog;
    s16 i;
    void *dog;
    s32 resumeDog;
    s16 j;
    void *otherDog;

    started = FALSE;
    stage = GetTutorialStage();
    if (gFieldSetup->mMode != FIELD_MODE_HOME) {
        return started;
    }
    if (stage < 1) {
        firstDog = GetDogObject(0);
        progress = GetDogSettleProgress(firstDog);
        if (progress == DOG_SETTLE_STAGE_NONE) {
            control->mTutorialStep = TUTORIAL_STEP_HOME_START;
            control->mTutorialEventKind = TUTORIAL_EVENT_NONE;
            control->mTutorialDogIndex = 0;
            RequestFieldState(control, FIELD_STATE_TUTORIAL);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            started = TRUE;
        } else if (progress == 2) {
            control->mTutorialStep = TUTORIAL_STEP_NAMING_START;
            control->mTutorialEventKind = TUTORIAL_EVENT_NAMING;
            control->mTutorialDogIndex = 0;
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_EVENT_DOG;
            started = TRUE;
        } else if (progress >= 3 && progress <= 4) {
            timer = control->mTutorialTimer;
            if (timer > 0) {
                control->mTutorialTimer = timer - 1;
            }
            if (control->mTutorialTimer <= 0) {
                control->mTutorialStep = TUTORIAL_STEP_NAMING_START;
                control->mTutorialEventKind = TUTORIAL_EVENT_NAMING;
                control->mTutorialDogIndex = 0;
                control->mStep = FIELD_STEP_END_FIELD;
                control->mStateFrames = 0;
                control->mExitCode = FIELD_EXIT_EVENT_DOG;
                started = TRUE;
                SetDogSettleProgress(firstDog, 2);
                ClearDogTrickSlot(firstDog, 0);
                SetDogSavePending(firstDog);
            } else if (progress == 4) {
                control->mTutorialStep = TUTORIAL_STEP_TRICK_LESSON_START;
                control->mTutorialEventKind = TUTORIAL_EVENT_TRICK_LESSON;
                control->mTutorialDogIndex = 0;
                control->mStep = FIELD_STEP_END_FIELD;
                control->mStateFrames = 0;
                control->mExitCode = FIELD_EXIT_EVENT_DOG;
                started = TRUE;
            }
        }
    } else {
        newDog = -1;
        for (i = 0; i < 3; i++) {
            dog = GetDogObject(i);
            if (dog != NULL) {
                GetDogSaveData(dog);
                if (GetDogSettleProgress(dog) == DOG_SETTLE_STAGE_NONE) {
                    newDog = i;
                    break;
                }
            }
        }
        if (newDog >= 0) {
            control->mTutorialStep = TUTORIAL_STEP_HOME_START;
            control->mTutorialEventKind = TUTORIAL_EVENT_NONE;
            control->mTutorialDogIndex = newDog;
            started = TRUE;
            RequestFieldState(control, FIELD_STATE_TUTORIAL);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
        } else {
            resumeDog = -1;
            for (j = 0; j < 3; j++) {
                otherDog = GetDogObject(j);
                if (otherDog != NULL) {
                    GetDogSaveData(otherDog);
                    if (GetDogSettleProgress(otherDog) == 2) {
                        resumeDog = j;
                        break;
                    }
                }
            }
            if (resumeDog >= 0) {
                control->mTutorialStep = TUTORIAL_STEP_NAMING_START;
                control->mTutorialEventKind = TUTORIAL_EVENT_NAMING;
                control->mTutorialDogIndex = resumeDog;
                control->mStep = FIELD_STEP_END_FIELD;
                control->mStateFrames = 0;
                control->mExitCode = FIELD_EXIT_EVENT_DOG;
                started = TRUE;
            }
        }
    }
    return started;
}

void AddStarterItems(void) {
    struct DogSaveData *dogData;
    struct ItemKey item;

    dogData = GetDogSaveData(GetDogObject(gFieldControl->mTutorialDogIndex));
    item.mKind = 0;
    item.mItemId = ITEM_KIND_RECORD_WHITE;
    AddItem(&item, 1);
    item.mKind = 0;
    item.mItemId = ITEM_KIND_VIDEO_1;
    AddItem(&item, 1);
    item.mKind = 0;
    item.mItemId = ITEM_KIND_VIDEO_2;
    AddItem(&item, 1);
    item.mKind = 0;
    item.mItemId = ITEM_KIND_VIDEO_3;
    AddItem(&item, 1);
    item.mKind = 0;
    item.mItemId = ITEM_KIND_VIDEO_4;
    AddItem(&item, 1);
    item.mKind = 0;
    item.mItemId = ITEM_KIND_VIDEO_5;
    AddItem(&item, 1);
    item.mKind = 0;
    item.mItemId = ITEM_KIND_VIDEO_6;
    AddItem(&item, 1);
    item.mKind = 0;
    item.mItemId = ITEM_KIND_WATER;
    AddItem(&item, 1);
    item.mKind = 0;
    item.mItemId = ITEM_KIND_FOOD_A;
    AddItem(&item, 1);
    item.mKind = 0;
    item.mItemId = ITEM_KIND_TENNIS_BALL;
    AddItem(&item, 1);
    switch (dogData->mSex) {
        case 1:
            item.mKind = 1;
            item.mItemId = ACCESSORY_ID_COLLER_F;
            break;
        default:
            item.mKind = 1;
            item.mItemId = ACCESSORY_ID_COLLER_E;
            break;
    }
    AddItem(&item, 1);
    item.mKind = 0;
    item.mItemId = ITEM_KIND_BUBBLE;
    AddItem(&item, 1);
}
