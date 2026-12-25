#include "card_resource_lock.h"
#include "card_enable_and_result.h"
#include "card_common_init.h"
#include "thread_creation_and_scheduling.h"
#include "terminate_by_endless_halt.h"
#include "card_pulled_out_notify.h"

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
