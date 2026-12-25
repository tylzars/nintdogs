#include "thread_creation_and_scheduling.h"
#include "console_type_detection.h"
#include "initial_arena_bounds.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "idle_thread_loop.h"
#include "card_enable_and_result.h"
#include "thread_list_and_ids.h"
#include "terminate_by_endless_halt.h"
#include "reentrant_thread_mutex.h"
#include "interrupt_handler_getter.h"
#include "cpu_halfword_copy_clear.h"
#include "linked_list_add_remove_and_walk.h"

OSThread OSi_LauncherThread;
SwitchThreadCallback OSi_SystemCallbackInSwitchThread;
s32 OSi_RescheduleCount;
u32 OSi_IsThreadInitialized;

void OS_InitThread(void) {
    s32 i;
    u8 *stackBottom;
    s32 stackSize;
    u8 *stackTop;

    if (OSi_IsThreadInitialized) {
        return;
    }
    OSi_IsThreadInitialized = TRUE;
    for (i = 0; i < 16; i++) {
        gThreadSystem.mThreadTable[i] = NULL;
    }
    gCurrentThreadRef = &gThreadSystem.mCurrent;
    OSi_LauncherThread.mPriority = 16;
    OSi_LauncherThread.mId = 0;
    OSi_LauncherThread.mState = 1;
    OSi_LauncherThread.mNext = NULL;
    OSi_LauncherThread.mProfiler = 0;
    gThreadSystem.mThreadTable[0] = &OSi_LauncherThread;
    gThreadSystem.mList = &OSi_LauncherThread;
    gThreadSystem.mCurrent = &OSi_LauncherThread;
    stackSize = (s32) SDK_SYS_STACKSIZE;
    if (stackSize == 0) {
        stackBottom = (u8 *) (0x27c0be0 - stackSize);
    } else {
        stackBottom = DTCM_STACKS_END - (u32) SDK_IRQ_STACKSIZE - stackSize;
    }
    stackTop = DTCM_STACKS_END - (u32) SDK_IRQ_STACKSIZE;
    OSi_LauncherThread.mStackTop = stackTop;
    OSi_LauncherThread.mStackBottom = stackBottom;
    OSi_LauncherThread.mStackWarningOffset = 0;
    *(u32 *) (stackTop - 4) = 0xfddb597d;
    *(u32 *) OSi_LauncherThread.mStackBottom = 0x7bf9dd5b;
    OSi_LauncherThread.mExitQueue = 0;
    gThreadSystem.mUnk_02 = 16;
    gThreadSystem.mIsNeedRescheduling = 0;
    gThreadSystem.mIrqDepth = 0;
    SYSTEM_WORK_PTR->mThreadSystem = &gThreadSystem;
    SetSwitchThreadCallback(NULL);
    CreateThread(&gIdleThread, OSi_IdleThreadProc, NULL, OSi_IdleThreadStack + 200 / 4, 200, 31);
    gIdleThread.mPriority = 32;
    gIdleThread.mState = 1;
}

extern ThreadSystem gThreadSystem;
u32 OS_RestoreInterrupts(u32 a);
void OS_ExitThread(void);
u32 OS_DisableInterrupts(void);
void ThreadInitContext(OSThread *a, void (*b)(void *), u8 *c);
void MIi_CpuClear32(u32 data, void *dest, u32 size);

void CreateThread(OSThread *thread, void (*proc)(void *), void *arg, void *stackTop, u32 stackSize, u32 priority) {
    u32 enabled = OS_DisableInterrupts();
    s32 threadId = FindFreeThreadId();
    u8 *top = stackTop;
    u8 *stackBottom;
    volatile u32 zero;

    if (threadId < 0) {
        OS_RestoreInterrupts(enabled);
        return;
    }
    thread->mPriority = priority;
    thread->mId = threadId;
    thread->mState = 0;
    thread->mProfiler = 0;
    gThreadSystem.mThreadTable[threadId] = thread;
    InsertThreadToList(thread);
    thread->mStackTop = top;
    stackBottom = top - stackSize;
    thread->mStackBottom = stackBottom;
    thread->mStackWarningOffset = 0;
    *(u32 *) (thread->mStackTop - 4) = 0xfddb597d;
    *(u32 *) thread->mStackBottom = 0x7bf9dd5b;
    thread->mExitQueue = 0;
    ThreadInitContext(thread, proc, top - 4);
    thread->mR0 = (u32) arg;
    thread->mLr = OS_ExitThread;
    zero = 0;
    MIi_CpuClear32(zero, stackBottom + 4, stackSize - 8);
    thread->mQueue = NULL;
    thread->mMutexQueue.mHead = NULL;
    thread->mMutexQueue.mTail = NULL;
    OS_RestoreInterrupts(enabled);
}

