#include "main/code_020e42f4.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020f8f04.h"
#include "main/code_020d6808.h"
#include "main/code_020d44f4.h"
#include "main/code_020ee564.h"

#define NET_CONNECT_STEP_WAIT_HW_OFF 0
#define NET_CONNECT_STEP_ASK 1
#define NET_CONNECT_STEP_SHUT_DOWN 2
#define NET_CONNECT_STEP_LEAVE 3
#define NET_CONNECT_STEP_EXCHANGE 4
#define NET_CONNECT_STEP_WAIT_DONE 5

#pragma explicit_zero_data on
u16 gEmptyNetConnectText[2] = L"";
#pragma explicit_zero_data reset

#define NET_CONNECT_WORK_SEARCH 0x900
#define NET_CONNECT_WORK_RECEIVED 0x901
#define NET_CONNECT_WORK_GO_HOME 0x902
#define NET_CONNECT_WORK_SAVING 0x903
#define NET_CONNECT_WORK_FINISH 0x904
#define BATH_OR_BRUSHING_WORK_RUNNING 0xb00
#define WALK_WORK_RUNNING 0xc00

void UpdateWalkModeWork(struct WalkModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            work->mState = WALK_WORK_RUNNING;
            work->mStateFrames = 0;
            return;
        case WALK_WORK_RUNNING:
            UpdateWalkModeWorkRunning(work);
            return;
    }
}

struct FieldModeWork *CreateWalkModeWork(NNSFndHeapHandle heap) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x20);
    InitFieldModeWork(work);
    work->mKind = FIELD_WORK_KIND_WALK;
    work->mCallback = NopWalkModeWork;
    work->mUpdate = UpdateWalkModeWork;
    return work;
}

void NopBathOrBrushingModeWork(void) {}

void UpdateBathOrBrushingWorkRunning(struct BathOrBrushingModeWork *work) {
    struct DogObject *dog;
    s32 stat7;

    if (work->mStartStat7 < 0) {
        work->mStartStat7 = GetDogStat(GetDogObject(gFieldSetup->mDogIndex), DOG_STAT_CLEANLINESS);
    }
    if (gFieldControl->mExitCode != FIELD_EXIT_HOME) {
        return;
    }
    dog = GetDogObject(gFieldSetup->mDogIndex);
    if (work->mArgs) {
        stat7 = GetDogStat(dog, DOG_STAT_CLEANLINESS);
        if ((s16) (stat7 - work->mStartStat7) > 0) {
            work->mArgs->mRaisedStat7 = stat7;
        } else {
            work->mArgs->mRaisedStat7 = 0;
        }
    }
    work->mState = 1;
    work->mDone = TRUE;
    work->mNextActivity = 9;
}

void UpdateBathOrBrushingModeWork(struct BathOrBrushingModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            work->mState = BATH_OR_BRUSHING_WORK_RUNNING;
            work->mStateFrames = 0;
            return;
        case BATH_OR_BRUSHING_WORK_RUNNING:
            UpdateBathOrBrushingWorkRunning(work);
            return;
    }
}

struct BathOrBrushingModeWork *CreateBathOrBrushingModeWork(NNSFndHeapHandle heap, void *args) {
    struct BathOrBrushingModeWork *work;

    work = HeapAlloc(heap, sizeof(struct BathOrBrushingModeWork));
    InitFieldModeWork(work);
    work->mKind = 9;
    work->mCallback = NopBathOrBrushingModeWork;
    work->mUpdate = UpdateBathOrBrushingModeWork;
    work->mArgs = args;
    work->mStartStat7 = -1;
    return work;
}

