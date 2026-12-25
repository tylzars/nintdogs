#include "ov007/code_0215d0ec.h"
#include "ov007/code_0215ceb4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0206b9f4.h"
#include "vram_transfer_queue.h"
#include "code_02007de4.h"
#include "code_0205eb60.h"
#include "code_02065194.h"
#include "code_020681f8.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020bd3bc.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "main/code_020a2428.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "ov007/code_0215b578.h"
#include "ov007/code_0215da98.h"
#define RELAY_STATE_WAIT_OFF 0
#define RELAY_STATE_ENABLE 1
#define RELAY_STATE_RESTART 2
#define RELAY_STATE_EXCHANGE 3
#define RELAY_STATE_FINISH 4
#include "registers.h"

struct DisplaySettings *CreateRelayDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc params;

    InitDisplaySettingsDesc(&params);
    params.mMainDisplayMask = 0x15;
    params.mDispMode = 1;
    params.mMainBgMode = 0;
    params.mBg0As = 1;
    EnableMessageWindowPlanes(&params);
    params.mSubDisplayMask = 0x12;
    params.mSubBgMode = 0;
    params.mBankForTex = 3;
    params.mBankForTexPltt = 0x10;
    params.mBankForBG = 4;
    params.mBankForOBJ = 0x60;
    params.mBankForSubBG = 0x180;
    params.mBankForSubOBJ = 8;
    display = CreateDisplaySettings(heap, &params);
    SetG3xSwapBits(display, 1, 1);
    SetBg0Record(&display->mMainBgRecords, 2, 0, 0, 1, 0, 0, 0);
    SetBg2RecordParams(&display->mMainBgRecords, 2, 0, 0, 0, 5, 4);
    SetBg1Record(&display->mSubBgRecords, 2, 0, 0, 0, 5, 1, 0);
    SetMainObjVRamModeChar(display, 0x10);
    SetSubObjVRamModeChar(display, 0x200010);
    SetMessageWindowBgs(display);
    return display;
}

char gRelayDebugTitle[4] = "P2P";
char gUtadaNetName[] = "/NPC/utada.net";
s16 gRelayState;
s16 gRelayExchangeCount;
s32 gRelayExchangeStep;
struct RelayRecord *gRelayRecord;
s32 gRelayDebugVisible;
struct RelayRecord *gRelayRecvRecord;
struct RelayScreen *gRelayScreen;

void InitRelayScreen(void) {
    void *heap;
    struct DisplaySettings *display;
    struct RelayScreen *screen;
    void *scene;
    struct Camera *camera;
    Vec3 *target;
    Vec3 *position;
    Vec3 *direction;
    struct OamBuffer *oam;
    struct DebugMonitorParams heapGroup;
    volatile u32 fill;
    struct View3dParams sceneParams;

    heap = GetHeap(GetCurrentHeapCall());
    heapGroup.mGroupId = 0xff;
    heapGroup.mUnk_02 = 0;
    CreateDebugMonitor(heap, &heapGroup);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    InitRelayRecords(heap);
    display = CreateRelayDisplay(heap);
    screen = HeapAlloc(heap, 8);
    screen->mScene = NULL;
    gRelayScreen = screen;
    InitDisplayFromSettings(display);
    reg_GX_POWCNT |= 0x8000;
    InitG3dManager(heap);
    SetupModelResList();
    InitView3dParams(&sceneParams);
    scene = CreateView3d(heap, &sceneParams);
    camera = GetView3dCamera(scene);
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
    gRelayScreen->mScene = scene;
    UploadMessageWindow();
    gRelayScreen->mSubOam = CreateOamBuffer(heap, 0x80);
    oam = gRelayScreen->mSubOam;
    oam->mEntryCount = 0;
    fill = 0xc0;
    MIi_CpuClear32(fill, oam->mEntries, oam->mMaxEntries << 3);
    CreateVramTransferQueue(heap);
    InitRelayView(heap);
    reg_GX_DISPCNT |= 0x200;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    reg_G2_BG1CNT &= ~3;
    reg_G2_BG1CNT &= ~0x40;
    EnableDebugText();
    ClearDebugText();
    WaitIrqAndTurnOnDisplays();
}

static inline struct OamBuffer *GetRelayScreenOam(void) {
    return gRelayScreen ? gRelayScreen->mSubOam : NULL;
}

void RunRelayScreen(void) {
    struct OamBuffer *oam;
    u32 size;
    volatile u32 fill;

    InitRelayScreen();
    StartFadeToClear(0x1e);
    for (;;) {
        PrepareDisplayFrame();
        DrawView3d(gRelayScreen->mScene);
        UpdateRelayScreen();
        UpdateRelayView();
        FinishDisplayFrame();
        size = GetRelayScreenOam()->mMaxEntries << 3;
        GXS_LoadOAM(GetRelayScreenOam()->mEntries, 0, size);
        oam = gRelayScreen->mSubOam;
        oam->mEntryCount = 0;
        fill = 0xc0;
        MIi_CpuClear32(fill, oam->mEntries, oam->mMaxEntries << 3);
        UploadDebugTextScreen();
        ClearDebugText();
        NNS_GfdDoVramTransfer();
        RecordFrameTimes();
    }
}

struct OamBuffer *GetRelayOam(void) {
    struct RelayScreen *screen;

    screen = gRelayScreen;
    return screen ? screen->mSubOam : NULL;
}

