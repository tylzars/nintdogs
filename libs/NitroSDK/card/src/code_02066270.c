#include "code_02066270.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "thread_creation_and_scheduling.h"

void func_02066270(void) {
    CARDiCommon *const v1 = &gAccessState;
    void (*v2)(void *a);
    void *v3;
    s32 v4;

    v2 = v1->mCallback;
    v3 = v1->mCallbackArg;
    v1->mCmd->mResult = 0;
    v4 = OS_DisableInterrupts();
    v1->mFlag = v1->mFlag & ~0xc;
    WakeupThread(&v1->mBusyQ);
    if ((v1->mFlag & 0x10) != 0) {
        OS_WakeupThreadDirect(&v1->mThread);
    }
    OS_RestoreInterrupts(v4);
    if (v2 == 0) {
        return;
    }
    v2(v3);
}
