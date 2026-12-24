#include "code_0207f734.h"

void InsertThreadToList(OSThread *thread);
extern ThreadSystem gThreadSystem;
u32 OS_RestoreInterrupts(u32 a);
void func_0207f6d8(void);
u32 OS_DisableInterrupts(void);
void ThreadInitContext(OSThread *a, void (*b)(void *), u8 *c);
s32 FindFreeThreadId(void);
void MIi_CpuClear32(u32 a0, void *a1, u32 a2);

void CreateThread(OSThread *thread, void (*proc)(void *), void *arg, void *stackTop, u32 stackSize, u32 priority) {
    u32 enabled = OS_DisableInterrupts();
    s32 i = FindFreeThreadId();
    u8 *top = stackTop;
    u8 *stackBottom;
    volatile u32 z;

    if (i < 0) {
        OS_RestoreInterrupts(enabled);
        return;
    }
    thread->mPriority = priority;
    thread->mId = i;
    thread->mState = 0;
    thread->mProfiler = 0;
    gThreadSystem.mThreadTable[i] = thread;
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
    thread->mLr = func_0207f6d8;
    z = 0;
    MIi_CpuClear32(z, stackBottom + 4, stackSize - 8);
    thread->mQueue = 0;
    thread->mMutexQueue.mHead = 0;
    thread->mMutexQueue.mTail = 0;
    OS_RestoreInterrupts(enabled);
}
