#include "Tool/joy_test_screen.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "vector_add_subtract_dot.h"
#include "block_transfer_parent_receive.h"
#include "block_transfer_parent_send.h"
#include "block_transfer_session.h"
#include "block_transfer_request_cancel.h"
#include "block_transfer_block_registry.h"
#include "block_transfer_bitmap_math.h"
#include "block_transfer_own_id.h"
#include "Graphics/material_animation_setup.h"
#include "House/bath_field_states.h"
#include "Wireless/net_play_data.h"
#include "Tool/joy_test_transfer.h"
#include "Wireless/block_p2p_transfer.h"
#include "tick_counter_timer_reservation.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"
#include "System/system_globals_setup.h"

u8 gJoyTestBlockDataName[32] = "JoyTestBlockData";
s16 gJoyTestState;
struct NetData *gJoyTestSendData;
struct JoyTestTransferPointer gJoyTestTransfer;
struct NetData *gJoyTestRecvData;
struct JoyTestWork *gJoyTestView3d;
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

    if (HasJoyTestError()) {
        return JOY_TEST_STATUS_ERROR;
    }
    state = GetJoyTestWirelessState();
    switch (state) {
        case JOY_TEST_WIRELESS_STOPPED:
            return JOY_TEST_STATUS_OFF;
        case JOY_TEST_WIRELESS_IDLE:
            return JOY_TEST_STATUS_IDLE;
        case JOY_TEST_WIRELESS_PARENT:
            if (IsJoyTestChildConnected()) {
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

    if (!IsJoyTestChildConnected()) {
        return FALSE;
    }
    transfer = gJoyTestTransfer.mTransfer;
    if (transfer->mRequestState) {
        return FALSE;
    }
    if (TryRequestBlockCount(transfer->mTargetBitmap, (u32) ReceiveJoyTestBlockReply)) {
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
    return transfer->mSendDone == TRUE && transfer->mRecvDone == TRUE;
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
        case WIRELESS_API_START_PARENT:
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
            WBT_RegisterBlock(&gJoyTestTransfer.mTransfer->mSendBlockInfo, JOY_TEST_BLOCK_ID, gJoyTestBlockDataName,
                              gJoyTestTransfer.mTransfer->mSendData, gJoyTestTransfer.mTransfer->mSendSize, 0);
            if (event->mParentState != 7) {
                return;
            }
            SendJoyTestPacket();
            return;
        case WIRELESS_API_START_CONNECT:
            WBT_SetOwnAid(GetJoyTestAid());
            return;
        case WIRELESS_API_RESET:
            CancelRequestForAids(0xffff);
            WBT_End();
            gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_NONE;
        case WIRELESS_API_START_MP:
            if (event->mMpState != 0xa) {
                return;
            }
            if (state != JOY_TEST_WIRELESS_PARENT) {
                return;
            }
            SendJoyTestPacket();
            return;
        case WIRELESS_API_SET_MP_DATA:
            if (state != JOY_TEST_WIRELESS_PARENT) {
                return;
            }
            SendJoyTestPacket();
            return;
    }
}

void ReceiveJoyTestBlockReply(WBTCommand *message) {
    s32 aid;
    s32 command;
    struct JoyTestTransfer *transfer;
    struct JoyTestBlockInfo *info;

    aid = WBT_AidbitmapToAid(message->mPeerBmp);
    command = message->mEvent;
    switch (command) {
        case BLOCK_EVENT_SEND_DONE:
            if (message->mData.mPrepareSendData.mBlockId < 0x3e8) {
                return;
            }
            gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_NONE;
            gJoyTestTransfer.mTransfer->mSendDone = TRUE;
            return;
        case BLOCK_EVENT_BLOCK_COUNT:
            if (message->mTargetBmp != 0) {
                return;
            }
            transfer = gJoyTestTransfer.mTransfer;
            if (!TryRequestBlockNode(transfer->mTargetBitmap, 0, transfer->mBlockInfos,
                                     (u32) ReceiveJoyTestBlockReply)) {
                gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_REFUSED;
            }
            return;
        case BLOCK_EVENT_BLOCK_NODE:
            if (message->mTargetBmp != 0) {
                return;
            }
            transfer = gJoyTestTransfer.mTransfer;
            info = transfer->mBlockInfos[aid];
            if (!TryRequestBlockData(transfer->mTargetBitmap, info->mBlockId, transfer->mRecvBuffers, info->mBlockSize,
                                     transfer->mPacketBitmaps, (u32) ReceiveJoyTestBlockReply)) {
                gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_REFUSED;
                return;
            }
            gJoyTestDataRequestTick = OS_GetTick();
            return;
        case BLOCK_EVENT_BLOCK_DATA:
            if (message->mTargetBmp != 0) {
                return;
            }
            gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_NONE;
            gJoyTestTransfer.mTransfer->mRecvDone = TRUE;
            return;
        case BLOCK_EVENT_RESET:
            gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_NONE;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 9:
        case BLOCK_EVENT_USER_BYTE:
        case BLOCK_EVENT_BYTE_SENT:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        default:
            return;
    }
}

void NopJoyTest(s32 unused) {}

void InitJoyTest(void) {
    void *heap;
    struct DisplaySettings *display;
    struct JoyTestWork *viewSlot;
    struct View3d *view;
    struct Camera *camera;
    Vec3 *target;
    Vec3 *position;
    struct DebugMonitorParams monitorParams;
    struct DisplaySettingsDesc displayParams;
    struct View3dParams viewParams;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(1, NopDebugMonitorCallback);
    SetDebugMonitorCallback(2, MeasureHeapUsage);
    SetDebugMonitorCallback(3, MeasureVramUsage);
    gJoyTestSendData = HeapAlloc(heap, JOY_TEST_DATA_SIZE);
    gJoyTestRecvData = HeapAlloc(heap, JOY_TEST_DATA_SIZE);
    InitJoyTestTransfer(heap, gJoyTestRecvData, JOY_TEST_DATA_SIZE);
    BuildJoyTestNetData(gJoyTestSendData, 0);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = DISPLAY_LAYER_BG0;
    displayParams.mDispMode = 1;
    displayParams.mBg0As = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = VRAM_BANK_D;
    displayParams.mBankForTex = VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C;
    displayParams.mBankForTexPltt = VRAM_BANK_E;
    displayParams.mBankForOBJ = VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &displayParams);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    viewSlot = HeapAlloc(heap, sizeof(struct JoyTestWork));
    viewSlot->mView3d = NULL;
    *(&gJoyTestView3d) = viewSlot;
    InitDisplayFromSettings(display);
    InitG3dManager(heap);
    SetupModelResList();
    InitView3dParams(&viewParams);
    view = CreateView3d(heap, &viewParams);
    camera = GetView3dCamera(view);
    target = &camera->mTarget;
    target->x = 0;
    target->y = 0x400;
    target->z = 0;
    camera->mPos.x = 0;
    position = &camera->mPos;
    position->y = 0x3000;
    position->z = 0x7000;
    VEC_Subtract(target, position, &camera->mForward);
    NormalizeAndGetLength(&camera->mForward, &camera->mForward);
    gJoyTestView3d->mView3d = view;
    WaitIrqAndTurnOnDisplays();
}

