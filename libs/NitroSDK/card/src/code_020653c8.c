#include "code_020653c8.h"
#include "code_02065194.h"
#include "code_020652a4.h"
#include "code_0207f3ec.h"
#include "code_02080ca4.h"
#include "code_02066588.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
void WakeupThread(u16 *queue);
void OS_Terminate(void);

void UnlockResource(u32 lockId, u32 target) {
    CARDiCommon *common = &gAccessState;
    u32 enabled;

    enabled = OS_DisableInterrupts();
    if (common->mLockOwner != lockId || common->mLockRef == 0) {
        OS_Terminate();
    } else {
        if (common->mLockTarget != target) {
            OS_Terminate();
        }
        common->mLockRef--;
        if (common->mLockRef == 0) {
            common->mLockOwner = CARD_OWNER_NONE;
            common->mLockTarget = 0;
            WakeupThread(&common->mLockQueue);
        }
    }
    common->mCmd->mResult = 0;
    OS_RestoreInterrupts(enabled);
}
