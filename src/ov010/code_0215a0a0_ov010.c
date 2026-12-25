#include "ov010/code_0215a0a0_ov010.h"
#include "code_02004270.h"
#include "code_020039b8.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "main/code_020c9180.h"
#include "main/code_020cfe78.h"
#include "ov010/code_0215a190.h"
#include "ov010/code_0215b37c.h"
#include "background_character_loading.h"
#include "code_02002e40.h"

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
