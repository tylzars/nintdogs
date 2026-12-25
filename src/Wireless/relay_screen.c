#include "Wireless/relay_screen.h"
#include "Wireless/relay_p2p_start.h"
#include "Text/debug_text_screen.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "Graphics/vram_upload_queue.h"
#include "palette_obj_oam_loading.h"
#include "vram_transfer_queue.h"
#include "memory_copy_fill_and_search.h"
#include "card_enable_and_result.h"
#include "vector_add_subtract_dot.h"
#include "Wireless/wireless_session_driver.h"
#include "Dog/dog_archive_streaming.h"
#include "Graphics/material_animation_setup.h"
#include "Save/unlock_reward_records.h"
#include "Save/owner_profile_settings.h"
#include "Save/save_block_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/message_window_slides.h"
#include "Wireless/peer_link_control.h"
#include "Wireless/relay_link_transfer.h"
#include "Wireless/relay_screen_view.h"
#include "registers.h"
#include "Field/field_state_control.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"
#include "System/system_globals_setup.h"
#include "Graphics/oam_cell_loading.h"

#define RELAY_STATE_WAIT_OFF 0
#define RELAY_STATE_ENABLE 1
#define RELAY_STATE_RESTART 2
#define RELAY_STATE_EXCHANGE 3
#define RELAY_STATE_FINISH 4

#define RELAY_EXCHANGE_STEP_START 0
#define RELAY_EXCHANGE_STEP_CONNECT 1
#define RELAY_EXCHANGE_STEP_TRANSFER 2
#define RELAY_EXCHANGE_STEP_DONE 3

struct DisplaySettings *CreateRelayDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc params;

    InitDisplaySettingsDesc(&params);
    params.mMainDisplayMask = DISPLAY_LAYER_BG0 | DISPLAY_LAYER_BG2 | DISPLAY_LAYER_OBJ;
    params.mDispMode = 1;
    params.mMainBgMode = 0;
    params.mBg0As = 1;
    EnableMessageWindowPlanes(&params);
    params.mSubDisplayMask = DISPLAY_LAYER_BG1 | DISPLAY_LAYER_OBJ;
    params.mSubBgMode = 0;
    params.mBankForTex = VRAM_BANK_A | VRAM_BANK_B;
    params.mBankForTexPltt = VRAM_BANK_E;
    params.mBankForBG = VRAM_BANK_C;
    params.mBankForOBJ = VRAM_BANK_F | VRAM_BANK_G;
    params.mBankForSubBG = VRAM_BANK_H | VRAM_BANK_I;
    params.mBankForSubOBJ = VRAM_BANK_D;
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
BOOL gRelayDebugVisible;
struct RelayRecord *gRelayRecvRecord;
struct RelayScreen *gRelayScreen;

void InitRelayScreen(void) {
    void *heap;
    struct DisplaySettings *display;
    struct RelayScreen *screen;
    void *view;
    struct Camera *camera;
    Vec3 *target;
    Vec3 *position;
    Vec3 *direction;
    struct OamBuffer *oam;
    struct DebugMonitorParams monitorParams;
    volatile u32 fill;
    struct View3dParams viewParams;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    InitRelayRecords(heap);
    display = CreateRelayDisplay(heap);
    screen = HeapAlloc(heap, sizeof(struct RelayScreen));
    screen->mView3d = NULL;
    gRelayScreen = screen;
    InitDisplayFromSettings(display);
    reg_GX_POWCNT |= 0x8000;
    InitG3dManager(heap);
    SetupModelResList();
    InitView3dParams(&viewParams);
    view = CreateView3d(heap, &viewParams);
    camera = GetView3dCamera(view);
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
    gRelayScreen->mView3d = view;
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
    return gRelayScreen != NULL ? gRelayScreen->mSubOam : NULL;
}

