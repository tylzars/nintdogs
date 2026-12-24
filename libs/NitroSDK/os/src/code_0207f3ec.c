#include "code_0207f3ec.h"
#include "code_0207f4a0.h"

void InsertThreadToList(OSThread *thread);
extern ThreadSystem gThreadSystem;
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);
extern OSThread gIdleThread;

s32 SetThreadPriority(OSThread *thread, u32 priority) {
    OSThread *entry = gThreadSystem.mList;
    OSThread *prev = 0;
    u32 enabled = OS_DisableInterrupts();

    while (entry != 0 && entry != thread) {
        prev = entry;
        entry = entry->mNext;
    }
    if (entry == 0 || entry == &gIdleThread) {
        OS_RestoreInterrupts(enabled);
        return 0;
    }
    if (entry->mPriority != priority) {
        if (prev == 0) {
            gThreadSystem.mList = thread->mNext;
        } else {
            prev->mNext = thread->mNext;
        }
        thread->mPriority = priority;
        InsertThreadToList(thread);
        func_0207f4bc();
    }
    OS_RestoreInterrupts(enabled);
    return 1;
}
