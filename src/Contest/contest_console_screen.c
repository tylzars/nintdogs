#include "Contest/contest_console_screen.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "Graphics/vram_upload_queue.h"
#include "palette_obj_oam_loading.h"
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

struct CompeEndScreen *gCompeEndScreen;

void NopCompeEndCallback(void) {}

struct DisplaySettings *CreateCompeEndDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc displayParams;

    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = DISPLAY_LAYER_BG0 | DISPLAY_LAYER_BG1 | DISPLAY_LAYER_BG2 | DISPLAY_LAYER_OBJ;
    displayParams.mDispMode = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = VRAM_BANK_C;
    displayParams.mBg0As = 1;
    displayParams.mBankForTex = VRAM_BANK_A | VRAM_BANK_B;
    displayParams.mBankForTexPltt = VRAM_BANK_E;
    displayParams.mBankForOBJ = VRAM_BANK_F | VRAM_BANK_G;
    displayParams.mBankForSubBG = VRAM_BANK_H | VRAM_BANK_I;
    displayParams.mBankForSubOBJ = VRAM_BANK_D;
    EnableMessageWindowPlanes(&displayParams);
    display = CreateDisplaySettings(heap, &displayParams);
    CreateVramTransferQueue(heap);
    SetMainObjVRamModeChar(display, 0x200010);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 0, 0, 1, 0);
    SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 0, 0, 2, 1);
    SetMessageWindowBgs(display);
    return display;
}

void CreateCompeEndScreen(void *heap, s32 archiveIndex) {
    struct CompeEndScreen *screen;

    LoadMessageFile(heap, MESSAGE_FILE_EVENT);
    LoadMessageFile(heap, MESSAGE_FILE_DOGSHOW);
    LoadMessageFile(heap, MESSAGE_FILE_AGILITY);
    LoadSceneDirArchive(heap, archiveIndex);
    screen = HeapAlloc(heap, sizeof(struct CompeEndScreen));
    screen->mUnk_00 = 0;
    screen->mUnk_04 = 0;
    screen->mUnk_08 = 0;
    screen->mUnk_0c = 0;
    screen->mUnk_10 = 0;
    screen->mConsole = CreateConsole(CONSOLE_MODE_DISC_DOG_OR_COMPE_END, heap);
    screen->mMainOam = CreateOamBuffer(heap, 0x80);
    screen->mSubOam = CreateOamBuffer(heap, 0x80);
    SetConsoleMainOamBuffer(screen->mMainOam);
    SetConsoleSubOamBuffer(screen->mSubOam);
    gCompeEndScreen = screen;
}

void InitCompeEndScreen(void) {
    void *heap;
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
    SetDebugMonitorCallback(3, NopCompeEndCallback);
    display = CreateCompeEndDisplay(heap);
    CreateCompeEndScreen(heap, 3);
    InitDisplayFromSettings(display);
    UploadMessageWindow();
    RequestLiveTestScene();
    WaitIrqAndTurnOnDisplays();
    reg_GX_POWCNT &= ~0x8000;
}

static inline void UpdateCompeEndScreen_inline(void) {
    ResetOamBuffer_inline(gCompeEndScreen->mMainOam);
    ResetOamBuffer_inline(gCompeEndScreen->mSubOam);
    UpdateConsole();
}

void UpdateCompeEndScreen(void) {
    UpdateCompeEndScreen_inline();
}

static inline void UploadCompeEndScreen_inline(void) {
    struct OamBuffer *mainOam;
    struct OamBuffer *subOam;

    mainOam = gCompeEndScreen->mMainOam;
    GX_LoadOAM(mainOam->mEntries, 0, mainOam->mMaxEntries << 3);
    subOam = gCompeEndScreen->mSubOam;
    GXS_LoadOAM(subOam->mEntries, 0, subOam->mMaxEntries << 3);
    UpdateConsoleBeforeTransfer();
    NNS_GfdDoVramTransfer();
    UpdateConsoleAfterTransfer();
}

void UploadCompeEndScreen(void) {
    UploadCompeEndScreen_inline();
}

// screen of the compe archive that runs a console made with kind 5
s32 RunCompeEndScreen(void) {
    BOOL running;

    running = TRUE;
    InitCompeEndScreen();
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        UpdateCompeEndScreen_inline();
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        UploadCompeEndScreen_inline();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateCompeEndScreen, UploadCompeEndScreen);
    ClearVramTransferQueuePointer();
    ReleaseConsole();
    ReleaseG3dManager();
    ReleaseSceneDirArchive();
    ClearMessageFiles();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    gCompeEndScreen = NULL;
    return 0;
}