void InitRelayRecords(NNSFndHeapHandle heap) {
    struct RelayRecord *received;
    s16 i;
    s32 empty;
    struct ParticleEmitter *npcFile;

    gRelayRecord = HeapAlloc(heap, 0x74f8);
    received = HeapAlloc(heap, 0x74f8);
    gRelayRecvRecord = received;
    InitRelayP2p(heap, received, 0x74f8);
    gRelayExchangeCount = 0;
    NopInitRelayRecords(gRelayRecord);
    empty = 1;
    for (i = 0; i < 6; i++) {
        if (gRelayRecord->mMacAddress[(u32) i] != 0) {
            empty = 0;
            break;
        }
    }
    if (empty == 0) {
        return;
    }
    npcFile = LoadFileToHeap(heap, gUtadaNetName);
    MIi_CpuCopy16(npcFile, gRelayRecord, 0x74f8);
}

void SetRelayState(s32 state) {
    gRelayState = state;
    switch (state) {
        case RELAY_STATE_WAIT_OFF:
            StopP2pHardware();
            break;
        case RELAY_STATE_ENABLE:
            StartP2pHardware();
            break;
        case RELAY_STATE_RESTART:
            StopRelayP2p();
            break;
        case RELAY_STATE_EXCHANGE:
            func_ov007_0215cf78(NULL);
            SetRelaySendData(gRelayRecord, 0x74f8);
            gRelayExchangeStep = 0;
            break;
        case RELAY_STATE_FINISH:
            StopRelayP2p();
            break;
    }
}

static inline BOOL HasRelayDisconnectError(void) {
    if (GetRelayP2pStatus() == RELAY_P2P_STATUS_ERROR) {
        switch (GetP2pErrorCode()) {
            case 0x14:
                return TRUE;
        }
    }
    return FALSE;
}

void UpdateRelayExchange(void) {
    u32 interrupts;
    s32 done;
    s32 disconnected;
    s32 step;
    s32 combo;
    s32 keys;
    s32 error;

    interrupts = OS_DisableInterrupts();
    done = IsRelayTransferDone();
    disconnected = HasRelayDisconnectError();
    OS_RestoreInterrupts(interrupts);
    step = gRelayExchangeStep;
    switch (step) {
        case 0:
            if (StartRelayP2p() != 0) {
                gRelayExchangeStep = 1;
            }
            break;
        case 1:
            combo = 0;
            if ((u16) (gKeyState.mPressed & 0x200) != 0) {
                keys = gKeyState.mDown;
                if ((u16) (keys & 1) != 0 && (u16) (keys & 2) != 0 && (u16) (keys & 0x400) != 0 &&
                    (u16) (keys & 0x800) != 0) {
                    combo = 1;
                }
            }
            if (combo != 0) {
                NopSaveData();
            }
            if (IsRelayP2pChild() != 0) {
                if (memcmp(gRelayRecord->mMacAddress, GetWirelessScanResult()->mMacAddress, 6) == 0) {
                    SetRelayState(RELAY_STATE_RESTART);
                }
                if (StartRelayBlockTransfer() != 0) {
                    gRelayExchangeStep = 2;
                }
            }
            break;
        case 2:
            if (done != 0) {
                gRelayExchangeStep = 3;
            }
            break;
        case 3:
            SetRelayState(RELAY_STATE_FINISH);
            break;
    }
    if (gRelayExchangeStep == 3) {
        return;
    }
    if (disconnected != 0) {
        StopRelayP2p();
        gRelayExchangeStep = 0;
        return;
    }
    if (GetRelayP2pStatus() != RELAY_P2P_STATUS_ERROR) {
        return;
    }
    error = GetP2pErrorCode();
    if (error != 1 && error != 0xb && error != 0xc) {
        return;
    }
    StopRelayP2p();
    gRelayExchangeStep = 0;
}

void UpdateRelayFinish(void) {
    if (GetRelayP2pStatus() == RELAY_P2P_STATUS_HW_ON) {
        if (ReturnFalseSaveData() == 0) {
            MIi_CpuCopy16(gRelayRecvRecord, gRelayRecord, 0x74f8);
            NopRelayReceivedRecord(gRelayRecvRecord);
        }
        NopUpdateRelayFinish();
        OpenMessageWindow(0, 0x4b1, 0, 0, 0);
        WriteSaveEntryFooter(0, 0, 0);
        StartSaveQueue();
        QueueSaveEntry(0, 0, 0, 1);
        gRelayExchangeCount++;
        SetRelayState(RELAY_STATE_WAIT_OFF);
    } else if (HasRelayDisconnectError() != 0) {
        StopRelayP2p();
    }
}

void UpdateRelayScreen(void) {
    switch (gRelayState) {
        case RELAY_STATE_WAIT_OFF:
            if (IsRelayP2pHardwareOff() != 0 && AdvanceSaveQueue() != 0) {
                CloseMessageWindow();
                SetRelayState(RELAY_STATE_ENABLE);
            }
            break;
        case RELAY_STATE_ENABLE:
            if (IsRelayP2pHardwareOn() != 0) {
                SetRelayState(RELAY_STATE_EXCHANGE);
            }
            break;
        case RELAY_STATE_EXCHANGE:
            UpdateRelayExchange();
            break;
        case RELAY_STATE_FINISH:
            UpdateRelayFinish();
            break;
        case RELAY_STATE_RESTART:
            if (GetRelayP2pStatus() == RELAY_P2P_STATUS_HW_ON) {
                SetRelayState(RELAY_STATE_WAIT_OFF);
            } else {
                if (HasRelayDisconnectError() != 0) {
                    StopRelayP2p();
                }
            }
            break;
    }
    if (gRelayDebugVisible != 0) {
        PrintRelayP2pStatus(3);
    }
    if ((u16) (gKeyState.mDown & 0x200) != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
        gRelayDebugVisible = gRelayDebugVisible == 0;
    }
    IsRelayPictActive();
    UpdateRelayP2p();
}

void PrintRelayDebug(void) {
    PrintDebugText(0, 1, gRelayDebugTitle);
    PrintRelayP2pStatus(3);
}