extern ThreadSystem gThreadSystem;

void OS_ExitThread(void) {
    OSThread *thread;

    OS_DisableInterrupts();
    thread = *gCurrentThreadRef;
    UnlockAllMutex(thread);
    RemoveThreadFromList(thread);
    gThreadSystem.mThreadTable[thread->mId] = NULL;
    thread->mState = 2;
    WakeupThread(&thread->mExitQueue);
    OSi_RescheduleThread();
    OS_Terminate();
}

u32 OS_DisableInterrupts(void);
void OSi_RescheduleThread(void);
u32 OS_RestoreInterrupts(u32 a);
extern ThreadSystem gThreadSystem;

void SleepThread(u16 *queue) {
    u32 enabled = OS_DisableInterrupts();
    OSThread *thread = *gCurrentThreadRef;

    if (queue != NULL) {
        *queue |= (u16) (1 << thread->mId);
    }
    thread->mState = 0;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(enabled);
}

void WakeupThread(u16 *queue) {
    u32 enabled = OS_DisableInterrupts();
    u32 waiting = *queue;

    if (waiting != 0) {
        OSThread *thread = gThreadSystem.mList;

        while (thread != NULL) {
            if (waiting & (1 << thread->mId)) {
                thread->mState = 1;
            }
            thread = thread->mNext;
        }
        *queue = 0;
        OSi_RescheduleThread();
    }
    OS_RestoreInterrupts(enabled);
}

void OS_WakeupThreadDirect(OSThread *thread) {
    u32 enabled = OS_DisableInterrupts();

    thread->mState = 1;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(enabled);
}

OSThread *SelectThread(void) {
    OSThread *thread;

    for (thread = gThreadSystem.mList; thread != NULL && thread->mState != 1; thread = thread->mNext) {
    }
    return thread;
}

ThreadSystem gThreadSystem;
u32 OSi_IdleThreadStack[200 / 4];

OSThread gIdleThread;

void OSi_RescheduleThread(void) {
    OSThread *current;
    OSThread *next;
    ThreadSystem *threadSystem = &gThreadSystem;

    if (OSi_RescheduleCount != 0) {
        return;
    }
    if (threadSystem->mIrqDepth != 0 || OS_GetProcMode() == 0x12) {
        threadSystem->mIsNeedRescheduling = TRUE;
        return;
    }
    current = *gCurrentThreadRef;
    next = SelectThread();
    if (current == next || next == NULL) {
        return;
    }
    if (OS_SaveContext(current) != 0) {
        return;
    }
    if (OSi_SystemCallbackInSwitchThread != NULL) {
        OSi_SystemCallbackInSwitchThread(current, next);
    }
    if (threadSystem->mSwitchCallback != NULL) {
        threadSystem->mSwitchCallback(current, next);
    }
    gThreadSystem.mCurrent = next;
    OS_LoadContext(next);
}

void OS_SetThreadStackWarningOffset(OSThread *thread, s32 offset) {
    thread->mStackWarningOffset = offset;
    *(u32 *) (thread->mStackBottom + thread->mStackWarningOffset) = 0x597dfbd9;
}

extern ThreadSystem gThreadSystem;
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);

OSThread **gCurrentThreadRef;

BOOL SetThreadPriority(OSThread *thread, u32 priority) {
    OSThread *entry = gThreadSystem.mList;
    OSThread *prev = NULL;
    u32 enabled = OS_DisableInterrupts();

    while (entry != NULL && entry != thread) {
        prev = entry;
        entry = entry->mNext;
    }
    if (entry == NULL || entry == &gIdleThread) {
        OS_RestoreInterrupts(enabled);
        return FALSE;
    }
    if (entry->mPriority != priority) {
        if (prev == NULL) {
            gThreadSystem.mList = thread->mNext;
        } else {
            prev->mNext = thread->mNext;
        }
        thread->mPriority = priority;
        InsertThreadToList(thread);
        OSi_RescheduleThread();
    }
    OS_RestoreInterrupts(enabled);
    return TRUE;
}
