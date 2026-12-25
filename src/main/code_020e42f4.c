#include "main/code_020e42f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a2428.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"

#include "main/code_020d6808.h"

#include "main/code_020d8594.h"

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
    work->mKind = 0xa;
    work->mCallback = NopWalkModeWork;
    work->mUpdate = UpdateWalkModeWork;
    return work;
}

void NopBathOrBrushingModeWork(void) {}

void UpdateBathOrBrushingWorkRunning(struct BathOrBrushingModeWork *work) {
    struct DogObject *dog;
    s32 stat7;

    if (work->mStartStat7 < 0) {
        work->mStartStat7 = GetDogStat(GetDogObject(gFieldSetup->mDogIndex), 7);
    }
    if (gFieldControl->mExitCode != 7) {
        return;
    }
    dog = GetDogObject(gFieldSetup->mDogIndex);
    if (work->mArgs) {
        stat7 = GetDogStat(dog, 7);
        if ((s16) (stat7 - work->mStartStat7) > 0) {
            work->mArgs->mRaisedStat7 = stat7;
        } else {
            work->mArgs->mRaisedStat7 = 0;
        }
    }
    work->mState = 1;
    work->mDone = 1;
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

    work = HeapAlloc(heap, 0x24);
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
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 1:
        case 2:
        case 3:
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
    struct Unk020e565c *data;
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
    if (data->mVoice.mIsRecorded != 0) {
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
    if (IsNewUnlockSender(profile, address) != 0) {
        dogKind = GetNetDataDog(gFieldWork->mReceivedNetData)->mBreed;
        senderKind = gFieldWork->mReceivedNetData->mSenderKind;
        if (GetItemCount(4, (s16) dogKind) <= 0) {
            AddItemAndUnlock(profile, address, dogKind, 1);
        } else if (senderKind != 2 && dogKind != 0x12) {
            AddSenderKindUnlock(profile, address, senderKind, 1);
        }
    }
    work->mState = NET_CONNECT_WORK_RECEIVED;
    work->mStateFrames = 0;
    OpenMessageWindow(9, 0x27dc, NULL, GetNetConnectMessageInsert, NULL);
}

// Asks to search, exchanges the data blocks with the partner and waits for the result.
void UpdateNetConnectSearch(struct NetConnectModeWork *work) {
    s32 step;
    struct MessageWindow *window;
    s32 choice;
    struct NetFieldArgs *args;
    struct ItemKey *itemIds;
    struct BlockExchange *exchange;
    struct MessageWindow *messageWindow;

    step = work->mStep;
    switch (step) {
        case 0:
            work->mStateFrames++;
            if (IsBlockP2pHardwareOff() == 0) {
                return;
            }
            if (work->mStateFrames < 0x14) {
                return;
            }
            work->mStateFrames = 0;
            work->mStep = 1;
            OpenMessageWindow(9, 0x27d8, NULL, GetNetConnectMessageInsert, NULL);
            return;
        case 1:
            window = gMessageWindow;
            if (window->mIsClosed == 0) {
                return;
            }
            choice = window->mChoice;
            switch (choice) {
                default:
                    return;
                case 0:
                    work->mStep = 4;
                    OpenMessageWindow(9, 0x27da, NULL, GetNetConnectMessageInsert, NULL);
                    StartBlockExchange(gFieldWork->mSendNetData, 0x74f8);
                    SetMusicMode(1);
                    return;
                case 1:
                    work->mStep = 2;
                    OpenMessageWindow(9, 0x27d9, NULL, GetNetConnectMessageInsert, NULL);
                    return;
            }
            break;
        case 2:
            if (ShutDownWireless() != 0) {
                work->mStep = 3;
            }
            return;
        case 3:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            work->mState = NET_CONNECT_WORK_FINISH;
            work->mStateFrames = 0;
            work->mNextActivity = 9;
            args = work->mArgs;
            itemIds = &args->mItem;
            if (args->mItem.mKind == -1) {
                return;
            }
            AddItem(itemIds, 1);
            return;
        case 4:
            exchange = gBlockExchange;
            if (exchange->mCompleted != 0) {
                work->mStep = 5;
                return;
            }
            if (exchange->mState == BLOCK_EXCHANGE_STATE_CANCELED) {
                work->mStep = 2;
                OpenMessageWindow(9, 0x27d9, NULL, GetNetConnectMessageInsert, NULL);
                return;
            }
            messageWindow = gMessageWindow;
            if (messageWindow->mIsClosed == 0) {
                return;
            }
            if (messageWindow->mChoice < 0) {
                return;
            }
            RequestBlockExchangeCancel();
            return;
        case 5:
            if (gBlockExchange->mState != BLOCK_EXCHANGE_STATE_DONE) {
                return;
            }
            if (gFieldWork->mReceivedNetData->mSenderKind != 0x7d0) {
                ApplyNetPartnerData(work);
                return;
            }
            work->mState = NET_CONNECT_WORK_GO_HOME;
            work->mStateFrames = 0;
            OpenMessageWindow(9, 0x27d9, NULL, GetNetConnectMessageInsert, NULL);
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
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            work->mState = NET_CONNECT_WORK_SAVING;
            OpenMessageWindow(0, 0x4b0, NULL, GetNetConnectMessageInsert, NULL);
            return;
        case NET_CONNECT_WORK_GO_HOME:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            work->mState = NET_CONNECT_WORK_FINISH;
            work->mStateFrames = 0;
            work->mNextActivity = 9;
            return;
        case NET_CONNECT_WORK_SAVING:
            if (gMessageWindow->mState != 2) {
                return;
            }
            WriteSaveEntryFooter(0, 0, 0);
            WriteSaveEntryFooter(1, (u16) gFieldSetup->mDogIndex, 0);
            WriteSaveEntryFooter(6, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            QueueSaveEntry(1, (u16) gFieldSetup->mDogIndex, 0, 1);
            QueueSaveEntry(6, 0, 0, 1);
            WaitSaveQueue();
            work->mState = NET_CONNECT_WORK_FINISH;
            work->mStateFrames = 0;
            work->mNextActivity = 0xc;
            CloseMessageWindow();
            return;
        case NET_CONNECT_WORK_FINISH:
            work->mStateFrames++;
            if (IsWirelessOff() == 0 && work->mStateFrames < 0xb4) {
                return;
            }
            work->mState = 1;
            work->mDone = 1;
            if (gSystemFlags.mPictoChatScanOn == 0) {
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

    work = HeapAlloc(heap, 0x24);
    InitFieldModeWork(work);
    work->mKind = 8;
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
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            if (TryLeaveIdleField(control) != 0) {
                return;
            }
            if (control->mRunStep == 1) {
                if (gMessageWindow->mIsClosed == 0) {
                    return;
                }
                control->mRunStep = 0;
                ResetMapSelection();
                return;
            }
            if (control->mExitCode != 0) {
                return;
            }
            console = gConsole;
            if (console->mKeepPressDone == 1) {
                RequestFieldState(control, 4);
                StartFieldLeave(control, 0);
                HideKeepBackAndNumber();
                return;
            }
            choice = console->mMapChoice;
            switch (choice) {
                case 1:
                    if (IsInteriorOrderPending() == 0) {
                        control->mExitCode = 0xc;
                        return;
                    }
                    OpenMessageWindow(2, 0xc83, NULL, NULL, NULL);
                    control->mRunStep = 1;
                    return;
                case 2:
                    control->mExitCode = 0xd;
                    return;
                case 3:
                    control->mExitCode = 0xe;
                    return;
                case 5:
                    control->mExitCode = 0x10;
                    return;
                case 4:
                    control->mExitCode = 0x11;
                    return;
                case 0:
                default:
                    break;
            }
            break;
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
