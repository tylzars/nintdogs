#pragma once

#include "code_02071e20.h"
#include "thread_creation_and_scheduling.h"

#define SCRIPT_LINE_NONE 0
#define SCRIPT_LINE_SCENE_ONLY 2
#define SCRIPT_LINE_DC_START 7
#define SCRIPT_LINE_DC_CATCH 8
#define SCRIPT_LINE_DC_POINTS 9
#define SCRIPT_LINE_DC_TIME_LEFT 0xa
#define SCRIPT_LINE_DC_TIME_LEFT_NEXT 0xb
#define SCRIPT_LINE_DC_TIME_UP 0xc
#define SCRIPT_LINE_DC_WAIT_TIME_UP 0xd
#define SCRIPT_LINE_DC_END 0xe
#define SCRIPT_LINE_COMPE_END 0xf
#define SCRIPT_LINE_AG_START 0x10
#define SCRIPT_LINE_AG_TIME_OUT 0x11
#define SCRIPT_LINE_AG_COURSE_DONE 0x12
#define SCRIPT_LINE_DS_START 0x13
#define SCRIPT_LINE_DS_ROUND_START 0x14
#define SCRIPT_LINE_DS_IDLE_FIRST 0x15
#define SCRIPT_LINE_DS_IDLE_SECOND 0x16
#define SCRIPT_LINE_DS_IDLE_THIRD 0x17
#define SCRIPT_LINE_DS_IDLE_FOURTH 0x18
#define SCRIPT_LINE_DS_IDLE_FIFTH 0x19
#define SCRIPT_LINE_DS_MISS 0x1a
#define SCRIPT_LINE_DS_LIST_TRICK_OK 0x1b
#define SCRIPT_LINE_DS_LIST_END 0x1c
#define SCRIPT_LINE_DS_NEXT_TRICK 0x1d
#define SCRIPT_LINE_DS_TIME_UP 0x1e
#define SCRIPT_LINE_DS_HOLD_BEGIN 0x1f
#define SCRIPT_LINE_DS_HOLDING_FIRST 0x20
#define SCRIPT_LINE_DS_HOLDING_SECOND 0x21
#define SCRIPT_LINE_DS_HOLDING_THIRD 0x22
#define SCRIPT_LINE_DS_HOLD_DONE 0x23
#define SCRIPT_LINE_DS_HOLD_END 0x24
#define SCRIPT_LINE_DS_FREE_TRICK 0x25
#define SCRIPT_LINE_DS_FREE_TIME_UP 0x26
#define SCRIPT_LINE_DS_FREE_JUDGE 0x27

#define DS_SCRIPT_STATE_IDLE 1
#define DS_SCRIPT_STATE_MISS 2
#define DS_SCRIPT_STATE_MISS_LINE 3
#define DS_SCRIPT_STATE_MISS_WAIT 4
#define DS_SCRIPT_STATE_TIME_UP 5
#define DS_SCRIPT_STATE_ROUND_OVER 7
#define DS_SCRIPT_STATE_LIST_START 8
#define DS_SCRIPT_STATE_LIST_START_WAIT 9
#define DS_SCRIPT_STATE_LIST_TRICK_OK 0xa
#define DS_SCRIPT_STATE_LIST_TRICK_WAIT 0xb
#define DS_SCRIPT_STATE_LIST_NEXT_TRICK 0xc
#define DS_SCRIPT_STATE_LIST_END 0xd
#define DS_SCRIPT_STATE_HOLD_START 0xe
#define DS_SCRIPT_STATE_HOLD_TRICK_OK 0xf
#define DS_SCRIPT_STATE_HOLDING 0x10
#define DS_SCRIPT_STATE_HOLD_STOPPED 0x11
#define DS_SCRIPT_STATE_HOLD_END 0x12
#define DS_SCRIPT_STATE_FREE_START 0x13
#define DS_SCRIPT_STATE_FREE_TRICK 0x14
#define DS_SCRIPT_STATE_FREE_TRICK_WAIT 0x15
#define DS_SCRIPT_STATE_FREE_WAIT 0x16
#define DS_SCRIPT_STATE_FREE_TIME_UP 0x17
#define DS_SCRIPT_STATE_FREE_TIME_UP_WAIT 0x18
#define DS_SCRIPT_STATE_FREE_JUDGE_WAIT 0x19
#define DS_SCRIPT_STATE_FREE_JUDGE 0x1a

struct ExceptionContext;

struct HeapCall {
    /* 00 */ const char *mName;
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
    /* 00 */ u16 mX;
    /* 02 */ u16 mY;
    /* 04 */ u16 mTouch;
    /* 06 */ u16 mValidity;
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
s32 RunHeapCall(struct HeapCall *call, void *argument);
struct HeapCall *GetCurrentHeapCall(void);
void *GetHeap(struct HeapCall *call);
void *GetArena4Heap(struct HeapCall *call);
s32 DC_StoreAll(void);
s32 MIi_CpuClearFast(s32 data, void *dest, s32 size);
s32 _ll_udiv();
void MIi_CpuClear32(u32 data, void *dest, u32 size);
