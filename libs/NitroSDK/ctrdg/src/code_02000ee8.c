#include "code_02000ee8.h"
#include "arm_fifo_messaging.h"
#include "cartridge_init_and_removal_handling.h"
#include "code_02000e4c.h"
#include "code_0206c660.h"
#include "code_0206d090.h"
#include "code_0207ed20.h"
#include "console_type_detection.h"
#include "fifo_callback_and_command_translation.h"
#include "registers.h"
#include "code_02000b48.h"
#include "code_0206cbc4.h"

u16 CTRDGi_Work[2];

u32 gCartridgeInitStarted;
u32 gModuleInfoInitStarted;
CartridgeHeaderBuffer gCartridgeHeaderCopy __attribute__((aligned(32)));

s32 (*gCartridgePulledOutCallback)(s32);

void InitCartridge(void) {
    if (gCartridgeInitStarted) {
        return;
    }
    gCartridgeInitStarted = TRUE;
    CTRDGi_InitCommon();
    PXI_Init();
    while (!PXI_IsCallbackReady(CARTRIDGE_PXI_TAG, 1)) {
    }
    PXI_SetFifoRecvCallback(CARTRIDGE_PXI_TAG, CTRDGi_CallbackForInitModuleInfo);
    CTRDGi_InitModuleInfo();
    PXI_SetFifoRecvCallback(CARTRIDGE_PXI_TAG, NULL);
    PXI_SetFifoRecvCallback(CARTRIDGE_PXI_TAG, CTRDGi_PulledOutCallback);
    gCartridgePulledOutCallback = NULL;
}

void CTRDGi_InitModuleInfo(void) {
    CTRDGLockByProc procLock;
    CTRDGLockByProc savedAccessCycle;
    s32 i;
    u32 savedIrqMask;
    s32 savedExmemBit15;
    u16 savedIme;
    CTRDGModuleInfo *moduleInfo;
    CartridgeHeaderBuffer *headerCopy;

    if (gModuleInfoInitStarted) {
        return;
    }
    gModuleInfoInitStarted = TRUE;
    if ((reg_OS_PAUSE & 1) == 0) {
        return;
    }
    savedIrqMask = OS_SetIrqMask(0x40000);
    savedIme = reg_OS_IME;
    reg_OS_IME = 1;
    CTRDGi_LockByProcessor(CTRDGi_Work[CARTRIDGE_WORK_LOCK_ID], &procLock);
    savedExmemBit15 = (reg_MI_EXMEMCNT & 0x8000) >> 15;
    CTRDGi_ChangeLatestAccessCycle(&savedAccessCycle);
    reg_MI_EXMEMCNT &= ~0x8000;
    MI_DmaCopy16(1, ((CartridgeHeaderBuffer *) HW_CTRDG_ROM)->mCartridgeBytes, (u8 *) (&gCartridgeHeaderCopy) + 0x80,
                 0x40);
    reg_MI_EXMEMCNT = reg_MI_EXMEMCNT & ~0x8000 | savedExmemBit15 << 15;
    CTRDGi_RestoreAccessCycle(&savedAccessCycle);
    CTRDGi_UnlockByProcessor(CTRDGi_Work[CARTRIDGE_WORK_LOCK_ID], &procLock);
    moduleInfo = &SYSTEM_WORK_PTR->mCartridgeModuleInfo;
    headerCopy = &gCartridgeHeaderCopy;
    moduleInfo->mIdHalfword = headerCopy->mIdHalfword;
    for (i = 0; i < 3; i++) {
        SYSTEM_WORK_PTR->mCartridgeModuleInfo.mExLsiId[i] = headerCopy->mExLsiId[i];
    }
    moduleInfo->mMakerCode = headerCopy->mMakerCode;
    moduleInfo->mIdWord = headerCopy->mIdWord;
    MIi_CpuCopy32((const void *) (HW_BIOS + 0x20), gCartridgeHeaderCopy.mBiosBytes,
                  sizeof(gCartridgeHeaderCopy.mBiosBytes));
    DC_FlushAll();
    CTRDGi_SendtoPxi((u32) (&gCartridgeHeaderCopy) - 0x2000000 >> 5 << 6 | 1);
    while (CTRDGi_Work[CARTRIDGE_WORK_MODULE_INFO_DONE] != TRUE) {
        WaitByLoop(1);
    }
    reg_OS_IME;
    reg_OS_IME = savedIme;
    OS_SetIrqMask(savedIrqMask);
}
