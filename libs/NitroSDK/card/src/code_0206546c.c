#include "code_0206546c.h"
#include "code_020653c8.h"

extern CARDiCommon gAccessState;
u32 OS_RestoreInterrupts(u32 a);
void func_02080ca4(void);
void SleepThread(u16 *queue);
u32 OS_DisableInterrupts(void);

void LockResource(u32 lockId, u32 target) {
    CARDiCommon *const common = &gAccessState;
    u32 enabled;

    enabled = OS_DisableInterrupts();
    if (common->mLockOwner == lockId) {
        if (common->mLockTarget != target) {
            func_02080ca4();
        }
    } else {
        if (common->mLockOwner != -3) {
            do {
                SleepThread(&common->mLockQueue);
            } while (common->mLockOwner != -3);
        }
        common->mLockOwner = lockId;
        common->mLockTarget = target;
    }
    common->mLockRef++;
    common->mCmd->mResult = 0;
    OS_RestoreInterrupts(enabled);
}
