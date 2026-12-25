#include "Save/save_time_stamps.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_item_load_request.h"
#include "Field/field_item_return.h"
#include "Wireless/net_connect_states.h"
#include "Walk/walk_map_route.h"
#include "House/bath_body_washing.h"
#include "Item/brush_item.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"
#include "System/clock_and_touch.h"

#define NEXT_ACTIVITY_QUIT 1
#define NEXT_ACTIVITY_AGILITY 6
#define NEXT_ACTIVITY_DONE 9
#define NEXT_ACTIVITY_WALK_PARK 0xe
#define NEXT_ACTIVITY_DISCOUNT_SHOP 0x12
#define NEXT_ACTIVITY_WALK_MEET 0x15

u16 *GetBathOrBrushingMessageInsert(s32 tag, s32 variant) {
    u16 *text;

    text = NULL;
    if (tag == 0x30002) {
        text = GetDogSaveData(GetDogObject(gFieldSetup->mDogIndex))->mName;
    }
    return text;
}

void UpdateBathFieldState(struct FieldControl *control) {
    s32 phase;
    s32 step;
    s32 modeChoice;
    s32 itemId;

    phase = control->mStep;
    switch (phase) {
        default:
        case FIELD_STEP_END_FIELD:
            return;
        case FIELD_STEP_ENTER:
            if (TryFinishFieldEnter(control)) {
                control->mRunStep = 0;
            }
            return;
        case FIELD_STEP_MAIN:
            step = control->mRunStep;
            switch (step) {
                default:
                    return;
                case 0:
                    if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                        control->mStep = FIELD_STEP_END_FIELD;
                        control->mStateFrames = 0;
                        control->mExitCode = FIELD_EXIT_HOME;
                        return;
                    }
                    if (IsBathCompleteTimerDone()) {
                        control->mRunStep = 1;
                        control->mStateFrames = 0;
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xdba, 0, GetBathOrBrushingMessageInsert, TRUE);
                        gFieldControl->mFlags &= ~FIELD_FLAG_TOUCH;
                        return;
                    }
                    modeChoice = GetShowerModeChoice();
                    itemId = ITEM_KIND_NONE;
                    if (modeChoice != 1) {
                        if (modeChoice == 2) {
                            itemId = ITEM_KIND_SPONGE;
                        }
                    } else {
                        itemId = 0x6f;
                    }
                    if (itemId == ITEM_KIND_NONE) {
                        return;
                    }
                    if (control->mItemId == itemId) {
                        return;
                    }
                    ResetFieldItem(control);
                    control->mItemId = itemId;
                    RequestFieldItemLoad(control);
                    return;
                case 1:
                    if (!gMessageWindow->mIsClosed) {
                        return;
                    }
                    control->mStep = FIELD_STEP_END_FIELD;
                    control->mStateFrames = 0;
                    control->mExitCode = FIELD_EXIT_HOME;
                    return;
            }
            break;
    }
}

void UpdateBrushingFieldState(struct FieldControl *control) {
    s32 phase;
    s32 step;
    struct ItemManager *itemManager;
    struct ItemObject *brush;

    phase = control->mStep;
    switch (phase) {
        default:
        case FIELD_STEP_END_FIELD:
            return;
        case FIELD_STEP_ENTER:
            if (TryFinishFieldEnter(control)) {
                control->mRunStep = 0;
            }
            return;
        case FIELD_STEP_MAIN:
            step = control->mRunStep;
            switch (step) {
                default:
                    return;
                case 0:
                    itemManager = gItemManager;
                    brush = itemManager->mItemCount <= 0 ? NULL : itemManager->mItems[0];
                    if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                        control->mStep = FIELD_STEP_END_FIELD;
                        control->mStateFrames = 0;
                        control->mExitCode = FIELD_EXIT_HOME;
                        return;
                    }
                    if (!IsBrushedDogClean(brush)) {
                        return;
                    }
                    control->mRunStep = 1;
                    control->mStateFrames = 0;
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xdba, 0, GetBathOrBrushingMessageInsert, TRUE);
                    gFieldControl->mFlags &= ~FIELD_FLAG_TOUCH;
                    return;
                case 1:
                    if (!gMessageWindow->mIsClosed) {
                        return;
                    }
                    control->mStep = FIELD_STEP_END_FIELD;
                    control->mStateFrames = 0;
                    control->mExitCode = FIELD_EXIT_HOME;
                    return;
            }
            break;
    }
}

void NopWalkModeWork(void) {}

static inline void SetWalkNpcRecord_inline(s16 slot, s16 record, s32 value) {
    gWalkData->mNpcRecordIndices[slot] = record;
    gWalkData->mNpcLevels[slot] = value;
}

static inline void WriteDogWalkTime_inline(struct TimeStamp *stamp) {
    WriteTimeStamp(stamp, &gClockAndTouch->mDate, &gClockAndTouch->mTime);
}

void UpdateWalkModeWorkRunning(struct WalkModeWork *work) {
    s32 exitCode;
    s32 meetValue;
    void *dog;
    s16 index;
    s8 npc;
    u8 meetNpcs[3];
    s32 level;
    s32 meetLevel;

    exitCode = gFieldControl->mExitCode;
    switch (exitCode) {
        case FIELD_EXIT_HOME:
            work->mState = 1;
            work->mDone = TRUE;
            work->mNextActivity = NEXT_ACTIVITY_QUIT;
            return;
        case FIELD_EXIT_DONE:
            work->mState = 1;
            work->mDone = TRUE;
            work->mNextActivity = NEXT_ACTIVITY_DONE;
            dog = GetDogObject(gFieldSetup->mDogIndex);
            WriteDogWalkTime_inline(&GetDogSaveData(dog)->mWalkStamp);
            SetDogSavePending(dog);
            return;
        case FIELD_EXIT_WALK_PARK:
            work->mState = 1;
            work->mDone = TRUE;
            work->mNextActivity = NEXT_ACTIVITY_WALK_PARK;
            for (index = 0; index < 2; index++) {
                GetWalkPairNpc(index, &npc, &level);
                SetWalkNpcRecord_inline(index, npc, level);
            }
            SetWalkRoadId(-1);
            return;
        case FIELD_EXIT_AGILITY:
            work->mState = 1;
            work->mDone = TRUE;
            work->mNextActivity = NEXT_ACTIVITY_AGILITY;
            return;
        case FIELD_EXIT_DISCOUNT_SHOP:
            work->mState = 1;
            work->mDone = TRUE;
            work->mNextActivity = NEXT_ACTIVITY_DISCOUNT_SHOP;
            return;
        case FIELD_EXIT_WALK_MEET:
            work->mState = 1;
            work->mDone = TRUE;
            work->mNextActivity = NEXT_ACTIVITY_WALK_MEET;
            GetWalkMeetNpc(meetNpcs, &meetLevel);
            SetWalkRoadId(GetWalkMapRoadAreaWrapper());
            meetValue = meetLevel;
            gWalkData->mNpcRecordIndices[0] = meetNpcs[0];
            gWalkData->mNpcLevels[0] = meetValue;
            gWalkData->mNpcRecordIndices[1] = -1;
            gWalkData->mNpcLevels[1] = 1;
            return;
    }
}
