#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"

void InitSaveScreen(void) {
    void *heap;
    struct DisplaySettings *display;
    struct SaveScreen *screen;
    struct DebugMonitorParams displayArgs;

    heap = GetHeap(GetCurrentHeapCall());
    displayArgs.mGroupId = 0xff;
    displayArgs.mUnk_02 = 0;
    CreateDebugMonitor(heap, &displayArgs);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    LoadSceneDirArchive(heap, 0);
    LoadMessageFile(heap, 1);
    if (GetChangedVoice() != NULL) {
        LoadSaveBlock(heap, 3, 0);
    }
    display = CreateSaveScreenDisplay(heap);
    CreateVramTransferQueue(heap);
    screen = HeapAlloc(heap, 0x10);
    screen->mState = SAVE_SCREEN_WAIT;
    screen->mStateFrames = 0;
    screen->mPowerOffRequested = 0;
    screen->mDone = 0;
    screen->mUnk_0c = data_02131644[0];
    gSaveScreen = screen;
    InitDisplayFromSettings(display);
    UploadMessageWindow();
    if (IsSaveCardOk() != 0) {
        OpenMessageWindow(0, 0x4b1, NULL, NULL, NULL);
        PlayCommonSound(0x43);
    } else {
        gSaveScreen->mState = SAVE_SCREEN_LOAD_ERROR;
        gSaveScreen->mStateFrames = 0;
        OpenMessageWindow(1, 0x838, NULL, NULL, NULL);
    }
    WaitIrqAndTurnOnDisplays();
}

const u8 data_02131644[8] = "FEEL MIE";