void UpdateNetConnectFieldState(struct FieldControl *control) {
    s32 phase;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_MAIN:
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void NopNetConnectModeWork(void) {}

u16 *GetNetConnectMessageInsert(s32 tag, s32 variant) {
    u16 *text;
    void *dog;

    text = gEmptyNetConnectText;
    dog = GetDogObject(gFieldSetup->mDogIndex);
    switch (tag) {
        case 0x30002:
            text = GetDogSaveData(dog)->mName;
            break;
        case 0x30005:
            if (dog != NULL) {
                text = GetDogSexWord(GetDogSex(dog), variant);
            }
            break;
    }
    return text;
}

// Learns a trick from the partner's dog and takes in the item, friend record and voice.
void ApplyNetPartnerData(struct NetConnectModeWork *work) {
    struct NetFieldArgs *args;
    u8 *address;
    s32 senderKind;
    struct ProfileId *profile;
    struct VoiceClip *voice;
    s32 trickIndex;
    struct DogSaveData *dogData;
    struct NetData *data;
    struct ItemKey *item;
    u16 dogKind;
    void *dog;

    dogData = GetNetDataDog(gFieldWork->mReceivedNetData);
    item = GetNetDataItem(gFieldWork->mReceivedNetData);
    dog = GetDogObject(gFieldSetup->mDogIndex);
    trickIndex = LearnTrickFromDog(GetDogSaveData(dog), dogData);
    if (trickIndex >= 0) {
        SetDogSavePending(dog);
    }
    KeepOnlyTrick(dogData, trickIndex);
    StoreNetPartnerData(dogData, item);
    if (item->mKind != -1) {
        AddItem(item, 1);
    }
    AddFriendRecord(GetNetDataOwnerProfile(gFieldWork->mReceivedNetData));
    data = gFieldWork->mReceivedNetData;
    if (data->mVoice.mIsRecorded) {
        voice = gPartnerVoice;
        SetLastProfileId(&GetNetDataOwnerProfile(data)->mProfile.mProfileId);
        CopyNetDataVoice(voice, data);
        UsePartnerVoice();
    }
    args = work->mArgs;
    if (args) {
        args->mHasVoice = data->mVoice.mIsRecorded;
    }
    profile = &GetNetDataOwnerProfile(gFieldWork->mReceivedNetData)->mProfile.mProfileId;
    address = GetNetDataMacAddress(gFieldWork->mReceivedNetData);
    if (IsNewUnlockSender(profile, address)) {
        dogKind = GetNetDataDog(gFieldWork->mReceivedNetData)->mBreed;
        senderKind = gFieldWork->mReceivedNetData->mSenderKind;
        if (GetItemCount(ITEM_TYPE_BREED, (s16) dogKind) <= 0) {
            AddItemAndUnlock(profile, address, dogKind, 1);
        } else if (senderKind != 2 && dogKind != 0x12) {
            AddSenderKindUnlock(profile, address, senderKind, 1);
        }
    }
    work->mState = NET_CONNECT_WORK_RECEIVED;
    work->mStateFrames = 0;
    OpenMessageWindow(MESSAGE_FILE_NET, 0x27dc, 0, GetNetConnectMessageInsert, FALSE);
}

// Asks to search, exchanges the data blocks with the partner and waits for the result.
void UpdateNetConnectSearch(struct NetConnectModeWork *work) {
    s32 step;
    struct MessageWindow *window;
    s32 choice;
    struct NetFieldArgs *args;
    struct ItemKey *sentItem;
    struct BlockExchange *exchange;
    struct MessageWindow *messageWindow;

    step = work->mStep;
    switch (step) {
        case NET_CONNECT_STEP_WAIT_HW_OFF:
            work->mStateFrames++;
            if (!IsBlockP2pHardwareOff()) {
                return;
            }
            if (work->mStateFrames < 0x14) {
                return;
            }
            work->mStateFrames = 0;
            work->mStep = NET_CONNECT_STEP_ASK;
            OpenMessageWindow(MESSAGE_FILE_NET, 0x27d8, 0, GetNetConnectMessageInsert, FALSE);
            return;
        case NET_CONNECT_STEP_ASK:
            window = gMessageWindow;
            if (!window->mIsClosed) {
                return;
            }
            choice = window->mChoice;
            switch (choice) {
                default:
                    return;
                case MESSAGE_CHOICE_FIRST:
                    work->mStep = NET_CONNECT_STEP_EXCHANGE;
                    OpenMessageWindow(MESSAGE_FILE_NET, 0x27da, 0, GetNetConnectMessageInsert, FALSE);
                    StartBlockExchange(gFieldWork->mSendNetData, sizeof(struct NetData));
                    SetMusicMode(MUSIC_MODE_WALK);
                    return;
                case MESSAGE_CHOICE_SECOND:
                    work->mStep = NET_CONNECT_STEP_SHUT_DOWN;
                    OpenMessageWindow(MESSAGE_FILE_NET, 0x27d9, 0, GetNetConnectMessageInsert, FALSE);
                    return;
            }
            break;
        case NET_CONNECT_STEP_SHUT_DOWN:
            if (ShutDownWireless()) {
                work->mStep = NET_CONNECT_STEP_LEAVE;
            }
            return;
        case NET_CONNECT_STEP_LEAVE:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            work->mState = NET_CONNECT_WORK_FINISH;
            work->mStateFrames = 0;
            work->mNextActivity = 9;
            args = work->mArgs;
            sentItem = &args->mItem;
            if (args->mItem.mKind == -1) {
                return;
            }
            AddItem(sentItem, 1);
            return;
        case NET_CONNECT_STEP_EXCHANGE:
            exchange = gBlockExchange;
            if (exchange->mCompleted) {
                work->mStep = NET_CONNECT_STEP_WAIT_DONE;
                return;
            }
            if (exchange->mState == BLOCK_EXCHANGE_STATE_CANCELED) {
                work->mStep = NET_CONNECT_STEP_SHUT_DOWN;
                OpenMessageWindow(MESSAGE_FILE_NET, 0x27d9, 0, GetNetConnectMessageInsert, FALSE);
                return;
            }
            messageWindow = gMessageWindow;
            if (!messageWindow->mIsClosed) {
                return;
            }
            if (messageWindow->mChoice < 0) {
                return;
            }
            RequestBlockExchangeCancel();
            return;
        case NET_CONNECT_STEP_WAIT_DONE:
            if (gBlockExchange->mState != BLOCK_EXCHANGE_STATE_DONE) {
                return;
            }
            if (gFieldWork->mReceivedNetData->mSenderKind != 0x7d0) {
                ApplyNetPartnerData(work);
                return;
            }
            work->mState = NET_CONNECT_WORK_GO_HOME;
            work->mStateFrames = 0;
            OpenMessageWindow(MESSAGE_FILE_NET, 0x27d9, 0, GetNetConnectMessageInsert, FALSE);
            return;
        default:
            return;
    }
}

void UpdateNetConnectModeWork(struct NetConnectModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        case 0:
            work->mState = NET_CONNECT_WORK_SEARCH;
            work->mStateFrames = 0;
            return;
        case NET_CONNECT_WORK_SEARCH:
            UpdateNetConnectSearch(work);
            return;
        case NET_CONNECT_WORK_RECEIVED:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            work->mState = NET_CONNECT_WORK_SAVING;
            OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_SAVING, 0, GetNetConnectMessageInsert, FALSE);
            return;
        case NET_CONNECT_WORK_GO_HOME:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            work->mState = NET_CONNECT_WORK_FINISH;
            work->mStateFrames = 0;
            work->mNextActivity = 9;
            return;
        case NET_CONNECT_WORK_SAVING:
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_WAIT) {
                return;
            }
            WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
            WriteSaveEntryFooter(SAVE_BLOCK_DOG, (u16) gFieldSetup->mDogIndex, 0);
            WriteSaveEntryFooter(SAVE_BLOCK_FRIEND, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
            QueueSaveEntry(SAVE_BLOCK_DOG, (u16) gFieldSetup->mDogIndex, 0, 1);
            QueueSaveEntry(SAVE_BLOCK_FRIEND, 0, 0, 1);
            WaitSaveQueue();
            work->mState = NET_CONNECT_WORK_FINISH;
            work->mStateFrames = 0;
            work->mNextActivity = 0xc;
            CloseMessageWindow();
            return;
        case NET_CONNECT_WORK_FINISH:
            work->mStateFrames++;
            if (!IsWirelessOff() && work->mStateFrames < 0xb4) {
                return;
            }
            work->mState = 1;
            work->mDone = TRUE;
            if (!gSystemFlags.mPictoChatScanOn) {
                return;
            }
            StartPictoChatScan();
            return;
        default:
            return;
    }
}

