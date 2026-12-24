#include "code_0207f6d8.h"
#include "code_02065194.h"
#include "code_0207f4a0.h"
#include "code_0207f59c.h"
#include "code_0207f9bc.h"
#include "code_02080ca4.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"

void func_0207f6d8(void) {
    struct Unk02153e8c *v1;

    OS_DisableInterrupts();
    v1 = *gCurrentThreadRef;
    UnlockAllMutex((OSThread *) v1);
    RemoveThreadFromList((OSThread *) v1);
    data_02153e8c[v1->mUnk_6c] = 0;
    v1->mUnk_64 = 2;
    WakeupThread(&v1->mUnk_90);
    func_0207f4bc();
    func_02080ca4();
}
