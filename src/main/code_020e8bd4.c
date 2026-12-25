#include "main/code_020e8bd4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020b9384.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a2428.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e0524.h"
#include "main/code_020e42f4.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020e9868.h"
#include "main/code_020f8f04.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/code_021099f4.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109f60.h"
#include "main/code_0210b1c0.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "main/data_02131330.h"

#define KENNEL_WORK_PICK_DOG 0xf00
#define KENNEL_WORK_SAVING 0xf01
static inline struct ItemObject *GetNewItemObject_inline(s32 itemIndex) {
    return itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
}

void UpdateNewItemStep(struct Unk0203b934_108 *control) {
    struct ItemObject *object;
    s32 step;
    s32 mode;
    struct ItemPickEntry *walkFind;
    s32 findItemId;
    struct NetPartnerData *partner;
    const struct ItemPickEntry *itemIds;
    s32 itemId;

    object = GetNewItemObject_inline(control->mUnk_7a);
    step = control->mUnk_102;
    switch (step) {
        case 0:
            if (IsBringingDogWaiting() == 0) {
                return;
            }
            control->mUnk_102 = 1;
            if (gFieldSetup->mUnk_00 != 0xb) {
                OpenMessageWindow(2, 0xce5, 0, GetNewItemMessageInsert, 0);
                return;
            }
            OpenMessageWindow(2, 0xcfa, 0, GetNewItemMessageInsert, 0);
            return;
        case 1:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            mode = gFieldSetup->mUnk_00;
            switch (mode) {
                case 9:
                    walkFind = GetWalkFoundItem();
                    findItemId = walkFind->mId;
                    control->mUnk_104.mUnk_00 = walkFind->mKind;
                    control->mUnk_104.mUnk_02 = findItemId;
                    CollectWalkFind();
                    break;
                case 0xb:
                    partner = gNetPartnerData;
                    control->mUnk_104 = partner->mItem;
                    break;
                default:
                    itemIds = GetItemBoxContents(object);
                    itemId = itemIds->mId;
                    control->mUnk_104.mUnk_00 = itemIds->mKind;
                    control->mUnk_104.mUnk_02 = itemId;
                    break;
            }
            control->mUnk_102 = 2;
            OpenMessageWindow(2, 0xce7, 0, GetNewItemMessageInsert, 0);
            EmitItemBoxOpenEffects(object);
            ResetFieldItem(control);
            PlayJingleAndLowerMusic(0x1d, 0x7f);
            return;
        case 2:
            if (gMessageWindow->mIsClosed != 0) {
                control->mUnk_102 = 3;
            }
            return;
        case 3:
            if (gFieldSetup->mUnk_00 != 9) {
                RequestFieldState(control, 2);
                ResetHomeButtons();
            } else {
                RequestFieldState(control, 0x2a);
            }
            StartFieldLeave(control, 0);
            FinishDogBringing();
            if (gFieldSetup->mUnk_00 != 0xb) {
                AddItem(&control->mUnk_104.mUnk_00, 1);
            }
            control->mUnk_104.mUnk_00 = -1;
            control->mUnk_104.mUnk_02 = -1;
            if (gFieldSetup->mUnk_00 == 9) {
                return;
            }
            RequestDogCameraMode(&GetFieldCamera()->mDogCamera, 1);
            return;
        default:
            return;
    }
}

