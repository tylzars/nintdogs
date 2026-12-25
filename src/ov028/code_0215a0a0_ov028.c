#include "ov028/code_0215a0a0_ov028.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020681f8.h"
#include "code_0206dc00.h"
#include "code_0206f5f4.h"
#include "code_0206f68c.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0206fd48.h"
#include "code_0206ff7c.h"
#include "code_0206fff8.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020e4f5c.h"
#include "ov028/code_0215ad58.h"
#include "ov028/code_0215b9a4.h"
#include "ov007/code_0215b578.h"
#include "code_020c0ec0.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

u8 gJoyTestBlockDataName[32] = "JoyTestBlockData";
s16 gJoyTestState;
struct Unk020e565c *gJoyTestSendData;
struct JoyTestTransferPointer gJoyTestTransfer;
struct Unk020e565c *gJoyTestRecvData;
struct Unkov028_0215bfac *gJoyTestView3d;
s32 gJoyTestStep;
s64 gJoyTestDataRequestTick;

BOOL IsJoyTestWirelessStarted(void) {
    return GetJoyTestWirelessState() != JOY_TEST_WIRELESS_STOPPED;
}

BOOL IsJoyTestWirelessStopped(void) {
    return GetJoyTestWirelessState() == JOY_TEST_WIRELESS_STOPPED;
}

s32 GetJoyTestStatus(void) {
    s32 state;

    if (HasJoyTestError() != 0) {
        return JOY_TEST_STATUS_ERROR;
    }
    state = GetJoyTestWirelessState();
    switch (state) {
        case JOY_TEST_WIRELESS_STOPPED:
            return JOY_TEST_STATUS_OFF;
        case JOY_TEST_WIRELESS_IDLE:
            return JOY_TEST_STATUS_IDLE;
        case JOY_TEST_WIRELESS_PARENT:
            if (IsJoyTestChildConnected() != 0) {
                return !gJoyTestTransfer.mTransfer->mRequestState ? JOY_TEST_STATUS_READY : JOY_TEST_STATUS_REQUESTED;
            }
            return JOY_TEST_STATUS_WAITING;
        case JOY_TEST_WIRELESS_BUSY:
            return JOY_TEST_STATUS_WAITING;
        default:
            return JOY_TEST_STATUS_ERROR;
    }
}

BOOL IsJoyTestParentRunning(void) {
    return GetJoyTestWirelessState() == JOY_TEST_WIRELESS_PARENT;
}

BOOL TryRequestJoyTestBlock(void) {
    struct JoyTestTransfer *transfer;
    BOOL accepted;

    if (IsJoyTestChildConnected() == 0) {
        return FALSE;
    }
    transfer = gJoyTestTransfer.mTransfer;
    if (transfer->mRequestState) {
        return FALSE;
    }
    if (TryRequestBlockCount(transfer->mTargetBitmap, (u32) ReceiveJoyTestBlockReply) != 0) {
// TRUE is also the request state while a request is out
        accepted = TRUE;
        gJoyTestTransfer.mTransfer->mRequestState = accepted;
    } else {
        accepted = FALSE;
    }
    return accepted;
}

BOOL IsJoyTestBlockSent(void) {
    return gJoyTestTransfer.mTransfer->mSendDone;
}

BOOL IsJoyTestExchangeDone(void) {
    struct JoyTestTransfer *transfer;

    transfer = gJoyTestTransfer.mTransfer;
    if (transfer->mSendDone == TRUE && transfer->mRecvDone == TRUE) {
        return TRUE;
    }
    return FALSE;
}

void ReceiveJoyTestPacket(s32 aid, u8 *data, s32 size) {
    if (GetJoyTestWirelessState() != JOY_TEST_WIRELESS_PARENT) {
        return;
    }
    if (data == NULL) {
        return;
    }
    WBT_MpParentRecvHook(data, size, aid);
}

static inline void SendJoyTestPacket(void) {
    u16 size;

    size = WBT_MpParentSendHook(gJoyTestTransfer.mTransfer->mSendPacket, 0x200);
    SendJoyTestData(gJoyTestTransfer.mTransfer->mSendPacket, size);
}

void ReceiveJoyTestWirelessEvent(struct WirelessLinkEvent *event) {
    s32 state;
    s32 i;

    state = GetJoyTestWirelessState();
    switch (event->mApiId) {
        case 8:
            if (state != JOY_TEST_WIRELESS_PARENT) {
                return;
            }
            WBT_InitParent(0x80, 0x20, (void (*)()) ReceiveJoyTestBlockReply);
            gJoyTestTransfer.mTransfer->mTargetBitmap = 2;
            gJoyTestTransfer.mTransfer->mSendDone = FALSE;
            gJoyTestTransfer.mTransfer->mRecvDone = FALSE;
            for (i = 0; i < 0x10; i++) {
                gJoyTestTransfer.mTransfer->mRecvBuffers[i] = NULL;
            }
            gJoyTestTransfer.mTransfer->mRecvBuffers[1] = gJoyTestTransfer.mTransfer->mRecvData;
            WBT_RegisterBlock(&gJoyTestTransfer.mTransfer->mSendBlockInfo, 0x438, gJoyTestBlockDataName,
                              gJoyTestTransfer.mTransfer->mSendData, gJoyTestTransfer.mTransfer->mSendSize, 0);
            if (event->mParentState != 7) {
                return;
            }
            SendJoyTestPacket();
            return;
        case 0xc:
            WBT_SetOwnAid(GetJoyTestAid());
            return;
        case 1:
            CancelRequestForAids(0xffff);
            WBT_End();
            gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_NONE;
        case 0xe:
            if (event->mMpState != 0xa) {
                return;
            }
            if (state != JOY_TEST_WIRELESS_PARENT) {
                return;
            }
            SendJoyTestPacket();
            return;
        case 0xf:
            if (state != JOY_TEST_WIRELESS_PARENT) {
                return;
            }
            SendJoyTestPacket();
            return;
    }
}

