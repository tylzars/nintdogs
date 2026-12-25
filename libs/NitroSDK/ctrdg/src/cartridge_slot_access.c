#include "cartridge_slot_access.h"
#include "cartridge_library_init.h"
#include "console_type_detection.h"
#include "registers.h"
#include "Save/save_block_loading.h"
#include "card_enable_and_result.h"
#include "cartridge_lock.h"
#include "terminate_by_endless_halt.h"
#include "arm_fifo_messaging.h"

void OS_Terminate(void);
s32 OS_GetLockID(void);
void CpuSet(void *a, void *b, u32 c);
u32 OS_DisableInterrupts(void);
s32 OS_TryLockCartridge(u16 lockID);
u32 OS_RestoreInterrupts(u32 a);
u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);
s32 OS_UnLockCartridge(u16 a);
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);

void CTRDG_TerminateForPulledOut(void) {
    CTRDGi_SendtoPxi(2);
    OS_Terminate();
}

void CTRDGi_InitCommon(void) {
    u32 zero;

    zero = 0;
    // Zeroes the two halfwords of CTRDGi_Work.
    CpuSet(&zero, CTRDGi_Work, 0x05000001);
    CTRDGi_Work[CARTRIDGE_WORK_LOCK_ID] = OS_GetLockID();
}

s32 CTRDG_IsExisting(void) {
    CTRDGLockByProc lock;
    CTRDGLockByProc savedCycle;
    BOOL result;
    CartridgeHeaderBuffer *cartridge;
    CTRDGModuleInfo *moduleInfo;

    result = TRUE;
    moduleInfo = &SYSTEM_WORK_PTR->mCartridgeModuleInfo;
    if (moduleInfo->mIdHalfword == CARTRIDGE_NO_ID_HALFWORD) {
        return FALSE;
    }
    if (moduleInfo->mDetectPullOut == TRUE) {
        return FALSE;
    }
    CTRDGi_LockByProcessor(CTRDGi_Work[CARTRIDGE_WORK_LOCK_ID], &lock);
    CTRDGi_ChangeLatestAccessCycle(&savedCycle);
    cartridge = (CartridgeHeaderBuffer *) HW_CTRDG_ROM;
    if ((cartridge->mIdSelector[0] == CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD &&
         moduleInfo->mIdHalfword != cartridge->mIdHalfword) ||
        (cartridge->mIdSelector[0] != CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD &&
         moduleInfo->mIdHalfword != *(u16 *) (HW_CTRDG_ROM + 0x1fffe)) ||
        (moduleInfo->mIdWord != cartridge->mIdWord && moduleInfo->mIsAgbCartridge != 0)) {
        result = FALSE;
        moduleInfo->mDetectPullOut = TRUE;
    }
    CTRDGi_RestoreAccessCycle(&savedCycle);
    CTRDGi_UnlockByProcessor(CTRDGi_Work[CARTRIDGE_WORK_LOCK_ID], &lock);
    return result;
}

void CTRDGi_ChangeLatestAccessCycle(CTRDGLockByProc *savedCycle) {
    savedCycle->mCycle1 = (reg_MI_EXMEMCNT & 12) >> 2;
    savedCycle->mCycle2 = (reg_MI_EXMEMCNT & 16) >> 4;
    reg_MI_EXMEMCNT = (reg_MI_EXMEMCNT & ~12) | 12;
    reg_MI_EXMEMCNT &= ~16;
}

void CTRDGi_RestoreAccessCycle(CTRDGLockByProc *savedCycle) {
    reg_MI_EXMEMCNT = (savedCycle->mCycle1 << 2) | (reg_MI_EXMEMCNT & ~12);
    reg_MI_EXMEMCNT = (savedCycle->mCycle2 << 4) | (reg_MI_EXMEMCNT & ~16);
}

void CTRDGi_LockByProcessor(u16 lockID, CTRDGLockByProc *info) {
    for (;;) {
        info->mSavedIrq = OS_DisableInterrupts();
        info->mOwnerFlag = OS_ReadOwnerOfLockWord(&SYSTEM_WORK_PTR->mLockCartridge) & 0x40;
        if (info->mOwnerFlag != 0) {
            return;
        }
        if (OS_TryLockCartridge(lockID) == 0) {
            return;
        }
        OS_RestoreInterrupts(info->mSavedIrq);
        WaitByLoop(1);
    }
}

void CTRDGi_UnlockByProcessor(u16 lockID, CTRDGLockByProc *info) {
    if (info->mOwnerFlag == 0) {
        OS_UnLockCartridge(lockID);
    }
    OS_RestoreInterrupts(info->mSavedIrq);
}

void CTRDGi_SendtoPxi(u32 data) {
    while (PXI_SendWordByFifo(CARTRIDGE_PXI_TAG, data, FALSE) != 0) {
        WaitByLoop(1);
    }
}
