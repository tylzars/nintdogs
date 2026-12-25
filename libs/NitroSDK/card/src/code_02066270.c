#include "code_02066270.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_020652a4.h"
#include "code_02066588.h"

void FinishCardRomRead(void) {
    CARDiCommon *const common = &gAccessState;
    void (*callback)(void *a);
    void *callbackArg;
    s32 enabled;

    callback = common->mCallback;
    callbackArg = common->mCallbackArg;
    common->mCmd->mResult = 0;
    enabled = OS_DisableInterrupts();
    common->mFlag &= ~(ACCESS_FLAG_BUSY | ACCESS_FLAG_TASK_PENDING);
    WakeupThread(&common->mBusyQ);
    if ((common->mFlag & ACCESS_FLAG_WAKE_WORKER) != 0) {
        OS_WakeupThreadDirect(&common->mThread);
    }
    OS_RestoreInterrupts(enabled);
    if (callback != NULL) {
        callback(callbackArg);
    }
}
