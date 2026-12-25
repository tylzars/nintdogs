#include "main/code_020e4f5c.h"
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
#include "code_02080df4.h"
#include "code_02088dd0.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020e0524.h"
#include "main/code_020e42f4.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02164b18.h"

struct Unk02159ea8B *gWalkRun;

#define NET_PLAY_WORK_RUNNING 0xe00
void UpdateWalkReturnFieldState(struct Unk0203b934_108 *control) {
    s32 phase;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mUnk_2e = 2;
            control->mUnk_30 = 0;
            control->mUnk_100 = 2;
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

// Runs one walk: field after field until the walk ends.
s32 RunWalk(struct DogSelectArgs *args) {
    s32 dogIndex;
    s32 returnValue;
    s32 running;
    void *heap;
    struct Unk02159ea8B *walkRun;
    void *task;
    u32 exitCode;
    u8 taskWork[32];

    dogIndex = args->mDogIndex;
    returnValue = 0;
    running = 1;
    heap = func_02002e48(func_02002e50());
    walkRun = func_020038a8(heap, 0x2324);
    walkRun->mUnk_00 = running;
    walkRun->mUnk_02 = dogIndex;
    walkRun->mUnk_04 = 0;
    gWalkRun = walkRun;
    CreateWalkData(heap);
    ResetNpcMessages();
    task = taskWork;
    do {
        ResetWalkData();
        SetupWalkField(args->mDogIndex);
        func_02002fc0(task, RunField);
        exitCode = func_02002e60(task, NULL);
        gWalkRun->mUnk_00 = 0;
        gWalkRun->mUnk_04 = 0;
        switch (exitCode) {
            case 1:
                running = 0;
                break;
            case 9:
                running = 0;
                returnValue = 1;
                break;
            case 6:
                SetupWalkAgilityField(NULL, args->mDogIndex, args->mClass);
                func_02002fc0(task, RunField);
                func_02002e60(task, NULL);
                break;
            case 0xe:
                SetupWalkParkField(args->mDogIndex);
                func_02002fc0(task, RunField);
                func_02002e60(task, NULL);
                break;
            case 0x15:
                SetupWalkMeetField(args->mDogIndex);
                func_02002fc0(task, RunField);
                func_02002e60(task, NULL);
                gWalkRun->mUnk_04 = (s16) ((void *) 1);
                break;
            case 0x12:
                RunOverlayEntry(0x15, (void *) 1);
                break;
        }
    } while (running != 0);
    ClearWalkDataPointer();
    gWalkRun = NULL;
    return returnValue;
}

static inline void ResetNetData_inline(struct Unk020e565c *data) {
    volatile u16 b0;
    volatile u16 b2;
    volatile u16 b4;
    volatile u16 b6;

    b0 = 0;
    MIi_CpuClear16(b0, data, 0x74f8);
    data->mUnk_00 = 0;
    data->mUnk_02 = 0;
    ResetDogRecord(&data->mUnk_04.mUnk_00);
    b2 = 0;
    MIi_CpuClear16(b2, &data->mUnk_860, 0x18b0);
    b4 = 0;
    MIi_CpuClear16(b4, &data->mUnk_2110, 0x500);
    data->mUnk_2610.mUnk_00 = -1;
    data->mUnk_2610.mUnk_02 = -1;
    b6 = 0;
    MIi_CpuClear16(b6, &data->mUnk_2614, 0xa4);
    data->mUnk_74f0 = -1;
}

void ResetNetData(struct Unk020e565c *data) {
    ResetNetData_inline(data);
}

void BuildJoyTestNetData(struct Unk020e565c *data, s32 dogIndex) {
    struct Unk020cf098 *dogData;
    struct Unk020e85f4B item;
    s32 *dogTestWords;
    s32 *profileTestWords;

    item.mUnk_00 = 0;
    item.mUnk_02 = 0x5a;
    BuildNetData(data, dogIndex, &item);
    dogData = &data->mUnk_04;
    dogTestWords = &dogData->mUnk_640.mUnk_00;
    dogTestWords[0] = 0xbeef;
    dogTestWords[1] = 0xbeef;
    dogData->mUnk_64c = 0x13a;
    if (dogData->mUnk_64c > 0xea5f) {
        dogData->mUnk_64c = 0xea5f;
    }
    profileTestWords = &data->mUnk_2614.mUnk_00.mUnk_00.mUnk_00;
    profileTestWords[0] = 0xbeef;
    profileTestWords[1] = 0xbeef;
    data->mUnk_74f0 = 2;
}

static inline void SetNetDataItem_inline(struct Unk020e565c *data, struct Unk020e85f4B *item) {
    if (item) {
        data->mUnk_2610 = *item;
        return;
    }
    data->mUnk_2610.mUnk_00 = -1;
    data->mUnk_2610.mUnk_02 = -1;
}

// Fills the block sent to the partner: dog, tricks, item, profile, friend dogs, voice and MAC address.
void BuildNetData(struct Unk020e565c *data, s32 dogIndex, struct Unk020e85f4B *item) {
    s16 trick;
    struct Unk020e565cC *voice;
    struct Unk020e565cD *pattern;
    s16 friendIndex;
    struct FriendDog *friendDog;

    ResetNetData_inline(data);
    CopyDog(&data->mUnk_04, dogIndex);
    trick = 0;
    voice = &data->mUnk_860;
    pattern = &data->mUnk_2110;
    do {
        GetDogTrickVoice(voice, dogIndex, trick);
        GetDogTrickPattern(pattern, dogIndex, trick);
        trick++;
        voice++;
        pattern++;
    } while (trick < 0x14);
    SetNetDataItem_inline(data, item);
    CopyOwnerProfile(&data->mUnk_2614.mUnk_00);
    friendDog = data->mUnk_2614.mUnk_68;
    for (friendIndex = 0; friendIndex < 3; friendIndex++) {
        func_020cdee8(friendDog, GetDog(friendIndex));
        friendDog++;
    }
    MIi_CpuCopy16(data_02154228, &data->mUnk_26b8, 0x4e38);
    data->mUnk_74f0 = 2;
    OS_GetMacAddress(data->mUnk_74f2);
}

struct Unk020cf098 *GetNetDataDog(struct Unk020e565c *data) {
    return &data->mUnk_04;
}

struct Unk020e85f4B *GetNetDataItem(struct Unk020e565c *data) {
    return &data->mUnk_2610;
}

struct FriendProfile *GetNetDataOwnerProfile(struct Unk020e565c *data) {
    return &data->mUnk_2614;
}

u8 *GetNetDataMacAddress(struct Unk020e565c *data) {
    return data->mUnk_74f2;
}

void CopyNetDataVoice(struct Unk02154228 *voice, struct Unk020e565c *data) {
    MIi_CpuCopy16(&data->mUnk_26b8, voice, 0x4e38);
}

void ResetNetPartnerData(struct NetPartnerData *partner) {
    u8 b0[2];
    u8 b2[6];

    ResetDogRecord((u16 *) partner->mDog);
    *(u16 *) b0 = 0;
    MIi_CpuClear16(*(u16 *) b0, partner->mTrickVoices, 0x18b0);
    *(u16 *) b2 = 0;
    MIi_CpuClear16(*(u16 *) b2, partner->mTrickPatterns, 0x500);
}

void NopNetPlayModeWork(void) {}

void UpdateNetPlayModeWork(struct NetPlayModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            work->mState = NET_PLAY_WORK_RUNNING;
            work->mStateFrames = 0;
            return;
        case NET_PLAY_WORK_RUNNING:
            if (data_02159e94->mUnk_100 == 2) {
                work->mState = 1;
                work->mDone = 1;
            }
            return;
    }
}

