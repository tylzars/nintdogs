#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "thread_creation_and_scheduling.h"

void CARD_Enable(s32 enable) {
    data_0214ea60 = enable;
}

s32 CARDi_WaitAsync(void) {
    CARDiCommon *const v1 = &gAccessState;
    u32 v2 = OS_DisableInterrupts();

    while ((v1->mFlag & 4) != 0) {
        SleepThread(&v1->mBusyQ);
    }
    OS_RestoreInterrupts(v2);
    return v1->mCmd->mResult == 0;
}

s32 CARDi_TryWaitAsync(void) {
    return (gAccessState.mFlag & 4) == 0;
}

s32 CARD_GetResultCode(void) {
    return gAccessState.mCmd->mResult;
}

s32 func_02065194(s32 a0) {
    CARDiCommon *const v1 = &gAccessState;
    u32 v2 = OS_DisableInterrupts();
    s32 v3;

    v3 = v1->mPriority;
    v1->mPriority = a0;
    SetThreadPriority(&v1->mThread, v1->mPriority);
    OS_RestoreInterrupts(v2);
    return v3;
}