void ReceiveJoyTestBlockReply(Unk0206dc00E *message) {
    s32 aid;
    s32 command;
    struct JoyTestTransfer *transfer;
    struct JoyTestTransfer *dataTransfer;
    struct JoyTestBlockInfo *info;

    aid = WBT_AidbitmapToAid(message->mUnk_0a);
    command = message->mUnk_04;
    switch (command) {
        case 8:
            if (message->mUnk_14.a.mUnk_14 < 0x3e8) {
                return;
            }
            gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_NONE;
            gJoyTestTransfer.mTransfer->mSendDone = TRUE;
            return;
        case 3:
            if (message->mUnk_08 != 0) {
                return;
            }
            transfer = gJoyTestTransfer.mTransfer;
            if (TryRequestBlockNode(transfer->mTargetBitmap, 0, transfer->mBlockInfos,
                                    (u32) ReceiveJoyTestBlockReply) == 0) {
                gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_REFUSED;
            }
            return;
        case 7:
            if (message->mUnk_08 != 0) {
                return;
            }
            dataTransfer = gJoyTestTransfer.mTransfer;
            info = dataTransfer->mBlockInfos[aid];
            if (TryRequestBlockData(dataTransfer->mTargetBitmap, info->mBlockId, dataTransfer->mRecvBuffers,
                                    info->mBlockSize, dataTransfer->mPacketBitmaps,
                                    (u32) ReceiveJoyTestBlockReply) == 0) {
                gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_REFUSED;
                return;
            }
            gJoyTestDataRequestTick = OS_GetTick();
            return;
        case 5:
            if (message->mUnk_08 != 0) {
                return;
            }
            gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_NONE;
            gJoyTestTransfer.mTransfer->mRecvDone = TRUE;
            return;
        case 0x10:
            gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_NONE;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        default:
            return;
    }
}

void NopJoyTest(s32 a0) {}

void InitJoyTest(void) {
    void *heap;
    void *recvData;
    struct DisplaySettings *display;
    struct Unkov028_0215bfac *viewSlot;
    void *view;
    struct Camera *camera;
    Vec3 *target;
    Vec3 *position;
    Vec3 *direction;
    struct DebugMonitorParams heapParams;
    struct DisplaySettingsDesc displayParams;
    struct View3dParams viewParams;

    heap = GetHeap(GetCurrentHeapCall());
    heapParams.mGroupId = 0xff;
    heapParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &heapParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(1, NopDebugMonitorCallback);
    SetDebugMonitorCallback(2, MeasureHeapUsage);
    SetDebugMonitorCallback(3, MeasureVramUsage);
    gJoyTestSendData = HeapAlloc(heap, JOY_TEST_DATA_SIZE);
    recvData = HeapAlloc(heap, JOY_TEST_DATA_SIZE);
    gJoyTestRecvData = recvData;
    InitJoyTestTransfer(heap, recvData, JOY_TEST_DATA_SIZE);
    BuildJoyTestNetData(*(&gJoyTestSendData), 0);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = 1;
    displayParams.mDispMode = 1;
    displayParams.mBg0As = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = 8;
    displayParams.mBankForTex = 7;
    displayParams.mBankForTexPltt = 0x10;
    displayParams.mBankForOBJ = 0x40;
    display = CreateDisplaySettings(heap, &displayParams);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    viewSlot = HeapAlloc(heap, 4);
    viewSlot->mUnk_00 = NULL;
    *(&gJoyTestView3d) = viewSlot;
    InitDisplayFromSettings(display);
    InitG3dManager(heap);
    SetupModelResList();
    InitView3dParams(&viewParams);
    view = CreateView3d(heap, &viewParams);
    camera = GetView3dCamera(view);
    target = &camera->mTarget;
    camera->mTarget.x = 0;
    target->y = 0x400;
    target->z = 0;
    camera->mPos.x = 0;
    position = &camera->mPos;
    position->y = 0x3000;
    position->z = 0x7000;
    VEC_Subtract(target, position, &camera->mForward);
    direction = &camera->mForward;
    NormalizeAndGetLength(direction, direction);
    gJoyTestView3d->mUnk_00 = view;
    WaitIrqAndTurnOnDisplays();
}

