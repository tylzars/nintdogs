#include "main/code_020e8bd4.h"
#include "code_020033f8.h"
#include "code_0206cbc4.h"
#include "code_020a5ee4.h"
#include "code_020b9384.h"
#include "code_020c2124.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e0524.h"
#include "main/code_020e8aac.h"
#include "main/code_020e9868.h"
#include "main/code_020f8f04.h"
#include "main/code_0210531c.h"
#include "main/code_0210a4f4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "main/data_02131330.h"
#include "main/code_020d44f4.h"
#include "main/code_020ee564.h"
#include "code_020a60fc.h"

#define KENNEL_WORK_PICK_DOG 0xf00
#define KENNEL_WORK_SAVING 0xf01
static inline struct ItemObject *GetNewItemObject_inline(s32 itemIndex) {
    return itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
}

void UpdateNewItemStep(struct FieldControl *control) {
    struct ItemObject *object;
    s32 step;
    s32 mode;
    struct ItemPickEntry *walkFind;
    s32 findItemId;
    struct NetPartnerData *partner;
    const struct ItemPickEntry *itemIds;
    s32 itemId;

    object = GetNewItemObject_inline(control->mItemIndex);
    step = control->mNewItemStep;
    switch (step) {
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
            mode = gFieldSetup->mMode;
            switch (mode) {
                case FIELD_MODE_WALK:
                    walkFind = GetWalkFoundItem();
                    findItemId = walkFind->mId;
                    control->mNewItem.mKind = walkFind->mKind;
                    control->mNewItem.mItemId = findItemId;
                    CollectWalkFind();
                    break;
                case FIELD_MODE_NET_PLAY:
                    partner = gNetPartnerData;
                    control->mNewItem = partner->mItem;
                    break;
                default:
                    itemIds = GetItemBoxContents(object);
                    itemId = itemIds->mId;
                    control->mNewItem.mKind = itemIds->mKind;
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
                AddItem(&control->mNewItem.mKind, 1);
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
    s32 phase;

    phase = control->mStep;
    switch (phase) {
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
    s32 phase;
    s32 step;

    phase = control->mStep;
    switch (phase) {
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
    s32 state;
    s32 choice;
    s32 freeSlot;
    u16 slot;

    state = work->mState;
    switch (state) {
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

u16 *GetWalkMeetMessageInsert(s32 tag, s32 variant) {
    u16 *text;
    s32 guestSlot;
    s16 i;
    struct FieldDogSlot *slotAddress;
    s32 flags;
    struct MessageFile *messageFile;
    void *dog;

    text = NULL;
    slotAddress = gFieldSetup->mDogSlots;
    guestSlot = -1;
    for (i = 0; i < 3; i++) {
        flags = slotAddress->mFlags;
        if ((flags & FIELD_DOG_PRESENT) != 0 && (flags & FIELD_DOG_GUEST) != 0) {
            guestSlot = i;
            break;
        }
        slotAddress++;
    }
    if (tag != 0x30000) {
        if (tag == 0x30002) {
            dog = NULL;
            switch (variant) {
                case 0:
                    dog = GetDogObject(gFieldSetup->mDogIndex);
                    break;
                case 1:
                    dog = GetDogObject(guestSlot);
                    break;
            }
            text = GetDogSaveData(dog)->mName;
        }
    } else if (variant == 1) {
        messageFile = gMessageFiles->mMessages[13];
        text = GetMessageTextById(
            messageFile,
            ((struct NpcDogEntry *) gNpcDogs)[GetWalkNpcEntry(gWalkData->mNpcRecordIndices[0])->mNpcDogIndex]
                .mNameMessageId,
            1);
    }
    return text;
}

void UpdateWalkMeetFieldState(struct FieldControl *control) {
    s32 guestSlot;
    s16 i;
    struct FieldDogSlot *slot;
    s32 flags;
    s32 phase;
    s32 step;
    s32 relation;
    s32 record;
    struct FieldControl *fieldControl;
    struct FieldControl *inputControl;
    BOOL finished;
    s32 keepPress;
    s32 firstResult;
    s32 lateResult;
    s32 meetResult;
    struct NpcMessageId message;

    guestSlot = -1;
    slot = gFieldSetup->mDogSlots;
    for (i = 0; i < 3; i++) {
        flags = slot->mFlags;
        if ((flags & FIELD_DOG_PRESENT) != 0 && (flags & FIELD_DOG_GUEST) != 0) {
            guestSlot = i;
            break;
        }
        slot++;
    }
    phase = control->mStep;
    switch (phase) {
        default:
        case FIELD_STEP_END_FIELD:
            return;
        case FIELD_STEP_ENTER:
            if (!TryFinishFieldEnter(control)) {
                return;
            }
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd48, 0, GetWalkMeetMessageInsert, FALSE);
            return;
        case FIELD_STEP_MAIN:
            step = control->mWalkMeetStep;
            switch (step) {
                case WALK_MEET_STEP_START:
                    if (!gMessageWindow->mIsClosed) {
                        return;
                    }
                    GetDogObject(guestSlot);
                    relation = gFieldSetup->mDogSlots[(s16) guestSlot].mReactionLevel;
                    switch (relation) {
                        default:
                            if (relation == 2) {
                                OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd49, 0, GetWalkMeetMessageInsert, FALSE);
                            }
                            break;
                        case 1:
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd4a, 0, GetWalkMeetMessageInsert, FALSE);
                            break;
                        case 0:
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd4b, NULL, GetWalkMeetMessageInsert, NULL);
                            break;
                    }
                    control->mWalkMeetStep = WALK_MEET_STEP_TALK;
                    control->mStateFrames = 0;
                    record = gWalkData->mNpcRecordIndices[0];
                    PickNpcMessage(&message, record, GetDogObject(gFieldSetup->mDogIndex));
                    OpenMessageWindow(MESSAGE_FILE_WALKING, message.mMessageId, message.mVariant, GetNpcMessageTagText,
                                      FALSE);
                    return;
                case WALK_MEET_STEP_TALK:
                    if (!gMessageWindow->mIsClosed) {
                        return;
                    }
                    control->mWalkMeetStep = WALK_MEET_STEP_SHOW_BACK;
                    control->mStateFrames = 0;
                    fieldControl = gFieldControl;
                    fieldControl->mFlags |= FIELD_FLAG_TOUCH;
                    inputControl = gFieldControl;
                    inputControl->mFlags |= FIELD_FLAG_HEARING;
                    return;
                case WALK_MEET_STEP_SHOW_BACK:
                    control->mWalkMeetStep = WALK_MEET_STEP_WAIT_END;
                    control->mStateFrames = 0;
                    gConsole->mKeep.mBackButtonBlocked = FALSE;
                    StartKeepBackSlideIn();
                    return;
                case WALK_MEET_STEP_WAIT_END:
                    finished = FALSE;
                    keepPress = gConsole->mKeepPressDone;
                    if (!IsDogMeetResultOpen() && control->mMeetResult == 3) {
                        control->mMeetResult = CloseDogMeetResult();
                        firstResult = control->mMeetResult;
                        switch (firstResult) {
                            case 1:
                                break;
                            default:
                                if (firstResult == 2) {
                                    SetMusicMode(MUSIC_MODE_MEET_RESULT_2);
                                }
                                break;
                            case 0:
                                SetMusicMode(MUSIC_MODE_MEET_RESULT_0);
                                break;
                        }
                    }
                    control->mStateFrames++;
                    if (control->mStateFrames >= 0x708) {
                        finished = TRUE;
                    } else if (keepPress == KEEP_PRESS_BACK) {
                        finished = TRUE;
                    }
                    if (!finished) {
                        return;
                    }
                    control->mWalkMeetStep = WALK_MEET_STEP_RESULT;
                    control->mStateFrames = 0;
                    if (control->mMeetResult == 3) {
                        control->mMeetResult = CloseDogMeetResult();
                        lateResult = control->mMeetResult;
                        switch (lateResult) {
                            case 1:
                                break;
                            default:
                                if (lateResult == 2) {
                                    SetMusicMode(MUSIC_MODE_MEET_RESULT_2);
                                }
                                break;
                            case 0:
                                SetMusicMode(MUSIC_MODE_MEET_RESULT_0);
                                break;
                        }
                    }
                    StartKeepBackSlideOut();
                    AddWalkMeetStepGain(control->mMeetResult);
                    meetResult = control->mMeetResult;
                    switch (meetResult) {
                        default:
                            return;
                        case 2:
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd4c, 0, GetWalkMeetMessageInsert, FALSE);
                            return;
                        case 1:
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd4d, NULL, GetWalkMeetMessageInsert, NULL);
                            return;
                        case 0:
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd4e, NULL, GetWalkMeetMessageInsert, NULL);
                            return;
                    }
                    break;
                case WALK_MEET_STEP_RESULT:
                    if (gMessageWindow->mIsClosed) {
                        control->mStep = FIELD_STEP_END_FIELD;
                        control->mStateFrames = 0;
                        control->mExitCode = FIELD_EXIT_DONE;
                    }
                    return;
                default:
                    return;
            }
            break;
    }
}

void StoreNetPartnerData(struct DogSaveData *dogData, struct ItemKey *item) {
    struct NetPartnerData *partner;

    MIi_CpuCopy16(dogData, gNetPartnerData, 0x260c);
    partner = gNetPartnerData;
    partner->mItem = *item;
}

BOOL HasNetPartnerItem(void) {
    return gNetPartnerData->mItem.mKind != -1;
}
