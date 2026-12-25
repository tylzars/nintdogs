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

struct Unk020dc008 *CreateWalkModeWork(struct Unk0207d42cB **heap) {
    struct Unk020dc008 *work;

    work = func_020038a8(heap, 0x20);
    InitFieldModeWork(work);
    work->mUnk_00 = 0xa;
    work->mUnk_14 = NopWalkModeWork;
    work->mUnk_10 = UpdateWalkModeWork;
    return work;
}

void NopBathOrBrushingModeWork(void) {}

void UpdateBathOrBrushingWorkRunning(struct BathOrBrushingModeWork *work) {
    struct DogObject *dog;
    s32 stat7;

    if (work->mStartStat7 < 0) {
        work->mStartStat7 = func_02027f68(GetDogObject(gFieldSetup->mUnk_0e), 7);
    }
    if (data_02159e94->mUnk_100 != 7) {
        return;
    }
    dog = GetDogObject(gFieldSetup->mUnk_0e);
    if (work->mArgs) {
        stat7 = func_02027f68(dog, 7);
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

struct BathOrBrushingModeWork *CreateBathOrBrushingModeWork(struct Unk0207d42cB **heap, void *args) {
    struct BathOrBrushingModeWork *work;

    work = func_020038a8(heap, 0x24);
    InitFieldModeWork(work);
    work->mUnk_00 = 9;
    work->mUnk_14 = NopBathOrBrushingModeWork;
    work->mUnk_10 = UpdateBathOrBrushingModeWork;
    work->mArgs = args;
    work->mStartStat7 = -1;
    return work;
}

void UpdateNetConnectFieldState(struct Unk0203b934_108 *control) {
    s32 phase;

    phase = control->mUnk_2e;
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
    dog = GetDogObject(gFieldSetup->mUnk_0e);
    switch (tag) {
        case 0x30002:
            text = func_0202816c(dog)->mName;
            break;
        case 0x30005:
            if (dog != NULL) {
                text = func_020cabcc(func_020280f0(dog), variant);
            }
            break;
    }
    return text;
}

// Learns a trick from the partner's dog and takes in the item, friend record and voice.
void ApplyNetPartnerData(struct Unk020e4538 *work) {
    struct NetFieldArgs *args;
    u8 *address;
    s32 senderKind;
    struct Unk020c8d14 *profile;
    struct VoiceClip *voice;
    s32 trickIndex;
    struct DogSaveData *dogData;
    struct Unk020e565c *data;
    struct Unk020e85f4B *item;
    u16 dogKind;
    void *dog;

    dogData = GetNetDataDog(data_02159e74->mUnk_1c);
    item = GetNetDataItem(data_02159e74->mUnk_1c);
    dog = GetDogObject(gFieldSetup->mUnk_0e);
    trickIndex = LearnTrickFromDog(func_0202816c(dog), dogData);
    if (trickIndex >= 0) {
        func_02028174(dog);
    }
    KeepOnlyTrick(dogData, trickIndex);
    StoreNetPartnerData(dogData, item);
    if (item->mUnk_00 != -1) {
        AddItem(item, 1);
    }
    func_020cd9f0(GetNetDataOwnerProfile(data_02159e74->mUnk_1c));
    data = data_02159e74->mUnk_1c;
    if (data->mUnk_26b8.mIsRecorded != 0) {
        voice = gPartnerVoice;
        SetLastProfileId(&GetNetDataOwnerProfile(data)->mUnk_00.mUnk_00);
        CopyNetDataVoice(voice, data);
        UsePartnerVoice();
    }
    args = work->mUnk_1c;
    if (args) {
        args->mUnk_04 = data->mUnk_26b8.mIsRecorded;
    }
    profile = &GetNetDataOwnerProfile(data_02159e74->mUnk_1c)->mUnk_00.mUnk_00;
    address = GetNetDataMacAddress(data_02159e74->mUnk_1c);
    if (func_020ce510(profile, address) != 0) {
        dogKind = GetNetDataDog(data_02159e74->mUnk_1c)->mBreed;
        senderKind = data_02159e74->mUnk_1c->mUnk_74f0;
        if (GetItemCount(4, (s16) dogKind) <= 0) {
            func_020ce3dc(profile, address, dogKind, 1);
        } else if (senderKind != 2 && dogKind != 0x12) {
            func_020ce250(profile, address, senderKind, 1);
        }
    }
    work->mUnk_04 = NET_CONNECT_WORK_RECEIVED;
    work->mUnk_06 = 0;
    OpenMessageWindow(9, 0x27dc, NULL, GetNetConnectMessageInsert, NULL);
}

// Asks to search, exchanges the data blocks with the partner and waits for the result.
void UpdateNetConnectSearch(struct Unk020e4538 *work) {
    s32 step;
    struct MessageWindow *window;
    s32 choice;
    struct NetFieldArgs *args;
    struct Unk020e85f4B *itemIds;
    struct BlockExchange *exchange;
    struct MessageWindow *messageWindow;

    step = work->mUnk_20;
    switch (step) {
        case 0:
            work->mUnk_06++;
            if (func_020c1964() == 0) {
                return;
            }
            if (work->mUnk_06 < 0x14) {
                return;
            }
            work->mUnk_06 = 0;
            work->mUnk_20 = 1;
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
                    work->mUnk_20 = 4;
                    OpenMessageWindow(9, 0x27da, NULL, GetNetConnectMessageInsert, NULL);
                    StartBlockExchange(data_02159e74->mUnk_18, 0x74f8);
                    SetMusicMode(1);
                    return;
                case 1:
                    work->mUnk_20 = 2;
                    OpenMessageWindow(9, 0x27d9, NULL, GetNetConnectMessageInsert, NULL);
                    return;
            }
            break;
        case 2:
            if (func_020bf6c4() != 0) {
                work->mUnk_20 = 3;
            }
            return;
        case 3:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            work->mUnk_04 = NET_CONNECT_WORK_FINISH;
            work->mUnk_06 = 0;
            work->mUnk_18 = 9;
            args = work->mUnk_1c;
            itemIds = &args->mItem;
            if (args->mItem.mUnk_00 == -1) {
                return;
            }
            AddItem(itemIds, 1);
            return;
        case 4:
            exchange = gBlockExchange;
            if (exchange->mCompleted != 0) {
                work->mUnk_20 = 5;
                return;
            }
            if (exchange->mState == BLOCK_EXCHANGE_STATE_CANCELED) {
                work->mUnk_20 = 2;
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
            if (data_02159e74->mUnk_1c->mUnk_74f0 != 0x7d0) {
                ApplyNetPartnerData(work);
                return;
            }
            work->mUnk_04 = NET_CONNECT_WORK_GO_HOME;
            work->mUnk_06 = 0;
            OpenMessageWindow(9, 0x27d9, NULL, GetNetConnectMessageInsert, NULL);
            return;
        default:
            return;
    }
}

void UpdateNetConnectModeWork(struct Unk020e4538 *work) {
    s32 state;

    state = work->mUnk_04;
    switch (state) {
        case 0:
            work->mUnk_04 = NET_CONNECT_WORK_SEARCH;
            work->mUnk_06 = 0;
            return;
        case NET_CONNECT_WORK_SEARCH:
            UpdateNetConnectSearch(work);
            return;
        case NET_CONNECT_WORK_RECEIVED:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            work->mUnk_04 = NET_CONNECT_WORK_SAVING;
            OpenMessageWindow(0, 0x4b0, NULL, GetNetConnectMessageInsert, NULL);
            return;
        case NET_CONNECT_WORK_GO_HOME:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            work->mUnk_04 = NET_CONNECT_WORK_FINISH;
            work->mUnk_06 = 0;
            work->mUnk_18 = 9;
            return;
        case NET_CONNECT_WORK_SAVING:
            if (gMessageWindow->mState != 2) {
                return;
            }
            WriteSaveEntryFooter(0, 0, 0);
            WriteSaveEntryFooter(1, (u16) gFieldSetup->mUnk_0e, 0);
            WriteSaveEntryFooter(6, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            QueueSaveEntry(1, (u16) gFieldSetup->mUnk_0e, 0, 1);
            QueueSaveEntry(6, 0, 0, 1);
            WaitSaveQueue();
            work->mUnk_04 = NET_CONNECT_WORK_FINISH;
            work->mUnk_06 = 0;
            work->mUnk_18 = 0xc;
            CloseMessageWindow();
            return;
        case NET_CONNECT_WORK_FINISH:
            work->mUnk_06++;
            if (IsMultiBootParentInactive() == 0 && work->mUnk_06 < 0xb4) {
                return;
            }
            work->mUnk_04 = 1;
            work->mUnk_0c = 1;
            if (gSystemFlags.mUnk_02 == 0) {
                return;
            }
            func_020c0b00();
            return;
        default:
            return;
    }
}

struct Unk020dc008 *CreateNetConnectModeWork(struct Unk0207d42cB **heap, void *args) {
    struct Unk020dc008 *work;

    work = func_020038a8(heap, 0x24);
    InitFieldModeWork(work);
    work->mUnk_00 = 8;
    work->mUnk_14 = NopNetConnectModeWork;
    work->mUnk_10 = UpdateNetConnectModeWork;
    work->mUnk_1c = args;
    work->mUnk_20 = 0;
    work->mUnk_04 = NET_CONNECT_WORK_SEARCH;
    return work;
}

void UpdateMapFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    struct Console *console;
    s32 choice;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            if (TryLeaveIdleField(control) != 0) {
                return;
            }
            if (control->mUnk_2a == 1) {
                if (gMessageWindow->mIsClosed == 0) {
                    return;
                }
                control->mUnk_2a = 0;
                ResetMapSelection();
                return;
            }
            if (control->mUnk_100 != 0) {
                return;
            }
            console = gConsole;
            if (console->mKeepPressDone == 1) {
                RequestFieldState(control, 4);
                StartFieldLeave(control, 0);
                func_020f9a28();
                return;
            }
            choice = console->mMapChoice;
            switch (choice) {
                case 1:
                    if (IsInteriorOrderPending() == 0) {
                        control->mUnk_100 = 0xc;
                        return;
                    }
                    OpenMessageWindow(2, 0xc83, NULL, NULL, NULL);
                    control->mUnk_2a = 1;
                    return;
                case 2:
                    control->mUnk_100 = 0xd;
                    return;
                case 3:
                    control->mUnk_100 = 0xe;
                    return;
                case 5:
                    control->mUnk_100 = 0x10;
                    return;
                case 4:
                    control->mUnk_100 = 0x11;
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
