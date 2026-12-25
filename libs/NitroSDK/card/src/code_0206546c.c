#include "code_0206546c.h"
#include "code_02065194.h"
#include "code_020652a4.h"
#include "code_0207f3ec.h"
#include "code_02080ca4.h"
#include "code_02066588.h"

u32 OS_RestoreInterrupts(u32 a);
void OS_Terminate(void);
void SleepThread(u16 *queue);
u32 OS_DisableInterrupts(void);

void LockResource(u32 lockId, u32 target) {
    CARDiCommon *const common = &gAccessState;
    u32 enabled;

    enabled = OS_DisableInterrupts();
    if (common->mLockOwner == lockId) {
        if (common->mLockTarget != target) {
            OS_Terminate();
        }
    } else {
        while (common->mLockOwner != CARD_OWNER_NONE) {
            SleepThread(&common->mLockQueue);
        }
        common->mLockOwner = lockId;
        common->mLockTarget = target;
    }
    common->mLockRef++;
    common->mCmd->mResult = 0;
    OS_RestoreInterrupts(enabled);
}
