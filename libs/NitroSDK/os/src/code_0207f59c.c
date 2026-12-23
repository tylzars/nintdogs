#include "code_0207f59c.h"

u32 OS_DisableInterrupts(void);
void func_0207f4bc(void);
u32 OS_RestoreInterrupts(u32 a);
extern OSThread **gCurrentThreadRef;
extern ThreadSystem gThreadSystem;

void SleepThread(u16 *queue) {
    u32 enabled = OS_DisableInterrupts();
    OSThread *thread = *gCurrentThreadRef;

    if (queue != 0) {
        *queue |= (u16) (1 << thread->mId);
    }
    thread->mState = 0;
    func_0207f4bc();
    OS_RestoreInterrupts(enabled);
}

void WakeupThread(u16 *queue) {
    u32 enabled = OS_DisableInterrupts();
    u32 waiting = *queue;

    if (waiting != 0) {
        OSThread *thread = gThreadSystem.mList;

        while (thread != 0) {
            if (waiting & (1 << thread->mId)) {
                thread->mState = 1;
            }
            thread = thread->mNext;
        }
        *queue = 0;
        func_0207f4bc();
    }
    OS_RestoreInterrupts(enabled);
}

void OS_WakeupThreadDirect(OSThread *thread) {
    u32 enabled = OS_DisableInterrupts();

    thread->mState = 1;
    func_0207f4bc();
    OS_RestoreInterrupts(enabled);
}

OSThread *SelectThread(void) {
    OSThread *thread;

    for (thread = gThreadSystem.mList; thread != 0 && thread->mState != 1; thread = thread->mNext) {
    }
    return thread;
}