void UpdateNewItemFieldState(struct Unk0203b934_108 *control) {
    s32 phase;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            UpdateNewItemStep(control);
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

u16 *GetVoiceMessageInsert(s32 tag, s32 a1) {
    u16 *text;

    text = NULL;
    if (tag == 0x30000) {
        text = FindFriendByDogOwner(GetDogSaveData(GetDogObject(gFieldSetup->mUnk_1c)))->mUnk_00.mNickName;
    }
    return text;
}

void UpdateVoiceMessageFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    s32 step;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            if (TryFinishFieldEnter(control) != 0) {
                control->mUnk_2a = 0;
            }
            return;
        case 1:
            step = control->mUnk_2a;
            switch (step) {
                default:
                    return;
                case 0:
                    if (gMessageWindow->mIsClosed == 0) {
                        return;
                    }
                    control->mUnk_2a = 1;
                    OpenMessageWindow(2, 0xcfc, NULL, GetVoiceMessageInsert, NULL);
                    PlayMessageVoice();
                    return;
                case 1:
                    if (gMessageWindow->mIsClosed == 0) {
                        return;
                    }
                    RequestFieldState(control, 2);
                    StartFieldLeave(control, 0);
                    StopPartnerVoice();
                    return;
            }
            break;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            control->mUnk_2a = 0;
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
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
        case 0:
            if (AreBrightnessFadesClear() != 0) {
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
                OpenMessageWindow(0, 0x4b0, NULL, NULL, NULL);
                return;
            }
            work->mState = 1;
            work->mDone = 1;
            return;
        case KENNEL_WORK_SAVING:
            work->mStateFrames++;
            if (gMessageWindow->mState != 2) {
                return;
            }
            if (work->mStateFrames < 0x3c) {
                return;
            }
            freeSlot = FindFreeDogSlot();
            AddDog(data_02159e74->mUnk_24[work->mChosenDogIndex], freeSlot);
            WriteSaveEntryFooter(0, 0, 0);
            slot = freeSlot;
            WriteSaveEntryFooter(1, slot, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            QueueSaveEntry(1, slot, 0, 1);
            WaitSaveQueue();
            work->mState = 1;
            work->mDone = 1;
            CloseMessageWindow();
            return;
    }
}

struct FieldModeWork *CreateKennelModeWork(NNSFndHeapHandle heap) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x1c);
    InitFieldModeWork(work);
    work->mKind = 0xe;
    work->mUpdate = UpdateKennelModeWork;
    work->mCallback = NopKennelModeWork;
    work->mTimer = 0;
    return work;
}

u16 *GetWalkMeetMessageInsert(s32 tag, s32 variant) {
    u16 *text;
    s32 guestSlot;
    s16 i;
    struct Unk020d9938C *slotAddress;
    s32 flags;
    struct Unk020cb9f8 *messageFile;
    void *dog;

    text = NULL;
    slotAddress = gFieldSetup->mUnk_20;
    guestSlot = -1;
    for (i = 0; i < 3; i++) {
        flags = slotAddress->mUnk_00;
        if ((flags & 1) != 0 && (flags & 2) != 0) {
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
                    dog = GetDogObject(gFieldSetup->mUnk_0e);
                    break;
                case 1:
                    dog = GetDogObject(guestSlot);
                    break;
            }
            text = GetDogSaveData(dog)->mName;
        }
    } else if (variant == 1) {
        messageFile = gMessageFiles->mUnk_04[13];
        text = GetMessageTextById(
            messageFile,
            ((struct NpcDogEntry *) gNpcDogs)[GetWalkNpcEntry(gWalkData->mNpcRecordIndices[0])->mNpcDogIndex]
                .mNameMessageId,
            1);
    }
    return text;
}

