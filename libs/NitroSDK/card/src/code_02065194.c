#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_020652a4.h"
#include "code_02066588.h"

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
