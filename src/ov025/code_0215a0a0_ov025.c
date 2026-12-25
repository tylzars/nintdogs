#include "ov025/code_0215a0a0_ov025.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02065194.h"
#include "code_020681f8.h"
#include "code_0206f6c4.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020be950.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"

s16 gSurechigaiTestSendCount;
s16 gSurechigaiTestState;
s32 gSurechigaiTestStep;
s32 *gSurechigaiTestSendData;
s32 *gSurechigaiTestRecvData;
struct View3d **gSurechigaiTestView3d;

void InitSurechigaiTest(void) {
    void *heap;
    s32 *recvData;
    struct DisplaySettings *display;
    struct View3d **viewSlot;
    void *view;
    struct Camera *camera;
    Vec3 *target;
    Vec3 *position;
    Vec3 *direction;
    struct Unk020068b4Z heapParams;
    struct DisplaySettingsDesc displayParams;
    struct View3dParams viewParams;

    heap = GetHeap(GetCurrentHeapCall());
    heapParams.mUnk_00 = 0xff;
    heapParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &heapParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(1, NopDebugMonitorCallback);
    SetDebugMonitorCallback(2, MeasureHeapUsage);
    SetDebugMonitorCallback(3, MeasureVramUsage);
    gSurechigaiTestSendData = HeapAlloc(heap, SURECHIGAI_TEST_DATA_SIZE);
    recvData = HeapAlloc(heap, SURECHIGAI_TEST_DATA_SIZE);
    gSurechigaiTestRecvData = recvData;
    func_020c1b80(heap, recvData, SURECHIGAI_TEST_DATA_SIZE);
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
    *viewSlot = NULL;
    gSurechigaiTestView3d = viewSlot;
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
    *gSurechigaiTestView3d = view;
    WaitIrqAndTurnOnDisplays();
}

void UpdateSurechigaiTestScreen(void) {
    DrawView3d(*gSurechigaiTestView3d);
    UpdateSurechigaiTestState();
    func_020c19ac();
}

void NopSurechigaiTestUpload(void) {}

// test screen that exchanges a block of test data with another console over wireless (SURECHIGAI-test)
s32 RunSurechigaiTest(void) {
    BOOL running;

    running = TRUE;
    InitSurechigaiTest();
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        DrawView3d(*gSurechigaiTestView3d);
        UpdateSurechigaiTestState();
        func_020c19ac();
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0 && (u16) (gKeyState.mDown & 4) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimes();
    } while (running != 0);
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateSurechigaiTestScreen, NopSurechigaiTestUpload);
    func_020c1b3c();
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    gSurechigaiTestView3d = NULL;
    return 0;
}

void SetSurechigaiTestState(s32 state) {
    s32 sendCount;
    void *buffer;
    s32 bufferAddress;

    gSurechigaiTestState = state;
    switch (state) {
        case SURECHIGAI_TEST_STATE_OFF:
            StopWirelessLink();
            return;
        case SURECHIGAI_TEST_STATE_ON:
            StartWirelessLink();
            return;
        case SURECHIGAI_TEST_STATE_CANCELED:
            func_020c19f4();
            return;
        case SURECHIGAI_TEST_STATE_EXCHANGE:
            sendCount = gSurechigaiTestSendCount + 1;
            buffer = gSurechigaiTestSendData;
            gSurechigaiTestSendCount = sendCount;
            sprintf(buffer, "S%2d SURECHIGAI-test\n", gSurechigaiTestSendCount, sendCount);
            bufferAddress = (s32) gSurechigaiTestSendData;
            sprintf((char *) (bufferAddress + 0x74f5), "S%2d\n", gSurechigaiTestSendCount, bufferAddress);
            func_020c1b28(0);
            func_020c1b0c(gSurechigaiTestSendData, SURECHIGAI_TEST_DATA_SIZE);
            gSurechigaiTestStep = SURECHIGAI_TEST_STEP_START;
            return;
        case SURECHIGAI_TEST_STATE_DONE:
            func_020c19f4();
            return;
        default:
            return;
    }
}