void UpdateWalkMeetFieldState(struct Unk0203b934_108 *control) {
    s32 guestSlot;
    s16 i;
    struct Unk020d9938C *slot;
    s32 flags;
    s32 phase;
    s32 step;
    s32 relation;
    s32 record;
    struct Unk0203b934_108 *fieldControl;
    struct Unk0203b934_108 *inputControl;
    s32 finished;
    s32 keepPress;
    s32 firstResult;
    s32 lateResult;
    s32 meetResult;
    struct NpcMessageId message;

    guestSlot = -1;
    slot = gFieldSetup->mUnk_20;
    for (i = 0; i < 3; i++) {
        flags = slot->mUnk_00;
        if ((flags & 1) != 0 && (flags & 2) != 0) {
            guestSlot = i;
            break;
        }
        slot++;
    }
    phase = control->mUnk_2e;
    switch (phase) {
        default:
        case 2:
            return;
        case 0:
            if (TryFinishFieldEnter(control) == 0) {
                return;
            }
            OpenMessageWindow(2, 0xd48, 0, GetWalkMeetMessageInsert, 0);
            return;
        case 1:
            step = control->mUnk_108;
            switch (step) {
                case 0:
                    if (gMessageWindow->mIsClosed == 0) {
                        return;
                    }
                    GetDogObject(guestSlot);
                    relation = gFieldSetup->mUnk_20[(s16) guestSlot].mUnk_10;
                    switch (relation) {
                        default:
                            if (relation == 2) {
                                OpenMessageWindow(2, 0xd49, 0, GetWalkMeetMessageInsert, 0);
                            }
                            break;
                        case 1:
                            OpenMessageWindow(2, 0xd4a, 0, GetWalkMeetMessageInsert, 0);
                            break;
                        case 0:
                            OpenMessageWindow(2, 0xd4b, NULL, GetWalkMeetMessageInsert, NULL);
                            break;
                    }
                    control->mUnk_108 = 1;
                    control->mUnk_30 = 0;
                    record = gWalkData->mNpcRecordIndices[0];
                    PickNpcMessage(&message, record, GetDogObject(gFieldSetup->mUnk_0e));
                    OpenMessageWindow(7, message.mMessageId, message.mVariant, GetNpcMessageTagText, 0);
                    return;
                case 1:
                    if (gMessageWindow->mIsClosed == 0) {
                        return;
                    }
                    control->mUnk_108 = 2;
                    control->mUnk_30 = 0;
                    fieldControl = data_02159e94;
                    fieldControl->mUnk_20 |= 1;
                    inputControl = data_02159e94;
                    inputControl->mUnk_20 |= 2;
                    return;
                case 2:
                    control->mUnk_108 = 3;
                    control->mUnk_30 = 0;
                    gConsole->mKeep.mBackButtonBlocked = 0;
                    StartKeepBackSlideIn();
                    return;
                case 3:
                    finished = 0;
                    keepPress = gConsole->mKeepPressDone;
                    if (IsDogMeetResultOpen() == 0 && control->mUnk_10a == 3) {
                        control->mUnk_10a = CloseDogMeetResult();
                        firstResult = control->mUnk_10a;
                        switch (firstResult) {
                            case 1:
                                break;
                            default:
                                if (firstResult == 2) {
                                    SetMusicMode(7);
                                }
                                break;
                            case 0:
                                SetMusicMode(8);
                                break;
                        }
                    }
                    control->mUnk_30++;
                    if (control->mUnk_30 >= 0x708) {
                        finished = 1;
                    } else if (keepPress == 1) {
                        finished = 1;
                    }
                    if (finished == 0) {
                        return;
                    }
                    control->mUnk_108 = 4;
                    control->mUnk_30 = 0;
                    if (control->mUnk_10a == 3) {
                        control->mUnk_10a = CloseDogMeetResult();
                        lateResult = control->mUnk_10a;
                        switch (lateResult) {
                            case 1:
                                break;
                            default:
                                if (lateResult == 2) {
                                    SetMusicMode(7);
                                }
                                break;
                            case 0:
                                SetMusicMode(8);
                                break;
                        }
                    }
                    StartKeepBackSlideOut();
                    AddWalkMeetStepGain(control->mUnk_10a);
                    meetResult = control->mUnk_10a;
                    switch (meetResult) {
                        default:
                            return;
                        case 2:
                            OpenMessageWindow(2, 0xd4c, 0, GetWalkMeetMessageInsert, 0);
                            return;
                        case 1:
                            OpenMessageWindow(2, 0xd4d, NULL, GetWalkMeetMessageInsert, NULL);
                            return;
                        case 0:
                            OpenMessageWindow(2, 0xd4e, NULL, GetWalkMeetMessageInsert, NULL);
                            return;
                    }
                    break;
                case 4:
                    if (gMessageWindow->mIsClosed != 0) {
                        control->mUnk_2e = 2;
                        control->mUnk_30 = 0;
                        control->mUnk_100 = 2;
                    }
                    return;
                default:
                    return;
            }
            break;
    }
}

void StoreNetPartnerData(struct DogSaveData *dogData, struct Unk020e85f4B *item) {
    struct NetPartnerData *partner;

    MIi_CpuCopy16(dogData, gNetPartnerData, 0x260c);
    partner = gNetPartnerData;
    partner->mItem = *item;
}

BOOL HasNetPartnerItem(void) {
    return gNetPartnerData->mItem.mUnk_00 != -1;
}
