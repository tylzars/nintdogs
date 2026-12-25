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
#include "main/code_020e8bd4.h"

struct WalkRun *gWalkRun;

#define NET_PLAY_WORK_RUNNING 0xe00
void UpdateWalkReturnFieldState(struct FieldControl *control) {
    s32 phase;

    phase = control->mStep;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mStep = 2;
            control->mStateFrames = 0;
            control->mExitCode = 2;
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
    struct WalkRun *walkRun;
    void *task;
    u32 exitCode;
    u8 taskWork[32];

    dogIndex = args->mDogIndex;
    returnValue = 0;
    running = 1;
    heap = GetHeap(GetCurrentHeapCall());
    walkRun = HeapAlloc(heap, 0x2324);
    walkRun->mIsFirstPass = running;
    walkRun->mDogIndex = dogIndex;
    walkRun->mIsMeetDone = 0;
    gWalkRun = walkRun;
    CreateWalkData(heap);
    ResetNpcMessages();
    task = taskWork;
    while (running != 0) {
        ResetWalkData();
        SetupWalkField(args->mDogIndex);
        InitHeapCall(task, RunField);
        exitCode = RunHeapCall(task, NULL);
        gWalkRun->mIsFirstPass = 0;
        gWalkRun->mIsMeetDone = 0;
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
                InitHeapCall(task, RunField);
                RunHeapCall(task, NULL);
                break;
            case 0xe:
                SetupWalkParkField(args->mDogIndex);
                InitHeapCall(task, RunField);
                RunHeapCall(task, NULL);
                break;
            case 0x15:
                SetupWalkMeetField(args->mDogIndex);
                InitHeapCall(task, RunField);
                RunHeapCall(task, NULL);
                gWalkRun->mIsMeetDone = (s16) 1;
                break;
            case 0x12:
                RunOverlayEntry(0x15, (void *) 1);
                break;
        }
    }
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
    ResetDogRecord(&data->mDog);
    b2 = 0;
    MIi_CpuClear16(b2, &data->mTrickVoices, 0x18b0);
    b4 = 0;
    MIi_CpuClear16(b4, &data->mTrickPatterns, 0x500);
    data->mItem.mKind = -1;
    data->mItem.mItemId = -1;
    b6 = 0;
    MIi_CpuClear16(b6, &data->mOwnerProfile, 0xa4);
    data->mSenderKind = -1;
}

void ResetNetData(struct Unk020e565c *data) {
    ResetNetData_inline(data);
}

void BuildJoyTestNetData(struct Unk020e565c *data, s32 dogIndex) {
    struct DogSaveData *dogData;
    struct ItemKey item;
    s32 *dogTestWords;
    s32 *profileTestWords;

    item.mKind = 0;
    item.mItemId = 0x5a;
    BuildNetData(data, dogIndex, &item);
    dogData = &data->mDog;
    dogTestWords = &dogData->mOwnerID.mFirstWord;
    dogTestWords[0] = 0xbeef;
    dogTestWords[1] = 0xbeef;
    dogData->mCameraTargetSeconds = 0x13a;
    if (dogData->mCameraTargetSeconds > 0xea5f) {
        dogData->mCameraTargetSeconds = 0xea5f;
    }
    profileTestWords = &data->mOwnerProfile.mProfile.mProfileId.mFirstWord;
    profileTestWords[0] = 0xbeef;
    profileTestWords[1] = 0xbeef;
    data->mSenderKind = 2;
}

static inline void SetNetDataItem_inline(struct Unk020e565c *data, struct ItemKey *item) {
    if (item) {
        data->mItem = *item;
        return;
    }
    data->mItem.mKind = -1;
    data->mItem.mItemId = -1;
}

// Fills the block sent to the partner: dog, tricks, item, profile, friend dogs, voice and MAC address.
void BuildNetData(struct Unk020e565c *data, s32 dogIndex, struct ItemKey *item) {
    s16 trick;
    struct TrickVoice *voice;
    struct TrickPattern *pattern;
    s16 friendIndex;
    struct FriendDog *friendDog;

    ResetNetData_inline(data);
    CopyDog(&data->mDog, dogIndex);
    trick = 0;
    voice = &data->mTrickVoices;
    pattern = &data->mTrickPatterns;
    while (trick < 0x14) {
        GetDogTrickVoice(voice, dogIndex, trick);
        GetDogTrickPattern(pattern, dogIndex, trick);
        trick++;
        voice++;
        pattern++;
    }
    SetNetDataItem_inline(data, item);
    CopyOwnerProfile(&data->mOwnerProfile.mProfile);
    friendDog = data->mOwnerProfile.mDogs;
    for (friendIndex = 0; friendIndex < 3; friendIndex++) {
        CopyToFriendDog(friendDog, GetDog(friendIndex));
        friendDog++;
    }
    MIi_CpuCopy16(gVoice, &data->mVoice, 0x4e38);
    data->mSenderKind = 2;
    OS_GetMacAddress(data->mMacAddress);
}

