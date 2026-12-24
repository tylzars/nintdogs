#include "code_0207f6d8.h"
#include "code_02065194.h"
#include "code_0207f4a0.h"
#include "code_0207f59c.h"
#include "code_0207f9bc.h"
#include "code_02080ca4.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"

extern ThreadSystem gThreadSystem;

void func_0207f6d8(void) {
    OSThread *v1;

    OS_DisableInterrupts();
    v1 = *gCurrentThreadRef;
    UnlockAllMutex(v1);
    RemoveThreadFromList(v1);
    gThreadSystem.mThreadTable[v1->mId] = 0;
    v1->mState = 2;
    WakeupThread(&v1->mExitQueue);
    func_0207f4bc();
    func_02080ca4();
}
