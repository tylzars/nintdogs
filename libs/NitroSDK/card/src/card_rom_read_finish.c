#include "card_rom_read_finish.h"
#include "card_enable_and_result.h"
#include "thread_creation_and_scheduling.h"
#include "card_common_init.h"
#include "card_pulled_out_notify.h"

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
