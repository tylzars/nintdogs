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

static inline u32 ReadVblankCount(void) {
    return SYSTEM_WORK_PTR->mVblankCount;
}

void PM_GoSleepMode(u32 trigger, u32 logic, u32 keyPattern) {
    u32 irq;
    u32 mask;
    u32 lcd;
    u32 top;
    u32 bottom;
    u32 forceOff = 0;
    u32 dispCnt;
    u32 subDispCnt;
    vu32 vblankCount;
    u32 sleepParam;
    u16 ime;

    PMi_ExecuteList(PMi_PreSleepCallbackList);
    ime = reg_OS_IME;
    reg_OS_IME = forceOff;
    irq = OS_DisableInterrupts();
    mask = OS_DisableIrqMask(0x3fffff);
    OS_SetIrqMask(0x40000);
    OS_RestoreInterrupts(irq);
    reg_OS_IME;
    reg_OS_IME = 1;
    if (trigger & 8) {
        if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == 2) {
            trigger &= ~8;
        }
    }
    if (trigger & 0x10) {
        if (CTRDG_IsExisting() == 0) {
            trigger &= ~0x10;
        }
    }
    dispCnt = reg_GX_DISPCNT;
    subDispCnt = reg_GXS_DB_DISPCNT;
    lcd = PM_GetLCDPower();
    PM_GetBackLight(&top, &bottom);
    PM_SetBackLight(2, 0);
    vblankCount = SYSTEM_WORK_PTR->mVblankCount;
    while (vblankCount == ReadVblankCount()) {
    }
    vblankCount = SYSTEM_WORK_PTR->mVblankCount;
    GX_DispOff();
    reg_GXS_DB_DISPCNT &= ~0x10000;
    while (vblankCount == ReadVblankCount()) {
    }
    vblankCount = SYSTEM_WORK_PTR->mVblankCount;
    while (vblankCount == ReadVblankCount()) {
    }
    sleepParam = (u16) (trigger | (top << 5) | (bottom << 6));
    while (PMi_SendSleepStart(sleepParam, logic | keyPattern) != 0) {
    }
    OS_Halt();
    OS_SpinWait(0x332340);
    if (trigger & 8) {
        if (reg_OS_IF & 0x100000) {
            forceOff = 1;
        }
    }
    if (forceOff == 0) {
        if (lcd == 1) {
            PMi_SetLCDPower(1, 1, 1, 0);
            GX_DispOn();
        } else {
            PMi_SetLED(1);
        }
        reg_GX_DISPCNT = dispCnt;
        reg_GXS_DB_DISPCNT = subDispCnt;
    }
    OS_DisableInterrupts();
    OS_SetIrqMask(mask);
    OS_RestoreInterrupts(irq);
    reg_OS_IME;
    reg_OS_IME = ime;
    if (forceOff != 0) {
        PM_ForceToPowerOff();
    }
    PMi_ExecuteList(PMi_PostSleepCallbackList);
}
