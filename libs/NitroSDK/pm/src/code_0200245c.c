#include "code_0200245c.h"
#include "code_02000b48.h"
#include "code_020021f8.h"
#include "code_0200231c.h"
#include "code_02002694.h"
#include "code_02002754.h"
#include "code_020027c0.h"
#include "code_020027fc.h"
#include "code_02002a28.h"
#include "code_02065194.h"
#include "code_02066388.h"
#include "code_02068744.h"
#include "code_0207ed20.h"
#include "code_0207f39c.h"
#include "console_type_detection.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "power_management_commands.h"
#include "registers.h"

static inline u32 func_0200245c_inline(void) {
    return SYSTEM_WORK_PTR->mVblankCount;
}

void func_0200245c(u32 a0, u32 a1, u32 a2) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6 = 0;
    u32 v7;
    u32 v8;
    vu32 v9;
    u32 v10;
    u16 v11;

    PMi_ExecuteList(data_0214cd08);
    v11 = reg_OS_IME;
    reg_OS_IME = v6;
    v1 = OS_DisableInterrupts();
    v2 = OS_DisableIrqMask(0x3fffff);
    OS_SetIrqMask(0x40000);
    OS_RestoreInterrupts(v1);
    reg_OS_IME;
    reg_OS_IME = 1;
    if (a0 & 8) {
        if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == 2) {
            a0 &= ~8;
        }
    }
    if (a0 & 0x10) {
        if (CTRDG_IsExisting() == 0) {
            a0 &= ~0x10;
        }
    }
    v7 = reg_GX_DISPCNT;
    v8 = reg_GXS_DB_DISPCNT;
    v3 = PM_GetLCDPower();
    PM_GetBackLight(&v4, &v5);
    func_020027c0(2, 0);
    v9 = SYSTEM_WORK_PTR->mVblankCount;
    while (v9 == func_0200245c_inline()) {
    }
    v9 = SYSTEM_WORK_PTR->mVblankCount;
    GX_DispOff();
    reg_GXS_DB_DISPCNT &= ~0x10000;
    while (v9 == func_0200245c_inline()) {
    }
    v9 = SYSTEM_WORK_PTR->mVblankCount;
    while (v9 == func_0200245c_inline()) {
    }
    v10 = (u16) (a0 | (v4 << 5) | (v5 << 6));
    while (PMi_SendSleepStart(v10, a1 | a2) != 0) {
    }
    OS_Halt();
    OS_SpinWait(0x332340);
    if (a0 & 8) {
        if (reg_OS_IF & 0x100000) {
            v6 = 1;
        }
    }
    if (v6 == 0) {
        if (v3 == 1) {
            PMi_SetLCDPower(1, 1, 1, 0);
            GX_DispOn();
        } else {
            PMi_SetLED(1);
        }
        reg_GX_DISPCNT = v7;
        reg_GXS_DB_DISPCNT = v8;
    }
    OS_DisableInterrupts();
    OS_SetIrqMask(v2);
    OS_RestoreInterrupts(v1);
    reg_OS_IME;
    reg_OS_IME = v11;
    if (v6 != 0) {
        PM_ForceToPowerOff();
    }
    PMi_ExecuteList(data_0214cd10);
}
