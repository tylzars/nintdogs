#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02068744.h"
#include "code_0206b374.h"
#include "code_0206b9f4.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206b7ec.h"
#include "code_0206cbc4.h"
#include "console_type_detection.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "registers.h"
#include "code_02007de4.h"
#include "code_0207e670.h"
#include "color_blend_and_background_affine.h"
#include "code_02068d10.h"
#include "code_0206906c.h"
#include "code_0206a6b4.h"
#include "geometry_render_state_2.h"
#include "model_material_set.h"
#include "code_0206a91c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_020703a4.h"
#include "code_02071e20.h"
#include "code_0207d24c.h"
#include "code_0207d3ac.h"
#include "code_0207d3c8.h"
#include "code_0207d42c.h"
#include "code_0207d4b4.h"
#include "code_0207d4dc.h"
#include "code_0207d6e8.h"
#include "code_0207dc90.h"
#include "code_0207de1c.h"
#include "code_0207de5c.h"
#include "code_0207dee4.h"
#include "code_0207def0.h"
#include "code_0207e2f4.h"
#include "heap_frame_allocator.h"
#include "heap_list_common_head.h"
#include "code_0207d6f4.h"
#include "code_0207ec80.h"
#include "code_0207ed20.h"
#include "code_0208050c.h"
#include "overlay_load_start_and_unload.h"
#include "code_02000ee8.h"
#include "code_02002754.h"
#include "code_0200273c.h"
#include "code_02002cb8.h"
#include "code_02068654.h"
#include "code_0206ae88.h"
#include "code_0206da94.h"
#include "code_0207ef2c.h"
#include "code_0207f39c.h"
#include "code_0207f3ec.h"
#include "code_020808b0.h"
#include "rom_archive_init_and_callbacks.h"
#include "system_startup_init_calls.h"

enum DisplayRegisterField { func_020042d8_inline4_enum_0, func_020042d8_inline4_enum_1 };

#define HEAP_CALL_NO_OVERLAY -1
const u16 gExceptionScreenKeys[10] = {0x40, 0x80, 0x20, 0x10, 0x400, 2, 0x800, 1, 0x200, 0x100};
struct HeapCall *gCurrentHeapCall;
struct StartupMemory gStartupMemory;

// Exception handler: waits for a key sequence, then shows the registers and stops.
void RunExceptionScreen(struct ExceptionContext *context) {
    s32 sequenceDone;
    s32 matchCount;
    s32 resetValue;
    s32 pressed;
    s32 key;
    s32 registerIndex;
    s32 column;

    sequenceDone = FALSE;
    matchCount = sequenceDone;
    resetValue = sequenceDone;
    while (sequenceDone == FALSE) {
        ReadKeysIntoKeyState();
        pressed = gKeyState.mPressed;
        if ((u16) (pressed & 0xff3) != 0) {
            key = gExceptionScreenKeys[matchCount];
            if (key == (u16) (pressed & key)) {
                matchCount = (s16) (matchCount + 1);
                if (matchCount >= 0xa) {
                    sequenceDone = TRUE;
                }
            } else {
                matchCount = resetValue;
            }
        }
        OS_WaitIrq(1, 1);
    }
    if (GetBgVramBanks() == 0) {
        GX_SetBankForBG(4);
    }
    GX_DispOn();
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, 0);
    GX_SetGraphicsMode(1, 0, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x300;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    reg_G2_BG1CNT &= ~3;
    reg_G2_BG1CNT &= ~0x40;
    EnableDebugText();
    ClearDebugText();
    column = 0;
    for (registerIndex = 0; registerIndex < 0xd; registerIndex++) {
        PrintDebugText(column, registerIndex & 0xff, "R%02d:%08X", registerIndex, context->mR[registerIndex]);
    }
    PrintDebugText(0, 0x12, "SP :%08X", context->mSp);
    PrintDebugText(0, 0x13, "LR :%08X", context->mLr);
    PrintDebugText(0, 0x14, "PC :%08X", context->mPc);
    DC_StoreAll();
    while (TRUE) {
        UploadDebugTextScreen();
    }
}

void InitStartupLibraries(void) {
    InitOs();
    gStartupMemory.mStartTick = OS_GetTick();
    gStartupMemory.mThread = gThreadSystem.mCurrent;
    OS_SetThreadStackWarningOffset(gStartupMemory.mThread, 0x100);
    SetUserExceptionHandler((void (*)()) RunExceptionScreen, NULL);
    func_020801ac();
    OS_InitTick();
    OS_InitAlarm();
    FX_Init();
    GXi_DmaId = 3;
    GX_Init();
    GX_DispOff();
    reg_GXS_DB_DISPCNT &= ~0x10000;
    OS_SetIrqFunction(1, (void (*)(u32)) VBlankIrqHandler);
    OS_SetIrqFunction(2, (void (*)(u32)) HBlankIrqHandler);
    OS_EnableIrqMask(1);
    OS_EnableIrqMask(2);
    reg_OS_IME;
    reg_OS_IME = 1;
    OS_EnableInterrupts();
    GX_VBlankIntr(1);
    GX_HBlankIntr(1);
    InitPower();
    PM_SetAmp(1);
    PM_SetAmpGain(2);
    RTC_Init();
    FS_Init(-1);
    SetDefaultFsDma(-1);
    InitTouchState();
}

