#include "code_02002e40.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_020653c8.h"
#include "code_02066588.h"
#include "code_0207f3ec.h"
#include "fifo_callback_and_command_translation.h"
#include "console_type_detection.h"
#include "main/code_020d0928.h"

CardCommandArg gRequestBlock __attribute__((aligned(32)));
u8 gRomHeaderCopy[0x160];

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
    MIi_CpuClearFast(clearValue, &gRequestBlock, sizeof(gRequestBlock));
    DC_FlushRange(&gRequestBlock, sizeof(gRequestBlock));
    savedRegion = GetProtectionRegion2();
    OS_SetProtectionRegion2(0);
    MI_CpuCopy8((void *) (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == BOOT_TYPE_MULTIBOOT ? 0x23fe940 : 0x27ffe00),
                gRomHeaderCopy, sizeof(gRomHeaderCopy));
    OS_SetProtectionRegion2(savedRegion);
    common->mLockQueue = 0;
    common->mBusyQ = 0;
    common->mPriority = ACCESS_TASK_THREAD_PRIORITY;
    CreateThread(&common->mThread, CARDi_TaskThread, NULL, gAccessState.mThreadStack + sizeof(common->mThreadStack),
                 sizeof(common->mThreadStack), common->mPriority);
    OS_WakeupThreadDirect(&common->mThread);
    PXI_SetFifoRecvCallback(CARD_PXI_TAG, CARDi_OnFifoRecv);
    if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == BOOT_TYPE_MULTIBOOT) {
        return;
    }
    CARD_Enable(TRUE);
}

s32 CARD_IsEnabled(void) {
    return gCardEnabled;
}
