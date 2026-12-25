#include "ov010/code_0215a0a0_ov010.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0206b374.h"
#include "code_02075030.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cfe78.h"
#include "ov010/code_0215a190.h"
#include "ov010/code_0215b37c.h"

void UploadSlotGraph(void) {
    DC_StoreAll();
    GX_LoadBG2Char(gSlotGraphView->mPixels, 0, 0x6000);
}

s32 RunSlotGraphScreen(void) {
    s32 running;

    running = TRUE;
    InitSlotGraphScreen();
    StartFadeToClear(0x1e);
    while (running != 0) {
        PrepareDisplayFrame();
        UpdateSlotGraphScreen();
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        DC_StoreAll();
        GX_LoadBG2Char(gSlotGraphView->mPixels, 0, 0x6000);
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
