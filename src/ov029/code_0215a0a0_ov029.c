#include "ov029/code_0215a0a0_ov029.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206b9f4.h"
#include "code_02075030.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8f04.h"
#include "vram_transfer_queue.h"
#include "registers.h"

struct CompeKind5Screen *gCompeKind5Screen;

void NopCompeKind5Callback(void) {}

struct DisplaySettings *CreateCompeKind5Display(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc displayParams;

    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = 0x17;
    displayParams.mDispMode = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = 4;
    displayParams.mBg0As = 1;
    displayParams.mBankForTex = 3;
    displayParams.mBankForTexPltt = 0x10;
    displayParams.mBankForOBJ = 0x60;
    displayParams.mBankForSubBG = 0x180;
    displayParams.mBankForSubOBJ = 8;
    EnableMessageWindowPlanes(&displayParams);
    display = CreateDisplaySettings(heap, &displayParams);
    CreateVramTransferQueue(heap);
    SetMainObjVRamModeChar(display, 0x200010);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 0, 0, 1, 0);
    SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 0, 0, 2, 1);
    SetMessageWindowBgs(display);
    return display;
}

void CreateCompeKind5Screen(void *heap, s32 archiveIndex) {
    struct CompeKind5Screen *screen;

    LoadMessageFile(heap, 4);
    LoadMessageFile(heap, 5);
    LoadMessageFile(heap, 6);
    LoadSceneDirArchive(heap, archiveIndex);
    screen = HeapAlloc(heap, 0x20);
    screen->mUnk_00 = 0;
    screen->mUnk_04 = 0;
    screen->mUnk_08 = 0;
    screen->mUnk_0c = 0;
    screen->mUnk_10 = 0;
    screen->mConsole = CreateConsole(5, heap);
    screen->mMainOam = CreateOamBuffer(heap, 0x80);
    screen->mSubOam = CreateOamBuffer(heap, 0x80);
    SetConsoleMainOamBuffer(screen->mMainOam);
    SetConsoleSubOamBuffer(screen->mSubOam);
    gCompeKind5Screen = screen;
}

void InitCompeKind5Screen(void) {
    void *heap;
    struct DisplaySettings *display;
    struct DebugMonitorParams heapParams;

    heap = GetHeap(GetCurrentHeapCall());
    heapParams.mGroupId = 0xff;
    heapParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &heapParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopCompeKind5Callback);
    display = CreateCompeKind5Display(heap);
    CreateCompeKind5Screen(heap, 3);
    InitDisplayFromSettings(display);
    UploadMessageWindow();
    RequestLiveTestScene();
    WaitIrqAndTurnOnDisplays();
    reg_GX_POWCNT &= ~0x8000;
}

void UpdateCompeKind5Screen(void) {
    ResetOamBuffer_inline(gCompeKind5Screen->mMainOam);
    ResetOamBuffer_inline(gCompeKind5Screen->mSubOam);
    UpdateConsole();
}

void UploadCompeKind5Screen(void) {
    struct OamBuffer *mainOam;
    struct OamBuffer *subOam;

    mainOam = gCompeKind5Screen->mMainOam;
    GX_LoadOAM(mainOam->mEntries, 0, mainOam->mMaxEntries << 3);
    subOam = gCompeKind5Screen->mSubOam;
    GXS_LoadOAM(subOam->mEntries, 0, subOam->mMaxEntries << 3);
    UpdateConsoleBeforeTransfer();
    NNS_GfdDoVramTransfer();
    UpdateConsoleAfterTransfer();
}

// screen of the compe archive that runs a console made with kind 5
s32 RunCompeKind5Screen(void) {
    BOOL running;
    struct OamBuffer *mainOam;
    struct OamBuffer *subOam;

    running = TRUE;
    InitCompeKind5Screen();
    StartFadeToClear(0x1e);
    while (running != 0) {
        PrepareDisplayFrame();
        ResetOamBuffer_inline(gCompeKind5Screen->mMainOam);
        ResetOamBuffer_inline(gCompeKind5Screen->mSubOam);
        UpdateConsole();
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        mainOam = gCompeKind5Screen->mMainOam;
        GX_LoadOAM(mainOam->mEntries, 0, mainOam->mMaxEntries << 3);
        subOam = gCompeKind5Screen->mSubOam;
        GXS_LoadOAM(subOam->mEntries, 0, subOam->mMaxEntries << 3);
        UpdateConsoleBeforeTransfer();
        NNS_GfdDoVramTransfer();
        UpdateConsoleAfterTransfer();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateCompeKind5Screen, UploadCompeKind5Screen);
    ClearVramTransferQueuePointer();
    ReleaseConsole();
    ReleaseG3dManager();
    ReleaseSceneDirArchive();
    ClearMessageFiles();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    *(&gCompeKind5Screen) = NULL;
    return 0;
}
