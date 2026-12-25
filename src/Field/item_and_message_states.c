#include "Field/item_and_message_states.h"
#include "System/game_heap_helpers.h"
#include "System/frame_loop_and_fading.h"
#include "Camera/field_camera_creation.h"
#include "DogCamera/dog_camera_requests.h"
#include "Item/item_box_opening.h"
#include "Save/save_block_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_loading.h"
#include "Field/field_state_control.h"
#include "Field/field_state_entry.h"
#include "Field/field_item_return.h"
#include "main/code_020e8aac.h"
#include "House/home_field_states.h"
#include "Contest/agility_map_scene.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "Menu/message_window_slides.h"
#include "Item/item_object_manager.h"

#define KENNEL_WORK_PICK_DOG 0xf00
#define KENNEL_WORK_SAVING 0xf01

static inline struct ItemObject *GetNewItemObject_inline(s32 itemIndex) {
    return itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
}

void UpdateNewItemStep(struct FieldControl *control) {
    struct ItemObject *object;
    struct ItemPickEntry *found;
    s32 foundId;
    struct NetPartnerData *partner;
    const struct ItemPickEntry *contents;
    s32 itemId;

    object = GetNewItemObject_inline(control->mItemIndex);
    switch (control->mNewItemStep) {
        case NEW_ITEM_STEP_WAIT_DOG:
            if (!IsBringingDogWaiting()) {
                return;
            }
            control->mNewItemStep = NEW_ITEM_STEP_OPEN_BOX;
            if (gFieldSetup->mMode != FIELD_MODE_NET_PLAY) {
                OpenMessageWindow(MESSAGE_FILE_MAIN, 0xce5, 0, GetNewItemMessageInsert, FALSE);
                return;
            }
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xcfa, 0, GetNewItemMessageInsert, FALSE);
            return;
        case NEW_ITEM_STEP_OPEN_BOX:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            switch (gFieldSetup->mMode) {
                case FIELD_MODE_WALK:
                    found = GetWalkFoundItem();
                    foundId = found->mId;
                    control->mNewItem.mKind = found->mKind;
                    control->mNewItem.mItemId = foundId;
                    CollectWalkFind();
                    break;
                case FIELD_MODE_NET_PLAY:
                    partner = gNetPartnerData;
                    control->mNewItem = partner->mItem;
                    break;
                default:
                    contents = GetItemBoxContents(object);
                    itemId = contents->mId;
                    control->mNewItem.mKind = contents->mKind;
                    control->mNewItem.mItemId = itemId;
                    break;
            }
            control->mNewItemStep = NEW_ITEM_STEP_SHOW;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xce7, 0, GetNewItemMessageInsert, FALSE);
            EmitItemBoxOpenEffects(object);
            ResetFieldItem(control);
            PlayJingleAndLowerMusic(MUSIC_SEQ_NEW_ITEM_JINGLE, 0x7f);
            return;
        case NEW_ITEM_STEP_SHOW:
            if (gMessageWindow->mIsClosed) {
                control->mNewItemStep = NEW_ITEM_STEP_END;
            }
            return;
        case NEW_ITEM_STEP_END:
            if (gFieldSetup->mMode != FIELD_MODE_WALK) {
                RequestFieldState(control, FIELD_STATE_HOME);
                ResetHomeButtons();
            } else {
                RequestFieldState(control, FIELD_STATE_WALK_MAP);
            }
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            FinishDogBringing();
            if (gFieldSetup->mMode != FIELD_MODE_NET_PLAY) {
                AddItem(&control->mNewItem, 1);
            }
            control->mNewItem.mKind = -1;
            control->mNewItem.mItemId = -1;
            if (gFieldSetup->mMode == FIELD_MODE_WALK) {
                return;
            }
            RequestDogCameraMode(&GetFieldCamera()->mDogCamera, DOG_CAMERA_MODE_DEFAULT);
            return;
        default:
            return;
    }
}

void UpdateNewItemFieldState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            UpdateNewItemStep(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

u16 *GetVoiceMessageInsert(s32 tag, s32 variant) {
    u16 *text;

    text = NULL;
    if (tag == 0x30000) {
        text = FindFriendByDogOwner(GetDogSaveData(GetDogObject(gFieldSetup->mGuestDogIndex)))->mProfile.mNickName;
    }
    return text;
}

void UpdateVoiceMessageFieldState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            if (TryFinishFieldEnter(control)) {
                control->mRunStep = 0;
            }
            return;
        case FIELD_STEP_MAIN:
            switch (control->mRunStep) {
                default:
                    return;
                case 0:
                    if (!gMessageWindow->mIsClosed) {
                        return;
                    }
                    control->mRunStep = 1;
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xcfc, NULL, GetVoiceMessageInsert, NULL);
                    PlayMessageVoice();
                    return;
                case 1:
                    if (!gMessageWindow->mIsClosed) {
                        return;
                    }
                    RequestFieldState(control, FIELD_STATE_HOME);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    StopPartnerVoice();
                    return;
            }
            break;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            control->mRunStep = 0;
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void NopKennelModeWork(void) {}

void UpdateKennelModeWork(struct FieldModeWork *work) {
    s32 choice;
    s32 freeSlot;
    u16 slot;

    switch (work->mState) {
        default:
            return;
        case FIELD_WORK_STATE_START:
            if (AreBrightnessFadesClear()) {
                work->mState = KENNEL_WORK_PICK_DOG;
                work->mStateFrames = 0;
            }
            return;
        case KENNEL_WORK_PICK_DOG:
            if (work->mChosenDogIndex == -1) {
                return;
            }
            work->mStateFrames = 0;
            choice = work->mChosenDogIndex;
            if (choice == -3) {
                work->mNextActivity = 0x17;
            } else if (choice >= 0) {
                work->mNextActivity = 9;
            } else {
                work->mNextActivity = 1;
            }
            if (work->mChosenDogIndex >= 0) {
                work->mState = KENNEL_WORK_SAVING;
                OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_SAVING, NULL, NULL, NULL);
                return;
            }
            work->mState = FIELD_WORK_STATE_DONE;
            work->mDone = TRUE;
            return;
        case KENNEL_WORK_SAVING:
            work->mStateFrames++;
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_WAIT) {
                return;
            }
            if (work->mStateFrames < 0x3c) {
                return;
            }
            freeSlot = FindFreeDogSlot();
            AddDog(gFieldWork->mDogs[work->mChosenDogIndex], freeSlot);
            WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
            slot = freeSlot;
            WriteSaveEntryFooter(SAVE_BLOCK_DOG, slot, 0);
            StartSaveQueue();
            QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
            QueueSaveEntry(SAVE_BLOCK_DOG, slot, 0, 1);
            WaitSaveQueue();
            work->mState = FIELD_WORK_STATE_DONE;
            work->mDone = TRUE;
            CloseMessageWindow();
            return;
    }
}

struct FieldModeWork *CreateKennelModeWork(NNSFndHeapHandle heap) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x1c);
    InitFieldModeWork(work);
    work->mKind = FIELD_WORK_KIND_KENNEL;
    work->mUpdate = UpdateKennelModeWork;
    work->mCallback = NopKennelModeWork;
    work->mTimer = 0;
    return work;
}
