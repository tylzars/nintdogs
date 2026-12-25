#include "ov024/code_0215a0a0_ov024.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020681f8.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"

s16 gScanFoundTimer;
void **gScanScreenView3d;

void InitScanScreen(void) {
    void *heap;
    struct DisplaySettings *display;
    void **viewSlot;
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
    InitPictoChatScan();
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
    gScanScreenView3d = viewSlot;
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
    *gScanScreenView3d = view;
    WaitIrqAndTurnOnDisplays();
}

void UpdateScanScreen(void) {
    s32 pressed;
    s16 *timer;
    s32 frames;

    DrawView3d(*gScanScreenView3d);
    pressed = gKeyState.mPressed;
    if ((u16) (pressed & 1) != 0) {
        StartPictoChatScan();
    } else if ((u16) (pressed & 2) != 0) {
        StopPictoChatScan();
    }
    NopWireless();
    if (IsPictoChatFound() != 0) {
        gScanFoundTimer = SCAN_FOUND_FRAMES;
    }
    timer = &gScanFoundTimer;
    frames = *timer;
    if (frames > 0) {
        *timer = frames - 1;
    }
    UpdatePictoChatScan(timer);
}

void NopScanScreenUpload(void) {}

s32 RunScanScreen(void) {
    BOOL running;
    s32 pressed;
    s32 timer;

    running = TRUE;
    InitScanScreen();
    StartFadeToClear(0x1e);
    while (running != 0) {
        PrepareDisplayFrame();
        DrawView3d(*gScanScreenView3d);
        pressed = gKeyState.mPressed;
        if ((u16) (pressed & 1) != 0) {
            StartPictoChatScan();
        } else if ((u16) (pressed & 2) != 0) {
            StopPictoChatScan();
        }
        NopWireless();
        if (IsPictoChatFound() != 0) {
            gScanFoundTimer = SCAN_FOUND_FRAMES;
        }
        timer = gScanFoundTimer;
        if (timer > 0) {
            timer--;
            gScanFoundTimer = timer;
        }
        UpdatePictoChatScan(timer);
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0 && (u16) (gKeyState.mDown & 4) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateScanScreen, NopScanScreenUpload);
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    gScanScreenView3d = NULL;
    return 0;
}
