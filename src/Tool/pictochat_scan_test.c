#include "Tool/pictochat_scan_test.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "vector_add_subtract_dot.h"
#include "Wireless/wireless_session_driver.h"
#include "Wireless/pictochat_scan.h"
#include "Graphics/model_resource_slots.h"
#include "System/system_globals_setup.h"
#include "Graphics/material_animation_setup.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"

s16 gScanFoundTimer;
struct View3d **gScanScreenView3d;

void InitScanScreen(void) {
    void *heap;
    struct DisplaySettings *display;
    struct View3d **viewSlot;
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
    InitPictoChatScan();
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
    viewSlot = HeapAlloc(heap, sizeof(struct View3d *));
    *viewSlot = NULL;
    gScanScreenView3d = viewSlot;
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
    *gScanScreenView3d = view;
    WaitIrqAndTurnOnDisplays();
}

void UpdateScanScreen(void) {
    s32 pressed;
    s16 *timer;
    s32 frames;

    DrawView3d(*gScanScreenView3d);
    pressed = gKeyState.mPressed;
    if ((u16) (pressed & KEY_A) != 0) {
        StartPictoChatScan();
    } else if ((u16) (pressed & KEY_B) != 0) {
        StopPictoChatScan();
    }
    NopWireless();
    if (IsPictoChatFound()) {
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
    while (running) {
        PrepareDisplayFrame();
        DrawView3d(*gScanScreenView3d);
        pressed = gKeyState.mPressed;
        if ((u16) (pressed & KEY_A) != 0) {
            StartPictoChatScan();
        } else if ((u16) (pressed & KEY_B) != 0) {
            StopPictoChatScan();
        }
        NopWireless();
        if (IsPictoChatFound()) {
            gScanFoundTimer = SCAN_FOUND_FRAMES;
        }
        timer = gScanFoundTimer;
        if (timer > 0) {
            timer--;
            gScanFoundTimer = timer;
        }
        UpdatePictoChatScan(timer);
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0 &&
            (u16) (gKeyState.mDown & KEY_SELECT) != 0) {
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
