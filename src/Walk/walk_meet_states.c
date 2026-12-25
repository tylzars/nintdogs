#include "Walk/walk_meet_states.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_state_control.h"
#include "Wireless/net_play_run.h"
#include "Menu/kept_button_slides.h"
#include "Walk/npc_dog_messages.h"
#include "Walk/walk_map_route.h"
#include "Dog/npc_dog_table.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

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
    s32 relation;
    s32 record;
    BOOL finished;
    s32 keepPress;
    s32 firstResult;
    s32 lateResult;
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
    switch (control->mStep) {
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
            switch (control->mWalkMeetStep) {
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
                    gFieldControl->mFlags |= FIELD_FLAG_TOUCH;
                    gFieldControl->mFlags |= FIELD_FLAG_HEARING;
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
                    switch (control->mMeetResult) {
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
