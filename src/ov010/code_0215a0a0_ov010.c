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
    func_02003de8(0x1e);
    do {
        func_0200412c();
        UpdateSlotGraphScreen();
        if (func_02003a00() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        func_02003fa4();
        DC_StoreAll();
        GX_LoadBG2Char(gSlotGraphView->mPixels, 0, 0x6000);
        func_02003eec();
    } while (running != 0);
    func_02003cf0(0x3c);
    func_02003aa0(UpdateSlotGraphScreen, UploadSlotGraph);
    ReleaseG3dManager();
    func_02004270();
    ResetTempSaveBlocksWrapper();
    func_02006894();
    gSlotGraphView = NULL;
    return 0;
}

struct SlotGraphView *gSlotGraphView;
