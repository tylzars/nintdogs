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

struct Unk0200562c *CreateRelayDisplay(struct Unk0207d42cB **heap) {
    struct Unk0200562c *display;
    struct Unk02005e08 params;

    func_02005e08(&params);
    params.mUnk_02 = 0x15;
    params.mUnk_06 = 1;
    params.mUnk_08 = 0;
    params.mUnk_0a = 1;
    func_020d4660(&params);
    params.mUnk_04 = 0x12;
    params.mUnk_0c = 0;
    params.mUnk_16 = 3;
    params.mUnk_18 = 0x10;
    params.mUnk_0e = 4;
    params.mUnk_10 = 0x60;
    params.mUnk_1c = 0x180;
    params.mUnk_1e = 8;
    display = func_0200562c(heap, &params);
    func_020054dc(display, 1, 1);
    func_020055fc(&display->mUnk_2c, 2, 0, 0, 1, 0, 0, 0);
    func_020055a4(&display->mUnk_2c, 2, 0, 0, 0, 5, 4);
    func_020055cc(&display->mUnk_78, 2, 0, 0, 0, 5, 1, 0);
    func_020054cc(display, 0x10);
    func_020054c4(display, 0x200010);
    func_020d45fc(display);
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
    struct Unk0200562c *display;
    struct RelayScreen *screen;
    void *scene;
    struct Unk020c9e1c *camera;
    Vec3 *target;
    Vec3 *position;
    Vec3 *direction;
    struct Unk02006cb4 *oam;
    struct Unk020068b4Z heapGroup;
    volatile u32 fill;
    struct Unk020c90bc sceneParams;

    heap = func_02002e48(func_02002e50());
    heapGroup.mUnk_00 = 0xff;
    heapGroup.mUnk_02 = 0;
    func_020068b4(heap, &heapGroup);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    InitRelayRecords(heap);
    display = CreateRelayDisplay(heap);
    screen = func_020038a8(heap, 8);
    screen->mScene = NULL;
    gRelayScreen = screen;
    func_020042d8(display);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020c9304(heap);
    func_020ca2ec();
    func_020c9154(&sceneParams);
    scene = func_020c90bc(heap, &sceneParams);
    camera = func_020ca604(scene);
    target = &camera->mUnk_3c;
    camera->mUnk_3c.x = 0;
    target->y = 0x400;
    target->z = 0;
    camera->mUnk_30.x = 0;
    position = &camera->mUnk_30;
    position->y = 0x3000;
    position->z = 0x7000;
    VEC_Subtract(target, position, &camera->mUnk_48);
    direction = &camera->mUnk_48;
    func_02006a20(direction, direction);
    gRelayScreen->mScene = scene;
    func_020d44f4();
    gRelayScreen->mSubOam = func_02006cb4(heap, 0x80);
    oam = gRelayScreen->mSubOam;
    oam->mUnk_02 = 0;
    fill = 0xc0;
    MIi_CpuClear32(fill, oam->mUnk_04, oam->mUnk_00 << 3);
    func_020075b8(heap);
    InitRelayView(heap);
    reg_GX_DISPCNT = reg_GX_DISPCNT | 0x200;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    func_02006018();
    func_02005f74();
    func_020058f0();
}

static inline struct Unk02006cb4 *GetRelayScreenOam(void) {
    return gRelayScreen ? gRelayScreen->mSubOam : NULL;
}

void RunRelayScreen(void) {
    struct Unk02006cb4 *oam;
    u32 size;
    volatile u32 fill;

    InitRelayScreen();
    func_02003de8(0x1e);
    for (;;) {
        func_0200412c();
        func_020ca618(gRelayScreen->mScene);
        UpdateRelayScreen();
        UpdateRelayView();
        func_02003fa4();
        size = GetRelayScreenOam()->mUnk_00 << 3;
        GXS_LoadOAM(GetRelayScreenOam()->mUnk_04, 0, size);
        oam = gRelayScreen->mSubOam;
        oam->mUnk_02 = 0;
        fill = 0xc0;
        MIi_CpuClear32(fill, oam->mUnk_04, oam->mUnk_00 << 3);
        func_02005fd4();
        func_02005f74();
        NNS_GfdDoVramTransfer();
        func_02003eec();
    }
}

struct Unk02006cb4 *GetRelayOam(void) {
    struct RelayScreen *screen;

    screen = gRelayScreen;
    return screen ? screen->mSubOam : NULL;
}

void InitRelayRecords(struct Unk0207d42cB **heap) {
    struct RelayRecord *received;
    s16 i;
    s32 empty;
    struct Unk02081174 *npcFile;

    gRelayRecord = func_020038a8(heap, 0x74f8);
    received = func_020038a8(heap, 0x74f8);
    gRelayRecvRecord = received;
    InitRelayP2p(heap, received, 0x74f8);
    gRelayExchangeCount = 0;
    func_020ce668(gRelayRecord);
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
    npcFile = func_020c79a0(heap, gUtadaNetName);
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
                func_020cecdc();
            }
            if (IsRelayP2pChild() != 0) {
                if (memcmp(gRelayRecord->mMacAddress, (u8 *) func_020c081c() + 4, 6) == 0) {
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
        if (func_020cece0() == 0) {
            MIi_CpuCopy16(gRelayRecvRecord, gRelayRecord, 0x74f8);
            func_020ce664(gRelayRecvRecord);
        }
        func_020ce660();
        func_020d2c64(0, 0x4b1, 0, 0, 0);
        func_020d1bc4(0, 0, 0);
        func_020d08e8();
        func_020d0c6c(0, 0, 0, 1);
        gRelayExchangeCount = gRelayExchangeCount + 1;
        SetRelayState(RELAY_STATE_WAIT_OFF);
    } else if (HasRelayDisconnectError() != 0) {
        StopRelayP2p();
    }
}

void UpdateRelayScreen(void) {
    switch (gRelayState) {
        case RELAY_STATE_WAIT_OFF:
            if (IsRelayP2pHardwareOff() != 0 && func_020d08b8() != 0) {
                func_020d2c38();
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
    func_02005e68(0, 1, gRelayDebugTitle);
    PrintRelayP2pStatus(3);
}
