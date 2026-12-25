#include "card_enable_and_result.h"
#include "thread_creation_and_scheduling.h"
#include "card_common_init.h"
#include "card_pulled_out_notify.h"

void CARD_Enable(s32 enable) {
    gCardEnabled = enable;
}

s32 CARDi_WaitAsync(void) {
    CARDiCommon *const common = &gAccessState;
    u32 enabled = OS_DisableInterrupts();

    while ((common->mFlag & ACCESS_FLAG_BUSY) != 0) {
        SleepThread(&common->mBusyQ);
    }
    OS_RestoreInterrupts(enabled);
    return common->mCmd->mResult == 0;
}

s32 CARDi_TryWaitAsync(void) {
    return (gAccessState.mFlag & ACCESS_FLAG_BUSY) == 0;
}

s32 CARD_GetResultCode(void) {
    return gAccessState.mCmd->mResult;
}

s32 SetCardThreadPriority(s32 priority) {
    CARDiCommon *const common = &gAccessState;
    u32 enabled = OS_DisableInterrupts();
    s32 oldPriority;

    oldPriority = common->mPriority;
    common->mPriority = priority;
    SetThreadPriority(&common->mThread, common->mPriority);
    OS_RestoreInterrupts(enabled);
    return oldPriority;
}