struct DogSaveData *GetNetDataDog(struct Unk020e565c *data) {
    return &data->mDog;
}

struct ItemKey *GetNetDataItem(struct Unk020e565c *data) {
    return &data->mItem;
}

struct FriendProfile *GetNetDataOwnerProfile(struct Unk020e565c *data) {
    return &data->mOwnerProfile;
}

u8 *GetNetDataMacAddress(struct Unk020e565c *data) {
    return data->mMacAddress;
}

void CopyNetDataVoice(struct VoiceClip *voice, struct Unk020e565c *data) {
    MIi_CpuCopy16(&data->mVoice, voice, 0x4e38);
}

void ResetNetPartnerData(struct NetPartnerData *partner) {
    volatile u16 voiceFill;
    volatile u16 patternFill;

    ResetDogRecord(&partner->mDog);
    voiceFill = 0;
    MIi_CpuClear16(voiceFill, partner->mTrickVoices, 0x18b0);
    patternFill = 0;
    MIi_CpuClear16(patternFill, partner->mTrickPatterns, 0x500);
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
            if (gFieldControl->mExitCode == 2) {
                work->mState = 1;
                work->mDone = 1;
            }
            return;
    }
}

struct FieldModeWork *CreateNetPlayModeWork(NNSFndHeapHandle heap) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x20);
    InitFieldModeWork(work);
    work->mKind = 0xb;
    work->mCallback = NopNetPlayModeWork;
    work->mUpdate = UpdateNetPlayModeWork;
    return work;
}

u16 *GetBathOrBrushingMessageInsert(s32 tag, s32 a1) {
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
    struct FieldControl *fieldControl;

    phase = control->mStep;
    switch (phase) {
        default:
        case 2:
            return;
        case 0:
            if (TryFinishFieldEnter(control) != 0) {
                control->mRunStep = 0;
            }
            return;
        case 1:
            step = control->mRunStep;
            switch (step) {
                default:
                    return;
                case 0:
                    if (gConsole->mKeepPressDone == 1) {
                        control->mStep = 2;
                        control->mStateFrames = 0;
                        control->mExitCode = 7;
                        return;
                    }
                    if (IsBathCompleteTimerDone() != 0) {
                        control->mRunStep = 1;
                        control->mStateFrames = 0;
                        OpenMessageWindow(2, 0xdba, 0, GetBathOrBrushingMessageInsert, 1);
                        fieldControl = gFieldControl;
                        fieldControl->mFlags &= ~1;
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
                    if (control->mItemId == itemId) {
                        return;
                    }
                    ResetFieldItem(control);
                    control->mItemId = itemId;
                    RequestFieldItemLoad(control);
                    return;
                case 1:
                    if (gMessageWindow->mIsClosed == 0) {
                        return;
                    }
                    control->mStep = 2;
                    control->mStateFrames = 0;
                    control->mExitCode = 7;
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
    struct FieldControl *fieldControl;

    phase = control->mStep;
    switch (phase) {
        default:
        case 2:
            return;
        case 0:
            if (TryFinishFieldEnter(control) != 0) {
                control->mRunStep = 0;
            }
            return;
        case 1:
            step = control->mRunStep;
            switch (step) {
                default:
                    return;
                case 0:
                    itemManager = gItemManager;
                    brush = itemManager->mItemCount <= 0 ? NULL : itemManager->mItems[0];
                    if (gConsole->mKeepPressDone == 1) {
                        control->mStep = 2;
                        control->mStateFrames = 0;
                        control->mExitCode = 7;
                        return;
                    }
                    if (IsBrushedDogClean(brush) == 0) {
                        return;
                    }
                    control->mRunStep = 1;
                    control->mStateFrames = 0;
                    OpenMessageWindow(2, 0xdba, 0, GetBathOrBrushingMessageInsert, 1);
                    fieldControl = gFieldControl;
                    fieldControl->mFlags &= ~1;
                    return;
                case 1:
                    if (gMessageWindow->mIsClosed == 0) {
                        return;
                    }
                    control->mStep = 2;
                    control->mStateFrames = 0;
                    control->mExitCode = 7;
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
    s8 record;
    u8 records[3];
    s32 value;
    s32 recordValue;

    exitCode = gFieldControl->mExitCode;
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
            dog = GetDogObject(gFieldSetup->mDogIndex);
            WriteDogWalkTime_inline(&GetDogSaveData(dog)->mWalkStamp);
            SetDogSavePending(dog);
            return;
        case 0xb:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = 0xe;
            for (index = 0; index < 2; index++) {
                GetWalkPairNpc(index, &record, &value);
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
            GetWalkMeetNpc(records, &recordValue);
            SetWalkRoadId(GetWalkMapRoadAreaWrapper());
            meetValue = recordValue;
            gWalkData->mNpcRecordIndices[0] = records[0];
            gWalkData->mNpcLevels[0] = meetValue;
            gWalkData->mNpcRecordIndices[1] = -1;
            gWalkData->mSecondNpcLevel = 1;
            return;
    }
}
