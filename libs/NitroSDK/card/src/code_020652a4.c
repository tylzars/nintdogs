#include "code_02002e40.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_020653c8.h"
#include "code_02066588.h"
#include "code_0207f3ec.h"
#include "fifo_callback_and_command_translation.h"

CardCommandArg gRequestBlock __attribute__((aligned(32)));
u8 gRomHeaderCopy[352];

CARDiCommon gAccessState;
s32 gCardEnabled;

void CARDi_InitCommon(void) {
    CARDiCommon *const common = &gAccessState;
    s32 savedRegion;
    volatile u32 clearValue;

    gAccessState.mLockOwner = CARD_OWNER_NONE;
    gAccessState.mLockRef = 0;
    clearValue = 0;
    gAccessState.mLockTarget = 0;
    gAccessState.mCmd = &gRequestBlock;
    MIi_CpuClearFast(clearValue, &gRequestBlock, 0x40);
    DC_FlushRange(&gRequestBlock, 0x40);
    savedRegion = GetProtectionRegion2();
    OS_SetProtectionRegion2(0);
    MI_CpuCopy8((void *) (*(vu16 *) 0x27ffc40 == 2 ? 0x23fe940 : 0x27ffe00), gRomHeaderCopy, 0x160);
    OS_SetProtectionRegion2(savedRegion);
    common->mLockQueue = 0;
    common->mBusyQ = 0;
    common->mPriority = ACCESS_TASK_THREAD_PRIORITY;
    CreateThread(&common->mThread, CARDi_TaskThread, 0, gAccessState.mThreadStack + 0x400, 0x400, common->mPriority);
    OS_WakeupThreadDirect(&common->mThread);
    PXI_SetFifoRecvCallback(CARD_PXI_TAG, CARDi_OnFifoRecv);
    if (*(vu16 *) 0x27ffc40 == 2) {
        return;
    }
    CARD_Enable(1);
}

s32 CARD_IsEnabled(void) {
    return gCardEnabled;
}
