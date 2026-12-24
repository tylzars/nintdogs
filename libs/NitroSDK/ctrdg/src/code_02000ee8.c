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

u32 data_0214cbc4;

s32 (*data_0214cbcc)(s32);
u32 data_0214cbc8;
CartridgeHeaderBuffer data_0214cbe0 __attribute__((aligned(32)));

u16 CTRDGi_Work[2];

void InitCartridge(void) {
    if (data_0214cbc8 != 0) {
        return;
    }
    data_0214cbc8 = 1;
    CTRDGi_InitCommon();
    func_0206d090();
    while (!PXI_IsCallbackReady(13, 1)) {
    }
    PXI_SetFifoRecvCallback(13, CTRDGi_CallbackForInitModuleInfo);
    func_02000ee8();
    PXI_SetFifoRecvCallback(13, 0);
    PXI_SetFifoRecvCallback(13, func_02000e4c);
    data_0214cbcc = 0;
}

void func_02000ee8(void) {
    CTRDGLockByProc a;
    CTRDGLockByProc b;
    s32 i;
    u32 q;
    s32 x;
    u16 e;
    CTRDGModuleInfo *c;
    CartridgeHeaderBuffer *d;

    if (data_0214cbc4 != 0) {
        return;
    }
    data_0214cbc4 = 1;
    if ((reg_OS_PAUSE & 1) == 0) {
        return;
    }
    q = OS_SetIrqMask(0x40000);
    e = reg_OS_IME;
    reg_OS_IME = 1;
    CTRDGi_LockByProcessor(CTRDGi_Work[1], &a);
    x = (reg_MI_EXMEMCNT & 0x8000) >> 15;
    CTRDGi_ChangeLatestAccessCycle(&b);
    reg_MI_EXMEMCNT &= ~0x8000;
    MI_DmaCopy16(1, (void *) 0x08000080, (u8 *) (&data_0214cbe0) + 0x80, 0x40);
    reg_MI_EXMEMCNT = reg_MI_EXMEMCNT & ~0x8000 | x << 15;
    CTRDGi_RestoreAccessCycle(&b);
    CTRDGi_UnlockByProcessor(CTRDGi_Work[1], &a);
    c = &SYSTEM_WORK_PTR->mCartridgeModuleInfo;
    d = &data_0214cbe0;
    c->mIdHalfword = d->mIdHalfword;
    for (i = 0; i < 3; i++) {
        SYSTEM_WORK_PTR->mCartridgeModuleInfo.mExLsiId[i] = d->mExLsiId[i];
    }
    c->mMakerCode = d->mMakerCode;
    c->mIdWord = d->mIdWord;
    MIi_CpuCopy32((void *) 0xffff0020, data_0214cbe0.mUnk_04, 0x9c);
    func_020801ac();
    CTRDGi_SendtoPxi((u32) (&data_0214cbe0) - 0x2000000 >> 5 << 6 | 1);
    while (CTRDGi_Work[0] != 1) {
        WaitByLoop(1);
    }
    reg_OS_IME;
    reg_OS_IME = e;
    OS_SetIrqMask(q);
}
