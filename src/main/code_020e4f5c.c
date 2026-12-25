#include "code_020033f8.h"
#include "code_0206cbc4.h"
#include "code_02080df4.h"
#include "main/code_020cd01c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5bfc.h"
#include "main/code_020dbb00.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020e0524.h"
#include "main/code_020e42f4.h"
#include "main/code_020e8aac.h"
#include "main/code_0210a4f4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02164b18.h"
#include "main/code_020d44f4.h"
#include "main/code_020ee564.h"

#define NEXT_ACTIVITY_QUIT 1
#define NEXT_ACTIVITY_AGILITY 6
#define NEXT_ACTIVITY_DONE 9
#define NEXT_ACTIVITY_WALK_PARK 0xe
#define NEXT_ACTIVITY_DISCOUNT_SHOP 0x12
#define NEXT_ACTIVITY_WALK_MEET 0x15

struct WalkRun *gWalkRun;

#define NET_PLAY_WORK_RUNNING 0xe00
void UpdateWalkReturnFieldState(struct FieldControl *control) {
    s32 phase;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_DONE;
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

// Runs one walk: field after field until the walk ends.
s32 RunWalk(struct DogSelectArgs *args) {
    s32 dogIndex;
    s32 returnValue;
    BOOL running;
    void *heap;
    struct WalkRun *walkRun;
    void *task;
    u32 exitCode;
    u8 taskWork[32];

    dogIndex = args->mDogIndex;
    returnValue = 0;
    running = TRUE;
    heap = GetHeap(GetCurrentHeapCall());
    walkRun = HeapAlloc(heap, 0x2324);
    walkRun->mIsFirstPass = running;
    walkRun->mDogIndex = dogIndex;
    walkRun->mIsMeetDone = FALSE;
    gWalkRun = walkRun;
    CreateWalkData(heap);
    ResetNpcMessages();
    task = taskWork;
    while (running) {
        ResetWalkData();
        SetupWalkField(args->mDogIndex);
        InitHeapCall(task, RunField);
        exitCode = RunHeapCall(task, NULL);
        gWalkRun->mIsFirstPass = FALSE;
        gWalkRun->mIsMeetDone = FALSE;
        switch (exitCode) {
            case 1:
                running = FALSE;
                break;
            case 9:
                running = FALSE;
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
                gWalkRun->mIsMeetDone = (s16) TRUE;
                break;
            case 0x12:
                RunOverlayEntry(OVERLAY_ENTRY_SHOP, 1);
                break;
        }
    }
    ClearWalkDataPointer();
    gWalkRun = NULL;
    return returnValue;
}

static inline void ResetNetData_inline(struct NetData *data) {
    volatile u16 dataFill;
    volatile u16 voiceFill;
    volatile u16 patternFill;
    volatile u16 profileFill;

    dataFill = 0;
    MIi_CpuClear16(dataFill, data, 0x74f8);
    data->mUnk_00 = 0;
    data->mUnk_02 = 0;
    ResetDogRecord(&data->mDog);
    voiceFill = 0;
    MIi_CpuClear16(voiceFill, &data->mTrickVoices, 0x18b0);
    patternFill = 0;
    MIi_CpuClear16(patternFill, &data->mTrickPatterns, 0x500);
    data->mItem.mKind = -1;
    data->mItem.mItemId = -1;
    profileFill = 0;
    MIi_CpuClear16(profileFill, &data->mOwnerProfile, 0xa4);
    data->mSenderKind = -1;
}

void ResetNetData(struct NetData *data) {
    ResetNetData_inline(data);
}

void BuildJoyTestNetData(struct NetData *data, s32 dogIndex) {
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

static inline void SetNetDataItem_inline(struct NetData *data, struct ItemKey *item) {
    if (item) {
        data->mItem = *item;
        return;
    }
    data->mItem.mKind = -1;
    data->mItem.mItemId = -1;
}

// Fills the block sent to the partner: dog, tricks, item, profile, friend dogs, voice and MAC address.
void BuildNetData(struct NetData *data, s32 dogIndex, struct ItemKey *item) {
    s16 trick;
    struct VoicePattern *voice;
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

struct DogSaveData *GetNetDataDog(struct NetData *data) {
    return &data->mDog;
}

struct ItemKey *GetNetDataItem(struct NetData *data) {
    return &data->mItem;
}

struct FriendProfile *GetNetDataOwnerProfile(struct NetData *data) {
    return &data->mOwnerProfile;
}

u8 *GetNetDataMacAddress(struct NetData *data) {
    return data->mMacAddress;
}

void CopyNetDataVoice(struct VoiceClip *voice, struct NetData *data) {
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
            if (gFieldControl->mExitCode == FIELD_EXIT_DONE) {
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
    work->mKind = FIELD_WORK_KIND_NET_PLAY;
    work->mCallback = NopNetPlayModeWork;
    work->mUpdate = UpdateNetPlayModeWork;
    return work;
}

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
    struct FieldControl *fieldControl;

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
                        fieldControl = gFieldControl;
                        fieldControl->mFlags &= ~FIELD_FLAG_TOUCH;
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
    struct FieldControl *fieldControl;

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
                    fieldControl = gFieldControl;
                    fieldControl->mFlags &= ~FIELD_FLAG_TOUCH;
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
    s8 record;
    u8 records[3];
    s32 value;
    s32 recordValue;

    exitCode = gFieldControl->mExitCode;
    switch (exitCode) {
        case FIELD_EXIT_HOME:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = NEXT_ACTIVITY_QUIT;
            return;
        case FIELD_EXIT_DONE:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = NEXT_ACTIVITY_DONE;
            dog = GetDogObject(gFieldSetup->mDogIndex);
            WriteDogWalkTime_inline(&GetDogSaveData(dog)->mWalkStamp);
            SetDogSavePending(dog);
            return;
        case FIELD_EXIT_WALK_PARK:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = NEXT_ACTIVITY_WALK_PARK;
            for (index = 0; index < 2; index++) {
                GetWalkPairNpc(index, &record, &value);
                SetWalkNpcRecord_inline(index, record, value);
            }
            SetWalkRoadId(-1);
            return;
        case FIELD_EXIT_AGILITY:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = NEXT_ACTIVITY_AGILITY;
            return;
        case FIELD_EXIT_DISCOUNT_SHOP:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = NEXT_ACTIVITY_DISCOUNT_SHOP;
            return;
        case FIELD_EXIT_WALK_MEET:
            work->mState = 1;
            work->mDone = 1;
            work->mNextActivity = NEXT_ACTIVITY_WALK_MEET;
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