// Reads every arena bound and drops the result.
void GetArenaLoHiNop(void) {
    s32 arena;

    for (arena = 0; arena < 9; arena++) {
        OS_GetArenaLo(arena);
        OS_GetArenaHi(arena);
    }
}

void InitStartup(void) {
    u32 arenaSize;

    InitStartupLibraries();
    InitBrightnessFades();
    gStartupMemory.mArm9TextStart = (u32) gArm9TextStart;
    gStartupMemory.mArenaLo = OS_GetArenaLo(0);
    GetArenaLoHiNop();
    arenaSize = (u32) OS_GetArenaLo(0);
    arenaSize = (u32) OS_GetArenaHi(0) - arenaSize;
    gStartupMemory.mHeap = CreateExpHeapOverBlock(OS_GetArenaLo(0), arenaSize);
    arenaSize = (u32) OS_GetArenaLo(4);
    arenaSize = (u32) OS_GetArenaHi(4) - arenaSize;
    if (arenaSize == 0) {
        gStartupMemory.mArena4RootHeap = NULL;
    } else {
        gStartupMemory.mArena4RootHeap = NNS_FndCreateExpHeapEx(OS_GetArenaLo(4), arenaSize, 1);
    }
    InitHeapCall(&gStartupMemory.mRootHeapCall, NULL);
    gStartupMemory.mRootHeapCall.mName = (s32) "MainProc";
    ResetKeyState();
}

void RunRootHeapCall(void (*func)()) {
    SetHeapCallFunc(&gStartupMemory.mRootHeapCall, (s32(*)()) func);
    RunHeapCall(&gStartupMemory.mRootHeapCall, (void *) 0xbeef);
}

NNSFndHeapHandle GetArenaHeap(void) {
    return gStartupMemory.mHeap;
}

NNSFndHeapHandle GetArena4RootHeap(void) {
    return gStartupMemory.mArena4RootHeap;
}

void InitHeapCall(struct HeapCall *call, s32 (*func)()) {
    call->mName = 0;
    call->mFunc = func;
    call->mHeap = NULL;
    call->mArena4Heap = NULL;
    call->mThirdHeap = NULL;
    call->mParent = NULL;
    call->mOverlayId = HEAP_CALL_NO_OVERLAY;
}

void InitOverlayHeapCall(struct HeapCall *call, s32 (*func)(), s32 overlayId) {
    call->mName = 0;
    call->mFunc = func;
    call->mHeap = NULL;
    call->mArena4Heap = NULL;
    call->mThirdHeap = NULL;
    call->mParent = NULL;
    call->mOverlayId = HEAP_CALL_NO_OVERLAY;
    call->mOverlayId = overlayId;
}

void SetHeapCallFunc(struct HeapCall *call, s32 (*func)()) {
    call->mFunc = func;
}

// Runs a call with child heaps of its own, and its overlay, if it has one, loaded around it.
s32 RunHeapCall(void *callPtr, void *argument) {
    struct HeapCall *call;
    struct HeapCall *parent;
    void *outerHeap;
    void *outerArena4Heap;
    void *outerThirdHeap;
    s32 overlayId;
    s32 result;
    void *arena4Heap;
    void *thirdHeap;

    call = callPtr;
    call->mParent = gCurrentHeapCall;
    parent = call->mParent;
    if (parent != NULL) {
        outerHeap = parent->mHeap;
        outerArena4Heap = parent->mArena4Heap;
        outerThirdHeap = parent->mThirdHeap;
    } else {
        outerHeap = GetArenaHeap();
        outerArena4Heap = GetArena4RootHeap();
        outerThirdHeap = NULL;
    }
    call->mHeap = CreateExpHeapFromMaxFree(outerHeap);
    if (outerArena4Heap == NULL) {
        call->mArena4Heap = NULL;
    } else {
        call->mArena4Heap = CreateExpHeapFromMaxFree(outerArena4Heap);
    }
    if (outerThirdHeap == NULL) {
        call->mThirdHeap = NULL;
    } else {
        call->mThirdHeap = CreateExpHeapFromMaxFree(outerThirdHeap);
    }
    gCurrentHeapCall = call;
    overlayId = call->mOverlayId;
    if (overlayId != HEAP_CALL_NO_OVERLAY) {
        FS_LoadOverlay(0, overlayId);
    }
    result = call->mFunc(argument);
    if (call->mOverlayId != HEAP_CALL_NO_OVERLAY) {
        FS_UnloadOverlay(0, call->mOverlayId);
    }
    gCurrentHeapCall = call->mParent;
    HeapDestroy(call->mHeap);
    call->mHeap = NULL;
    arena4Heap = call->mArena4Heap;
    if (arena4Heap != NULL) {
        HeapDestroy(arena4Heap);
        call->mArena4Heap = NULL;
    }
    thirdHeap = call->mThirdHeap;
    if (thirdHeap != NULL) {
        HeapDestroy(thirdHeap);
        call->mThirdHeap = NULL;
    }
    return result;
}

struct HeapCall *GetCurrentHeapCall(void) {
    return gCurrentHeapCall;
}

void *GetHeap(struct HeapCall *call) {
    return call->mHeap;
}

void *GetArena4Heap(struct HeapCall *call) {
    return call->mArena4Heap;
}
