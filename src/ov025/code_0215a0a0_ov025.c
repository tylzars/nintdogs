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
struct Unk020ca6f4 **gSurechigaiTestView3d;

void InitSurechigaiTest(void) {
    void *heap;
    s32 *recvData;
    struct Unk0200562c *display;
    struct Unk020ca6f4 **viewSlot;
    void *view;
    struct Unk020c9e1c *camera;
    Vec3 *target;
    Vec3 *position;
    Vec3 *direction;
    struct Unk020068b4Z heapParams;
    struct Unk02005e08 displayParams;
    struct Unk020c90bc viewParams;

    heap = func_02002e48(func_02002e50());
    heapParams.mUnk_00 = 0xff;
    heapParams.mUnk_02 = 0;
    func_020068b4(heap, &heapParams);
    func_020068b0(heap, 4);
    func_020066f0(1, func_02006890);
    func_020066f0(2, func_020067c8);
    func_020066f0(3, func_02006724);
    gSurechigaiTestSendData = func_020038a8(heap, SURECHIGAI_TEST_DATA_SIZE);
    recvData = func_020038a8(heap, SURECHIGAI_TEST_DATA_SIZE);
    gSurechigaiTestRecvData = recvData;
    func_020c1b80(heap, recvData, SURECHIGAI_TEST_DATA_SIZE);
    func_02005e08(&displayParams);
    displayParams.mUnk_02 = 1;
    displayParams.mUnk_06 = 1;
    displayParams.mUnk_0a = 1;
    displayParams.mUnk_08 = 0;
    displayParams.mUnk_0e = 8;
    displayParams.mUnk_16 = 7;
    displayParams.mUnk_18 = 0x10;
    displayParams.mUnk_10 = 0x40;
    display = func_0200562c(heap, &displayParams);
    func_020055fc(&display->mUnk_2c, 1, 0, 0, 1, 5, 1, 0);
    viewSlot = func_020038a8(heap, 4);
    *viewSlot = NULL;
    gSurechigaiTestView3d = viewSlot;
    func_020042d8(display);
    func_020c9304(heap);
    func_020ca2ec();
    func_020c9154(&viewParams);
    view = func_020c90bc(heap, &viewParams);
    camera = func_020ca604(view);
    target = &camera->mUnk_3c;
    camera->mUnk_3c.x = 0;
    target->y = 0x400;
    target->z = 0;
    camera->mUnk_30.x = 0;
    position = &camera->mUnk_30;
    position->y = 0x3000;
    position->z = 0x7000;
    VEC_Subtract(target, position, &camera->mUnk_48);
    direction = &camera->mUnk_48;
    func_02006a20(direction, direction);
    *gSurechigaiTestView3d = view;
    func_020058f0();
}

void UpdateSurechigaiTestScreen(void) {
    func_020ca618(*gSurechigaiTestView3d);
    UpdateSurechigaiTestState();
    func_020c19ac();
}

void NopSurechigaiTestUpload(void) {}

// test screen that exchanges a block of test data with another console over wireless (SURECHIGAI-test)
s32 RunSurechigaiTest(void) {
    BOOL running;

    running = TRUE;
    InitSurechigaiTest();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618(*gSurechigaiTestView3d);
        UpdateSurechigaiTestState();
        func_020c19ac();
        if (func_02003a00() != 0 && (u16) (gKeyState.mPressed & 8) != 0 && (u16) (gKeyState.mDown & 4) != 0) {
            running = FALSE;
        }
        func_02003fa4();
        func_02003eec();
    } while (running != 0);
    func_02003cf0(0x3c);
    func_02003aa0(UpdateSurechigaiTestScreen, NopSurechigaiTestUpload);
    func_020c1b3c();
    func_020c92d8();
    func_02004270();
    func_02006894();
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
            func_020bf148();
            return;
        case SURECHIGAI_TEST_STATE_ON:
            func_020bf1c4();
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
            if (func_020bee78() != 0) {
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
