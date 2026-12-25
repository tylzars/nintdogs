#include "code_02000ee8.h"
#include "arm_fifo_messaging.h"
#include "cartridge_init_and_removal_handling.h"
#include "code_02000e4c.h"
#include "code_0206c660.h"
#include "code_0206b374.h"
#include "code_0206d090.h"
#include "code_0207ed20.h"
#include "console_type_detection.h"
#include "fifo_callback_and_command_translation.h"
#include "registers.h"
#include "code_02000b48.h"

u16 CTRDGi_Work[2];

u32 gCartridgeInitStarted;
u32 gModuleInfoInitStarted;
CartridgeHeaderBuffer gCartridgeHeaderCopy __attribute__((aligned(32)));

s32 (*gCartridgePulledOutCallback)(s32);

void InitCartridge(void) {
    if (gCartridgeInitStarted != 0) {
        return;
    }
    gCartridgeInitStarted = 1;
    CTRDGi_InitCommon();
    PXI_Init();
    while (!PXI_IsCallbackReady(13, 1)) {
    }
    PXI_SetFifoRecvCallback(13, CTRDGi_CallbackForInitModuleInfo);
    CTRDGi_InitModuleInfo();
    PXI_SetFifoRecvCallback(13, 0);
    PXI_SetFifoRecvCallback(13, CTRDGi_PulledOutCallback);
    gCartridgePulledOutCallback = 0;
}

void CTRDGi_InitModuleInfo(void) {
    CTRDGLockByProc v1;
    CTRDGLockByProc v2;
    s32 i;
    u32 v6;
    s32 x;
    u16 v5;
    CTRDGModuleInfo *v3;
    CartridgeHeaderBuffer *v4;

    if (gModuleInfoInitStarted != 0) {
        return;
    }
    gModuleInfoInitStarted = 1;
    if ((reg_OS_PAUSE & 1) == 0) {
        return;
    }
    v6 = OS_SetIrqMask(0x40000);
    v5 = reg_OS_IME;
    reg_OS_IME = 1;
    CTRDGi_LockByProcessor(CTRDGi_Work[1], &v1);
    x = (reg_MI_EXMEMCNT & 0x8000) >> 15;
    CTRDGi_ChangeLatestAccessCycle(&v2);
    reg_MI_EXMEMCNT &= ~0x8000;
    MI_DmaCopy16(1, ((CartridgeHeaderBuffer *) HW_CTRDG_ROM)->mUnk_80, (u8 *) (&gCartridgeHeaderCopy) + 0x80, 0x40);
    reg_MI_EXMEMCNT = reg_MI_EXMEMCNT & ~0x8000 | x << 15;
    CTRDGi_RestoreAccessCycle(&v2);
    CTRDGi_UnlockByProcessor(CTRDGi_Work[1], &v1);
    v3 = &SYSTEM_WORK_PTR->mCartridgeModuleInfo;
    v4 = &gCartridgeHeaderCopy;
    v3->mIdHalfword = v4->mIdHalfword;
    for (i = 0; i < 3; i++) {
        SYSTEM_WORK_PTR->mCartridgeModuleInfo.mExLsiId[i] = v4->mExLsiId[i];
    }
    v3->mMakerCode = v4->mMakerCode;
    v3->mIdWord = v4->mIdWord;
    MIi_CpuCopy32((const void *) (HW_BIOS + 0x20), gCartridgeHeaderCopy.mBiosBytes, 0x9c);
    DC_FlushAll();
    CTRDGi_SendtoPxi((u32) (&gCartridgeHeaderCopy) - 0x2000000 >> 5 << 6 | 1);
    while (CTRDGi_Work[0] != 1) {
        WaitByLoop(1);
    }
    reg_OS_IME;
    reg_OS_IME = v5;
    OS_SetIrqMask(v6);
}
