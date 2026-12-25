#include "Text/debug_text_screen.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "graphics_init_and_modes.h"
#include "file_open_read_and_seek.h"
#include "registers.h"
#include "interrupt_wait_handlers.h"
#include "vram_bank_disable.h"
#include "vram_bank_assign.h"
#include "tick_counter_timer_reservation.h"
#include "alarm_library_init.h"
#include "heap_expanded_allocator.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "arena_bounds_getters.h"
#include "overlay_load_start_and_unload.h"
#include "cartridge_library_init.h"
#include "amplifier_gain.h"
#include "power_library_init.h"
#include "arctangent_index_of_ratio.h"
#include "clock_init_and_commands.h"
#include "interrupt_handler_setter.h"
#include "idle_thread_loop.h"
#include "thread_creation_and_scheduling.h"
#include "exception_handler_setup.h"
#include "rom_archive_init_and_callbacks.h"
#include "system_startup_init_calls.h"
#include "System/startup_and_heap_calls.h"

#define HEAP_CALL_NO_OVERLAY -1
const u16 gExceptionScreenKeys[10] = {0x40, 0x80, 0x20, 0x10, 0x400, 2, 0x800, 1, 0x200, 0x100};
struct HeapCall *gCurrentHeapCall;
struct StartupMemory gStartupMemory;

// Exception handler: waits for a key sequence, then shows the registers and stops.
void RunExceptionScreen(struct ExceptionContext *context) {
    BOOL sequenceDone;
    s32 matchCount;
    s32 pressed;
    s32 key;
    s32 registerIndex;
    s32 column;

    sequenceDone = FALSE;
    matchCount = 0;
    while (!sequenceDone) {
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
                matchCount = 0;
            }
        }
        OS_WaitIrq(TRUE, 1);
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
    DC_FlushAll();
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
    GX_VBlankIntr(TRUE);
    GX_HBlankIntr(TRUE);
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
    gStartupMemory.mRootHeapCall.mName = "MainProc";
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

static inline void InitHeapCall_inline(struct HeapCall *call, s32 (*func)()) {
    call->mName = NULL;
    call->mFunc = func;
    call->mHeap = NULL;
    call->mArena4Heap = NULL;
    call->mThirdHeap = NULL;
    call->mParent = NULL;
    call->mOverlayId = HEAP_CALL_NO_OVERLAY;
}

void InitHeapCall(struct HeapCall *call, s32 (*func)()) {
    InitHeapCall_inline(call, func);
}

void InitOverlayHeapCall(struct HeapCall *call, s32 (*func)(), s32 overlayId) {
    InitHeapCall_inline(call, func);
    call->mOverlayId = overlayId;
}

void SetHeapCallFunc(struct HeapCall *call, s32 (*func)()) {
    call->mFunc = func;
}

// Runs a call with child heaps of its own, and its overlay, if it has one, loaded around it.
s32 RunHeapCall(struct HeapCall *call, void *argument) {
    struct HeapCall *parent;
    void *outerHeap;
    void *outerArena4Heap;
    void *outerThirdHeap;
    s32 overlayId;
    s32 result;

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
    if (call->mArena4Heap != NULL) {
        HeapDestroy(call->mArena4Heap);
        call->mArena4Heap = NULL;
    }
    if (call->mThirdHeap != NULL) {
        HeapDestroy(call->mThirdHeap);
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