void RunRelayScreen(void) {
    struct OamBuffer *oam;
    u32 size;
    volatile u32 fill;

    InitRelayScreen();
    StartFadeToClear(0x1e);
    for (;;) {
        PrepareDisplayFrame();
        DrawView3d(gRelayScreen->mView3d);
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
    return screen != NULL ? screen->mSubOam : NULL;
}

void InitRelayRecords(NNSFndHeapHandle heap) {
    struct RelayRecord *received;
    s16 i;
    BOOL empty;
    void *npcFile;

    gRelayRecord = HeapAlloc(heap, sizeof(struct RelayRecord));
    received = HeapAlloc(heap, sizeof(struct RelayRecord));
    gRelayRecvRecord = received;
    InitRelayP2p(heap, received, sizeof(struct RelayRecord));
    gRelayExchangeCount = 0;
    NopInitRelayRecords(gRelayRecord);
    empty = TRUE;
    for (i = 0; i < 6; i++) {
        if (gRelayRecord->mMacAddress[(u32) i] != 0) {
            empty = FALSE;
            break;
        }
    }
    if (!empty) {
        return;
    }
    npcFile = LoadFileToHeap(heap, gUtadaNetName);
    MIi_CpuCopy16(npcFile, gRelayRecord, sizeof(struct RelayRecord));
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
            SetRelaySendData(gRelayRecord, sizeof(struct RelayRecord));
            gRelayExchangeStep = RELAY_EXCHANGE_STEP_START;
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
    BOOL done;
    BOOL disconnected;
    BOOL combo;
    s32 keys;
    s32 error;

    interrupts = OS_DisableInterrupts();
    done = IsRelayTransferDone();
    disconnected = HasRelayDisconnectError();
    OS_RestoreInterrupts(interrupts);
    switch (gRelayExchangeStep) {
        case RELAY_EXCHANGE_STEP_START:
            if (StartRelayP2p()) {
                gRelayExchangeStep = RELAY_EXCHANGE_STEP_CONNECT;
            }
            break;
        case RELAY_EXCHANGE_STEP_CONNECT:
// the hidden button combination
            combo = FALSE;
            if ((u16) (gKeyState.mPressed & KEY_L) != 0) {
                keys = gKeyState.mDown;
                if ((u16) (keys & KEY_A) != 0 && (u16) (keys & KEY_B) != 0 && (u16) (keys & KEY_X) != 0 &&
                    (u16) (keys & KEY_Y) != 0) {
                    combo = TRUE;
                }
            }
            if (combo) {
                NopSaveData();
            }
            if (IsRelayP2pChild()) {
                if (memcmp(gRelayRecord->mMacAddress, GetWirelessScanResult()->mMacAddress, 6) == 0) {
                    SetRelayState(RELAY_STATE_RESTART);
                }
                if (StartRelayBlockTransfer()) {
                    gRelayExchangeStep = RELAY_EXCHANGE_STEP_TRANSFER;
                }
            }
            break;
        case RELAY_EXCHANGE_STEP_TRANSFER:
            if (done) {
                gRelayExchangeStep = RELAY_EXCHANGE_STEP_DONE;
            }
            break;
        case RELAY_EXCHANGE_STEP_DONE:
            SetRelayState(RELAY_STATE_FINISH);
            break;
    }
    if (gRelayExchangeStep == RELAY_EXCHANGE_STEP_DONE) {
        return;
    }
    if (disconnected) {
        StopRelayP2p();
        gRelayExchangeStep = RELAY_EXCHANGE_STEP_START;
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
    gRelayExchangeStep = RELAY_EXCHANGE_STEP_START;
}

void UpdateRelayFinish(void) {
    if (GetRelayP2pStatus() == RELAY_P2P_STATUS_HW_ON) {
        if (!ReturnFalseSaveData()) {
            MIi_CpuCopy16(gRelayRecvRecord, gRelayRecord, sizeof(struct RelayRecord));
            NopRelayReceivedRecord(gRelayRecvRecord);
        }
        NopUpdateRelayFinish();
        OpenMessageWindow(MESSAGE_FILE_STAT, 0x4b1, 0, NULL, FALSE);
        WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
        StartSaveQueue();
        QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, TRUE);
        gRelayExchangeCount++;
        SetRelayState(RELAY_STATE_WAIT_OFF);
    } else if (HasRelayDisconnectError()) {
        StopRelayP2p();
    }
}

void UpdateRelayScreen(void) {
    switch (gRelayState) {
        case RELAY_STATE_WAIT_OFF:
            if (IsRelayP2pHardwareOff() && AdvanceSaveQueue()) {
                CloseMessageWindow();
                SetRelayState(RELAY_STATE_ENABLE);
            }
            break;
        case RELAY_STATE_ENABLE:
            if (IsRelayP2pHardwareOn()) {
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
            } else if (HasRelayDisconnectError()) {
                StopRelayP2p();
            }
            break;
    }
    if (gRelayDebugVisible) {
        PrintRelayP2pStatus(3);
    }
    if ((u16) (gKeyState.mDown & KEY_L) != 0 && (u16) (gKeyState.mPressed & KEY_START) != 0) {
        gRelayDebugVisible = !gRelayDebugVisible;
    }
    IsRelayPictActive();
    UpdateRelayP2p();
}

void PrintRelayDebug(void) {
    PrintDebugText(0, 1, gRelayDebugTitle);
    PrintRelayP2pStatus(3);
}