struct Unk020dc008 *CreateNetPlayModeWork(struct Unk0207d42cB **heap) {
    struct Unk020dc008 *work;

    work = func_020038a8(heap, 0x20);
    InitFieldModeWork(work);
    work->mUnk_00 = 0xb;
    work->mUnk_14 = NopNetPlayModeWork;
    work->mUnk_10 = UpdateNetPlayModeWork;
    return work;
}

u16 *GetBathOrBrushingMessageInsert(s32 tag, s32 a1) {
    u16 *text;

    text = NULL;
    if (tag == 0x30002) {
        text = func_0202816c(func_01ffdb08(data_02159e7c->mUnk_0e))->mUnk_78;
    }
    return text;
}

void UpdateBathFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    s32 step;
    s32 modeChoice;
    s32 itemId;
    struct Unk0203b934_108 *fieldControl;

    phase = control->mUnk_2e;
    switch (phase) {
        default:
        case 2:
            return;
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
                    if (gConsole->mKeepPressDone == 1) {
                        control->mUnk_2e = 2;
                        control->mUnk_30 = 0;
                        control->mUnk_100 = 7;
                        return;
                    }
                    if (func_ov005_0216294c() != 0) {
                        control->mUnk_2a = 1;
                        control->mUnk_30 = 0;
                        OpenMessageWindow(2, 0xdba, 0, GetBathOrBrushingMessageInsert, 1);
                        fieldControl = data_02159e94;
                        fieldControl->mUnk_20 &= ~1;
                        return;
                    }
                    modeChoice = GetShowerModeChoice();
                    itemId = -1;
                    if (modeChoice != 1) {
                        if (modeChoice == 2) {
                            itemId = 0x6e;
                        }
                    } else {
                        itemId = 0x6f;
                    }
                    if (itemId == -1) {
                        return;
                    }
                    if (control->mUnk_7c == itemId) {
                        return;
                    }
                    ResetFieldItem(control);
                    control->mUnk_7c = itemId;
                    RequestFieldItemLoad(control);
                    return;
                case 1:
                    if (gMessageWindow->mIsClosed == 0) {
                        return;
                    }
                    control->mUnk_2e = 2;
                    control->mUnk_30 = 0;
                    control->mUnk_100 = 7;
                    return;
            }
            break;
    }
}

void UpdateBrushingFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    s32 step;
    struct ItemManager *itemManager;
    struct ItemObject *brush;
    struct Unk0203b934_108 *fieldControl;

    phase = control->mUnk_2e;
    switch (phase) {
        default:
        case 2:
            return;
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
                    itemManager = gItemManager;
                    brush = itemManager->mItemCount <= 0 ? NULL : itemManager->mItems[0];
                    if (gConsole->mKeepPressDone == 1) {
                        control->mUnk_2e = 2;
                        control->mUnk_30 = 0;
                        control->mUnk_100 = 7;
                        return;
                    }
                    if (func_ov005_021652cc(brush) == 0) {
                        return;
                    }
                    control->mUnk_2a = 1;
                    control->mUnk_30 = 0;
                    OpenMessageWindow(2, 0xdba, 0, GetBathOrBrushingMessageInsert, 1);
                    fieldControl = data_02159e94;
                    fieldControl->mUnk_20 &= ~1;
                    return;
                case 1:
                    if (gMessageWindow->mIsClosed == 0) {
                        return;
                    }
                    control->mUnk_2e = 2;
                    control->mUnk_30 = 0;
                    control->mUnk_100 = 7;
                    return;
            }
            break;
    }
}

void NopWalkModeWork(void) {}

static inline void SetWalkNpcRecord_inline(s16 slot, s16 record, s32 value) {
    data_02159e80->mNpcRecordIndices[slot] = record;
    data_02159e80->mUnk_08[slot] = value;
}

static inline void WriteDogWalkTime_inline(struct Unk020cd6bc *stamp) {
    func_020cd624(stamp, &data_0214d750->mUnk_1c, &data_0214d750->mUnk_2c);
}

void UpdateWalkModeWorkRunning(struct WalkModeWork *work) {
    s32 exitCode;
    s32 meetValue;
    void *dog;
    s16 index;
    s8 record;
    u8 records[3];
    s32 value;
    s32 recordValue;

    exitCode = data_02159e94->mUnk_100;
    switch (exitCode) {
        case 7:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = 1;
            return;
        case 2:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = 9;
            dog = func_01ffdb08(data_02159e7c->mUnk_0e);
            WriteDogWalkTime_inline(&func_0202816c(dog)->mUnk_834);
            func_02028174(dog);
            return;
        case 0xb:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = 0xe;
            for (index = 0; index < 2; index++) {
                func_ov004_0215a948(index, &record, &value);
                SetWalkNpcRecord_inline(index, record, value);
            }
            SetWalkRoadId(-1);
            return;
        case 4:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = 6;
            return;
        case 0xf:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = 0x12;
            return;
        case 0x12:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = 0x15;
            func_ov004_0215aaa4(records, &recordValue);
            SetWalkRoadId(func_ov004_0215a93c());
            meetValue = recordValue;
            data_02159e80->mNpcRecordIndices[0] = records[0];
            data_02159e80->mUnk_08[0] = meetValue;
            data_02159e80->mNpcRecordIndices[1] = -1;
            data_02159e80->mUnk_0c = 1;
            return;
    }
}
