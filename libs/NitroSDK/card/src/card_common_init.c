#include "card_enable_and_result.h"
#include "card_rom_backup_access.h"
#include "card_resource_unlock.h"
#include "card_pulled_out_notify.h"
#include "thread_creation_and_scheduling.h"
#include "fifo_init_and_callbacks.h"
#include "console_type_detection.h"
#include "cpu_halfword_copy_clear.h"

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
