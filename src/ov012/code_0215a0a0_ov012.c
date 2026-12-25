#include "ov012/code_0215a0a0_ov012.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "Graphics/vram_upload_queue.h"
#include "vector_add_subtract_dot.h"
#include "mac_address_getter.h"
#include "Graphics/model_resource_slots.h"
#include "System/system_globals_setup.h"
#include "Graphics/material_animation_setup.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_frame_update.h"
#include "Menu/console_scene_switching.h"
#include "Menu/kept_button_slides.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "Field/field_state_control.h"
#include "vram_bank_assign.h"
#include "Graphics/oam_cell_loading.h"

u16 gConsoleTestText[16] = {0x30c6, 0x30b9, 0x30c8};
struct ConsoleTestWork *gConsoleTestWork;

void NopConsoleTestCallback3(void) {}

struct DisplaySettings *CreateConsoleTestDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc params;

    InitDisplaySettingsDesc(&params);
    params.mMainDisplayMask = DISPLAY_LAYER_BG0 | DISPLAY_LAYER_BG1 | DISPLAY_LAYER_BG2 | DISPLAY_LAYER_OBJ;
    params.mMainBgMode = 0;
    params.mDispMode = 1;
    params.mBankForBG = VRAM_BANK_C;
    params.mBg0As = 1;
    params.mBankForTex = VRAM_BANK_A | VRAM_BANK_B;
    params.mBankForTexPltt = VRAM_BANK_E;
    params.mBankForOBJ = VRAM_BANK_F | VRAM_BANK_G;
    params.mBankForSubBG = VRAM_BANK_H | VRAM_BANK_I;
    params.mBankForSubOBJ = VRAM_BANK_D;
    EnableMessageWindowPlanes(&params);
    display = CreateDisplaySettings(heap, &params);
    CreateVramTransferQueue(heap);
    SetMainObjVRamModeChar(display, 0x200010);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 0, 0, 1, 0);
    SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 0, 0, 2, 1);
    SetMessageWindowBgs(display);
    return display;
}

void InitConsoleTestWork(void *heap, s32 archiveKind) {
    struct ConsoleTestWork *work;

    LoadSceneDirArchive(heap, archiveKind);
    work = HeapAlloc(heap, sizeof(struct ConsoleTestWork));
    work->mView3d = NULL;
    work->mUnk_04 = 0;
    work->mKind = 0;
    work->mTouching = FALSE;
    work->mTouchX = 0;
    work->mTouchY = 0;
    switch (work->mKind) {
        case 0:
            work->mConsole = CreateConsole(CONSOLE_MODE_MESSAGE_TEST, heap);
            break;
        case 1:
            work->mConsole = CreateConsole(CONSOLE_MODE_SHOP_OR_HOTEL, heap);
            break;
        case 2:
            work->mConsole = CreateConsole(CONSOLE_MODE_SHOP_OR_HOTEL, heap);
            break;
        case 3:
            work->mConsole = CreateConsole(CONSOLE_MODE_DEFAULT, heap);
            break;
        case 4:
            work->mConsole = CreateConsole(CONSOLE_MODE_DEFAULT, heap);
            break;
        case 6:
            work->mConsole = CreateConsole(CONSOLE_MODE_OPENING, heap);
            break;
        case 5:
            work->mConsole = CreateConsole(CONSOLE_MODE_MESSAGE_TEST, heap);
            break;
    }
    work->mMainOam = CreateOamBuffer(heap, 0x80);
    work->mSubOam = CreateOamBuffer(heap, 0x80);
    SetConsoleMainOamBuffer(work->mMainOam);
    SetConsoleSubOamBuffer(work->mSubOam);
    gConsoleTestWork = work;
}

struct View3d *CreateConsoleTestView3d(NNSFndHeapHandle heap) {
    struct View3d *view;
    struct Camera *camera;
    struct View3dParams viewParams;

    InitG3dManager(heap);
    LoadFieldModel(heap, 0);
    SetupModelResList();
    InitView3dParams(&viewParams);
    view = CreateView3d(heap, &viewParams);
    camera = GetView3dCamera(view);
    camera->mTarget.x = 0;
    camera->mTarget.y = 0x400;
    camera->mTarget.z = 0;
    camera->mPos.x = 0;
    camera->mPos.y = 0x3000;
    camera->mPos.z = 0x7000;
    VEC_Subtract(&camera->mTarget, &camera->mPos, &camera->mForward);
    NormalizeAndGetLength(&camera->mForward, &camera->mForward);
    return view;
}

void InitConsoleTestScreen(void) {
    NNSFndHeapHandle heap;
    struct DisplaySettings *display;
    struct DebugMonitorParams monitorParams;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopConsoleTestCallback3);
    display = CreateConsoleTestDisplay(heap);
    InitConsoleTestWork(heap, 2);
    if (gConsoleTestWork->mKind == 0) {
        LoadMessageFile(heap, MESSAGE_FILE_WALKING);
    }
    InitDisplayFromSettings(display);
    gConsoleTestWork->mView3d = CreateConsoleTestView3d(heap);
    UploadMessageWindow();
    switch (gConsoleTestWork->mKind) {
        case 0:
            RequestTestScene();
            break;
        case 1:
            RequestKeyboardScene(7, 1, NULL);
            break;
        case 2:
            RequestItemListScene(0, -1);
            break;
        case 3:
            RequestHomeClockScene();
            break;
        case 4:
            RequestMainMenuScene();
            break;
        case 5:
            RequestKeyboardScene(7, 1, gConsoleTestText);
            break;
        case 6:
            RequestOpeningScene();
            break;
    }
    WaitIrqAndTurnOnDisplays();
    switch (gConsoleTestWork->mKind) {
        case 3:
        case 4:
            reg_GX_POWCNT &= ~0x8000;
            return;
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
        default:
            reg_GX_POWCNT |= 0x8000;
            return;
    }
}

static inline void UpdateConsoleTestObjects(void) {
    DrawView3d(gConsoleTestWork->mView3d);
    ResetOamBuffer_inline(gConsoleTestWork->mMainOam);
    ResetOamBuffer_inline(gConsoleTestWork->mSubOam);
    UpdateConsole();
}

static inline void UpdateConsoleTestFrame(void) {
    s32 touchY;
    u8 macAddress[6];

    UpdateConsoleTestObjects();
    gConsoleTestWork->mTouching = gTouchState.mFlags & TOUCH_STATE_DOWN ? TRUE : FALSE;
    if (gConsoleTestWork->mTouching) {
        touchY = gTouchState.mY;
        gConsoleTestWork->mTouchX = gTouchState.mX;
        gConsoleTestWork->mTouchY = touchY;
    }
    OS_GetMacAddress(macAddress);
}

void UpdateConsoleTestWhileFading(void) {
    UpdateConsoleTestFrame();
}

void DrawConsoleTestWhileFading(void) {
    UpdateConsoleBeforeTransfer();
    NNS_GfdDoVramTransfer();
    UpdateConsoleAfterTransfer();
}

s32 RunConsoleTestScreen(void) {
    BOOL running;

    running = TRUE;
    InitConsoleTestScreen();
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        UpdateConsoleTestFrame();
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        UpdateConsoleBeforeTransfer();
        NNS_GfdDoVramTransfer();
        UpdateConsoleAfterTransfer();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateConsoleTestWhileFading, DrawConsoleTestWhileFading);
    ClearVramTransferQueuePointer();
    ReleaseConsole();
    ReleaseG3dManager();
    ReleaseSceneDirArchive();
    ClearMessageFiles();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    gConsoleTestWork = NULL;
    return 0;
}
