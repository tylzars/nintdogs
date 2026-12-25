#include "Tool/voice_graph_screen.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Graphics/material_animation_setup.h"
#include "Save/dog_save_records.h"
#include "Tool/voice_graph_recording.h"
#include "Tool/voice_graph_canvas.h"
#include "background_character_loading.h"
#include "System/startup_and_heap_calls.h"

void UploadSlotGraph(void) {
    DC_StoreAll();
    GX_LoadBG2Char(gSlotGraphView->mPixels, 0, sizeof(gSlotGraphView->mPixels));
}

s32 RunSlotGraphScreen(void) {
    BOOL running;

    running = TRUE;
    InitSlotGraphScreen();
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        UpdateSlotGraphScreen();
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        DC_StoreAll();
        GX_LoadBG2Char(gSlotGraphView->mPixels, 0, sizeof(gSlotGraphView->mPixels));
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateSlotGraphScreen, UploadSlotGraph);
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ResetTempSaveBlocksWrapper();
    ClearDebugMonitorPointer();
    gSlotGraphView = NULL;
    return 0;
}

struct SlotGraphView *gSlotGraphView;
