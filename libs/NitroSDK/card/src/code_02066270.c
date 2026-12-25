#include "code_02066270.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "thread_creation_and_scheduling.h"

void FinishCardRomRead(void) {
    CARDiCommon *const common = &gAccessState;
    void (*callback)(void *a);
    void *callbackArg;
    s32 enabled;

    callback = common->mCallback;
    callbackArg = common->mCallbackArg;
    common->mCmd->mResult = 0;
    enabled = OS_DisableInterrupts();
    common->mFlag &= ~0xc;
    WakeupThread(&common->mBusyQ);
    if ((common->mFlag & 0x10) != 0) {
        OS_WakeupThreadDirect(&common->mThread);
    }
    OS_RestoreInterrupts(enabled);
    if (callback == NULL) {
        return;
    }
    callback(callbackArg);
}