void UpdateJoyTestScreen(void) {
    DrawView3d(gJoyTestView3d->mUnk_00);
    UpdateJoyTestState();
    UpdateJoyTestTransfer();
}

void NopJoyTestUpload(void) {}

s32 RunJoyTest(void) {
    BOOL running;

    running = TRUE;
    InitJoyTest();
    StartFadeToClear(0x1e);
    while (running != 0) {
        PrepareDisplayFrame();
        DrawView3d(gJoyTestView3d->mUnk_00);
        UpdateJoyTestState();
        UpdateJoyTestTransfer();
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0 && (u16) (gKeyState.mDown & 4) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateJoyTestScreen, NopJoyTestUpload);
    ReleaseJoyTestTransfer();
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    gJoyTestView3d = NULL;
    return 0;
}

void SetJoyTestState(s32 state) {
    gJoyTestState = state;
    switch (state) {
        case JOY_TEST_STATE_OFF:
            StopJoyTestWireless();
            return;
        case JOY_TEST_STATE_ON:
            StartJoyTestWireless();
            return;
        case JOY_TEST_STATE_CANCELED:
            ResetJoyTestTransfer();
            return;
        case JOY_TEST_STATE_EXCHANGE:
            SetJoyTestSendData(gJoyTestSendData, JOY_TEST_DATA_SIZE);
            gJoyTestStep = JOY_TEST_STEP_START;
            return;
        case JOY_TEST_STATE_DONE:
            ResetJoyTestTransfer();
            return;
        default:
            return;
    }
}

static inline BOOL ShouldResetJoyTest(void) {
    if (GetJoyTestStatus() == JOY_TEST_STATUS_ERROR) {
        switch (GetJoyTestErrorCode()) {
            case 0x14:
                return TRUE;
        }
    }
    return FALSE;
}

void UpdateJoyTestExchange(void) {
    s32 step;

    step = gJoyTestStep;
    switch (step) {
        case JOY_TEST_STEP_START:
            if (StartJoyTestTransfer() != 0) {
                gJoyTestStep = JOY_TEST_STEP_REQUEST;
            }
            break;
        case JOY_TEST_STEP_REQUEST:
            if (IsJoyTestParentRunning() != 0 && IsJoyTestBlockSent() != 0 && TryRequestJoyTestBlock() != 0) {
                gJoyTestStep = JOY_TEST_STEP_RECEIVE;
            }
            break;
        case JOY_TEST_STEP_RECEIVE:
            if (IsJoyTestExchangeDone() != 0) {
                gJoyTestStep = JOY_TEST_STEP_DONE;
            }
            break;
        case JOY_TEST_STEP_DONE:
            if (GetJoyTestStatus() == JOY_TEST_STATUS_ERROR) {
                GetJoyTestErrorCode();
            }
            SetJoyTestState(JOY_TEST_STATE_DONE);
            break;
    }
    if (gJoyTestStep == JOY_TEST_STEP_DONE) {
        return;
    }
    if ((u16) (gKeyState.mPressed & 2) != 0) {
        SetJoyTestState(JOY_TEST_STATE_CANCELED);
        return;
    }
    if (ShouldResetJoyTest() == 0) {
        return;
    }
    ResetJoyTestTransfer();
    gJoyTestStep = JOY_TEST_STEP_START;
}

void UpdateJoyTestState(void) {
    switch (gJoyTestState) {
        case JOY_TEST_STATE_OFF:
            if (IsJoyTestWirelessStopped() != 0 && (u16) (gKeyState.mPressed & 1) != 0) {
                SetJoyTestState(JOY_TEST_STATE_ON);
            }
            break;
        case JOY_TEST_STATE_ON:
            if (IsJoyTestWirelessStarted() != 0 && (u16) (gKeyState.mPressed & 1) != 0) {
                SetJoyTestState(JOY_TEST_STATE_EXCHANGE);
            }
            break;
        case JOY_TEST_STATE_EXCHANGE:
            UpdateJoyTestExchange();
            break;
        case JOY_TEST_STATE_DONE:
            if (GetJoyTestStatus() == JOY_TEST_STATUS_IDLE) {
                if ((u16) (gKeyState.mPressed & 1) != 0) {
                    SetJoyTestState(JOY_TEST_STATE_OFF);
                }
            } else if (ShouldResetJoyTest() != 0) {
                ResetJoyTestTransfer();
            }
            break;
        case JOY_TEST_STATE_CANCELED:
            if (GetJoyTestStatus() == JOY_TEST_STATUS_IDLE) {
                if ((u16) (gKeyState.mPressed & 1) != 0) {
                    SetJoyTestState(JOY_TEST_STATE_OFF);
                }
            } else if (ShouldResetJoyTest() != 0) {
                ResetJoyTestTransfer();
            }
            break;
    }
    if ((u16) (gKeyState.mPressed & 8) != 0) {
        gJoyTestState = JOY_TEST_STATE_CANCELED;
        ResetJoyTestTransfer();
    }
    NopJoyTest(3);
}