struct FieldModeWork *CreateNetConnectModeWork(NNSFndHeapHandle heap, void *args) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, sizeof(struct NetConnectModeWork));
    InitFieldModeWork(work);
    work->mKind = FIELD_WORK_KIND_NET_CONNECT;
    work->mCallback = NopNetConnectModeWork;
    work->mUpdate = UpdateNetConnectModeWork;
    work->mArgs = args;
    work->mUnk_20 = 0;
    work->mState = NET_CONNECT_WORK_SEARCH;
    return work;
}

void UpdateMapFieldState(struct FieldControl *control) {
    s32 phase;
    struct Console *console;
    s32 choice;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(control)) {
                return;
            }
            if (control->mRunStep == 1) {
                if (!gMessageWindow->mIsClosed) {
                    return;
                }
                control->mRunStep = 0;
                ResetMapSelection();
                return;
            }
            if (control->mExitCode != FIELD_EXIT_NONE) {
                return;
            }
            console = gConsole;
            if (console->mKeepPressDone == KEEP_PRESS_BACK) {
                RequestFieldState(control, FIELD_STATE_MAIN_MENU);
                StartFieldLeave(control, FIELD_LEAVE_NONE);
                HideKeepBackAndNumber();
                return;
            }
            choice = console->mMapChoice;
            switch (choice) {
                case MAP_CHOICE_REFORM_SHOP:
                    if (!IsInteriorOrderPending()) {
                        control->mExitCode = FIELD_EXIT_REFORM_SHOP;
                        return;
                    }
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc83, 0, NULL, FALSE);
                    control->mRunStep = 1;
                    return;
                case MAP_CHOICE_SHOP:
                    control->mExitCode = FIELD_EXIT_NORMAL_SHOP;
                    return;
                case MAP_CHOICE_RECYCLE_SHOP:
                    control->mExitCode = FIELD_EXIT_RECYCLE_SHOP;
                    return;
                case MAP_CHOICE_KENNEL:
                    control->mExitCode = FIELD_EXIT_KENNEL;
                    return;
                case MAP_CHOICE_HOTEL:
                    control->mExitCode = FIELD_EXIT_DOG_HOTEL;
                    return;
                case MAP_CHOICE_NONE:
                default:
                    break;
            }
            break;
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