void UpdateSurechigaiTestExchange(void) {
    s32 interrupts;
    s32 exchangeDone;
    s32 recvDone;
    BOOL needsReset;
    s32 step;
    BOOL ready;

    interrupts = OS_DisableInterrupts();
    exchangeDone = func_020c1750();
    recvDone = func_020c1794();
    needsReset = IsBlockP2pLinkError20_inline();
    OS_RestoreInterrupts(interrupts);
    step = gSurechigaiTestStep;
    switch (step) {
        case SURECHIGAI_TEST_STEP_START:
            if (func_020c1a70() != 0) {
                gSurechigaiTestStep = SURECHIGAI_TEST_STEP_REQUEST;
            }
            break;
        case SURECHIGAI_TEST_STEP_REQUEST:
            ready = FALSE;
            if (func_020c1848() != 0) {
                if (func_020c1780() != 0) {
                    ready = TRUE;
                }
            } else if (func_020c1824() != 0) {
                ready = TRUE;
            }
            if (ready != 0 && func_020c17a8() != 0) {
                gSurechigaiTestStep = SURECHIGAI_TEST_STEP_RECEIVE;
            }
            break;
        case SURECHIGAI_TEST_STEP_RECEIVE:
            if (IsWirelessListedParent() != 0) {
                if (recvDone != 0) {
                    gSurechigaiTestStep = SURECHIGAI_TEST_STEP_DONE;
                }
            } else if (exchangeDone != 0) {
                gSurechigaiTestStep = SURECHIGAI_TEST_STEP_DONE;
            }
            break;
        case SURECHIGAI_TEST_STEP_DONE:
            SetSurechigaiTestState(SURECHIGAI_TEST_STATE_DONE);
            break;
    }
    if (gSurechigaiTestStep == SURECHIGAI_TEST_STEP_DONE) {
        return;
    }
    if ((u16) (gKeyState.mPressed & 2) != 0) {
        SetSurechigaiTestState(SURECHIGAI_TEST_STATE_CANCELED);
        return;
    }
    if (needsReset == 0) {
        return;
    }
    func_020c19f4();
    gSurechigaiTestStep = SURECHIGAI_TEST_STEP_START;
}

s32 UpdateSurechigaiTestState(void) {
    s32 state;
    BOOL doneNeedsReset;
    BOOL canceledNeedsReset;

    state = gSurechigaiTestState;
    switch (state) {
        case SURECHIGAI_TEST_STATE_OFF:
            if (func_020c1964() != 0 && (u16) (gKeyState.mPressed & 1) != 0) {
                SetSurechigaiTestState(SURECHIGAI_TEST_STATE_ON);
            }
            break;
        case SURECHIGAI_TEST_STATE_ON:
            if (func_020c1988() != 0 && (u16) (gKeyState.mPressed & 1) != 0) {
                SetSurechigaiTestState(SURECHIGAI_TEST_STATE_EXCHANGE);
            }
            break;
        case SURECHIGAI_TEST_STATE_EXCHANGE:
            UpdateSurechigaiTestExchange();
            break;
        case SURECHIGAI_TEST_STATE_DONE:
            if (func_020c189c() == 1) {
                if ((u16) (gKeyState.mPressed & 1) != 0) {
                    SetSurechigaiTestState(SURECHIGAI_TEST_STATE_OFF);
                }
            } else {
                doneNeedsReset = IsBlockP2pLinkError20_inline();
                if (doneNeedsReset != 0) {
                    func_020c19f4();
                }
            }
            break;
        case SURECHIGAI_TEST_STATE_CANCELED:
            if (func_020c189c() == 1) {
                if ((u16) (gKeyState.mPressed & 1) != 0) {
                    SetSurechigaiTestState(SURECHIGAI_TEST_STATE_OFF);
                }
            } else {
                canceledNeedsReset = IsBlockP2pLinkError20_inline();
                if (canceledNeedsReset != 0) {
                    func_020c19f4();
                }
            }
            break;
    }
    if ((u16) (gKeyState.mPressed & 8) != 0) {
        gSurechigaiTestState = SURECHIGAI_TEST_STATE_CANCELED;
        func_020c19f4();
    }
    func_020c0e70(3);
    return func_020c186c();
}
