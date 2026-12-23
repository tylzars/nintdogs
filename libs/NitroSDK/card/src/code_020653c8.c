#include "code_020653c8.h"

u32 OS_DisableInterrupts(void);
extern CARDiCommon gAccessState;
u32 OS_RestoreInterrupts(u32 a);
void WakeupThread(u16 *queue);
void func_02080ca4(void);

void UnlockResource(u32 lockId, u32 target) {
    CARDiCommon *common = &gAccessState;
    u32 enabled;

    enabled = OS_DisableInterrupts();
    if (common->mLockOwner != lockId || common->mLockRef == 0) {
        func_02080ca4();
    } else {
        if (common->mLockTarget != target) {
            func_02080ca4();
        }
        common->mLockRef--;
        if (common->mLockRef == 0) {
            common->mLockOwner = -3;
            common->mLockTarget = 0;
            WakeupThread(&common->mLockQueue);
        }
    }
    common->mCmd->mResult = 0;
    OS_RestoreInterrupts(enabled);
}
