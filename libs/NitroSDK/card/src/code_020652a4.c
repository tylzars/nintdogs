#include "code_020652a4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_020653c8.h"
#include "code_02066588.h"
#include "code_0207f3ec.h"
#include "fifo_callback_and_command_translation.h"
#include "thread_creation_and_scheduling.h"

CardCommandArg data_0214ea80 __attribute__((aligned(32)));
u8 data_0214eac0[352];

CARDiCommon gAccessState;
s32 data_0214ea60;

void CARDi_InitCommon(void) {
    CARDiCommon *const v1 = &gAccessState;
    s32 v5;
    volatile u32 b8;

    gAccessState.mLockOwner = CARD_OWNER_NONE;
    gAccessState.mLockRef = 0;
    b8 = 0;
    gAccessState.mLockTarget = 0;
    gAccessState.mCmd = &data_0214ea80;
    MIi_CpuClearFast(b8, &data_0214ea80, 0x40);
    func_0208022c(&data_0214ea80, 0x40);
    v5 = func_02080724();
    OS_SetProtectionRegion2(0);
    MI_CpuCopy8((void *) (*(vu16 *) 0x27ffc40 == 2 ? 0x23fe940 : 0x27ffe00), data_0214eac0, 0x160);
    OS_SetProtectionRegion2(v5);
    v1->mLockQueue = 0;
    v1->mBusyQ = 0;
    v1->mPriority = ACCESS_TASK_THREAD_PRIORITY;
    CreateThread(&v1->mThread, CARDi_TaskThread, 0, gAccessState.mUnk_1e0 + 0x400, 0x400, v1->mPriority);
    OS_WakeupThreadDirect(&v1->mThread);
    PXI_SetFifoRecvCallback(CARD_PXI_TAG, CARDi_OnFifoRecv);
    if (*(vu16 *) 0x27ffc40 == 2) {
        return;
    }
    CARD_Enable(1);
}

s32 CARD_IsEnabled(void) {
    return data_0214ea60;
}