static inline void UpdateJoyTestScreen_inline(void) {
    DrawView3d(gJoyTestView3d->mView3d);
    UpdateJoyTestState();
    UpdateJoyTestTransfer();
}

void UpdateJoyTestScreen(void) {
    UpdateJoyTestScreen_inline();
}

void NopJoyTestUpload(void) {}

s32 RunJoyTest(void) {
    BOOL running;

    running = TRUE;
    InitJoyTest();
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        UpdateJoyTestScreen_inline();
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0 &&
            (u16) (gKeyState.mDown & KEY_SELECT) != 0) {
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
            if (StartJoyTestTransfer()) {
                gJoyTestStep = JOY_TEST_STEP_REQUEST;
            }
            break;
        case JOY_TEST_STEP_REQUEST:
            if (IsJoyTestParentRunning() && IsJoyTestBlockSent() && TryRequestJoyTestBlock()) {
                gJoyTestStep = JOY_TEST_STEP_RECEIVE;
            }
            break;
        case JOY_TEST_STEP_RECEIVE:
            if (IsJoyTestExchangeDone()) {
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
    if ((u16) (gKeyState.mPressed & KEY_B) != 0) {
        SetJoyTestState(JOY_TEST_STATE_CANCELED);
        return;
    }
    if (!ShouldResetJoyTest()) {
        return;
    }
    ResetJoyTestTransfer();
    gJoyTestStep = JOY_TEST_STEP_START;
}

void UpdateJoyTestState(void) {
    switch (gJoyTestState) {
        case JOY_TEST_STATE_OFF:
            if (IsJoyTestWirelessStopped() && (u16) (gKeyState.mPressed & KEY_A) != 0) {
                SetJoyTestState(JOY_TEST_STATE_ON);
            }
            break;
        case JOY_TEST_STATE_ON:
            if (IsJoyTestWirelessStarted() && (u16) (gKeyState.mPressed & KEY_A) != 0) {
                SetJoyTestState(JOY_TEST_STATE_EXCHANGE);
            }
            break;
        case JOY_TEST_STATE_EXCHANGE:
            UpdateJoyTestExchange();
            break;
        case JOY_TEST_STATE_DONE:
            if (GetJoyTestStatus() == JOY_TEST_STATUS_IDLE) {
                if ((u16) (gKeyState.mPressed & KEY_A) != 0) {
                    SetJoyTestState(JOY_TEST_STATE_OFF);
                }
            } else if (ShouldResetJoyTest()) {
                ResetJoyTestTransfer();
            }
            break;
        case JOY_TEST_STATE_CANCELED:
            if (GetJoyTestStatus() == JOY_TEST_STATUS_IDLE) {
                if ((u16) (gKeyState.mPressed & KEY_A) != 0) {
                    SetJoyTestState(JOY_TEST_STATE_OFF);
                }
            } else if (ShouldResetJoyTest()) {
                ResetJoyTestTransfer();
            }
            break;
    }
    if ((u16) (gKeyState.mPressed & KEY_START) != 0) {
        gJoyTestState = JOY_TEST_STATE_CANCELED;
        ResetJoyTestTransfer();
    }
    NopJoyTest(3);
}
