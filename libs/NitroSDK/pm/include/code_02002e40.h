#pragma once

#include "code_02071e20.h"
#include "thread_creation_and_scheduling.h"

struct ExceptionContext;

struct HeapCall {
    /* 00 */ s32 mName;
    /* 04 */ s32 mOverlayId;
    /* 08 */ s32 (*mFunc)();
    /* 0c */ void *mHeap;
    /* 10 */ void *mArena4Heap;
// Stays null in this build: the root call has no third heap to carve it from.
    /* 14 */ void *mThirdHeap;
    /* 18 */ struct HeapCall *mParent;
};

struct StartupMemory {
    /* 00 */ OSThread *mThread;
    /* 04 */ u64 mStartTick;
    /* 0c */ u32 mArm9TextStart;
    /* 10 */ void *mArenaLo;
    /* 14 */ NNSFndHeapHandle mHeap;
    /* 18 */ struct HeapCall mRootHeapCall;
    /* 34 */ NNSFndHeapHandle mArena4RootHeap;
};

struct Unk0200658cZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk02073888B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ void *mUnk_04;
};

struct ScriptData {
    /* 00 */ s32 mRoundKind;
    /* 04 */ s32 mLastRoundKind;
    /* 08 */ s32 mNextLineId;
    /* 0c */ s32 mLineId;
    /* 10 */ s32 mState;
};

extern u8 gArm9TextStart[];
extern const u16 gExceptionScreenKeys[];
extern struct HeapCall *gCurrentHeapCall;
extern struct StartupMemory gStartupMemory;

void RunExceptionScreen(struct ExceptionContext *context);
void InitStartupLibraries(void);
void GetArenaLoHiNop(void);
void InitStartup(void);
void RunRootHeapCall(void (*func)());
NNSFndHeapHandle GetArenaHeap(void);
NNSFndHeapHandle GetArena4RootHeap(void);
void InitHeapCall(struct HeapCall *call, s32 (*func)());
void InitOverlayHeapCall(struct HeapCall *call, s32 (*func)(), s32 overlayId);
void SetHeapCallFunc(struct HeapCall *call, s32 (*func)());
s32 RunHeapCall(void *callPtr, void *argument);
struct HeapCall *GetCurrentHeapCall(void);
void *GetHeap(struct HeapCall *call);
void *GetArena4Heap(struct HeapCall *call);
s32 DC_StoreAll(void);
s32 MIi_CpuClearFast(s32 a0, void *a1, s32 a2);
s32 _ll_udiv();
void MIi_CpuClear32(u32 a0, void *a1, u32 a2);
