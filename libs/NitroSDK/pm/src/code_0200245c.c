#include "code_0200245c.h"
#include "code_02000b48.h"
#include "code_0200231c.h"
#include "code_02002694.h"
#include "code_020027c0.h"
#include "code_020027fc.h"
#include "code_02065194.h"
#include "code_02066388.h"
#include "code_02068744.h"
#include "code_0207ed20.h"
#include "code_0207f39c.h"
#include "console_type_detection.h"
#include "registers.h"
#include "code_02002cb8.h"

#define SLEEP_TRIGGER_CARTRIDGE 0x10

static inline u32 ReadVblankCount(void) {
    return SYSTEM_WORK_PTR->mVblankCount;
}

void PM_GoSleepMode(u32 trigger, u32 logic, u32 keyPattern) {
    u32 enabled;
    u32 irqMask;
    u32 lcdPower;
    u32 top;
    u32 bottom;
    u32 forceOff = FALSE;
    u32 dispCnt;
    u32 subDispCnt;
    vu32 vblankCount;
    u32 sleepParam;
    u16 ime;

    PMi_ExecuteList(PMi_PreSleepCallbackList);
    ime = reg_OS_IME;
    reg_OS_IME = forceOff;
    enabled = OS_DisableInterrupts();
    irqMask = OS_DisableIrqMask(0x3fffff);
    OS_SetIrqMask(0x40000);
    OS_RestoreInterrupts(enabled);
    reg_OS_IME;
    reg_OS_IME = 1;
    if (trigger & 8) {
        if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == 2) {
            trigger &= ~8;
        }
    }
    if (trigger & SLEEP_TRIGGER_CARTRIDGE) {
        if (!CTRDG_IsExisting()) {
            trigger &= ~SLEEP_TRIGGER_CARTRIDGE;
        }
    }
    dispCnt = reg_GX_DISPCNT;
    subDispCnt = reg_GXS_DB_DISPCNT;
    lcdPower = PM_GetLCDPower();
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
    while (PMi_SendSleepStart(sleepParam, logic | keyPattern)) {
    }
    OS_Halt();
    OS_SpinWait(0x332340);
    if (trigger & 8) {
        if (reg_OS_IF & 0x100000) {
            forceOff = TRUE;
        }
    }
    if (!forceOff) {
        if (lcdPower == 1) {
            PMi_SetLCDPower(1, 1, TRUE, FALSE);
            GX_DispOn();
        } else {
            PMi_SetLED(1);
        }
        reg_GX_DISPCNT = dispCnt;
        reg_GXS_DB_DISPCNT = subDispCnt;
    }
    OS_DisableInterrupts();
    OS_SetIrqMask(irqMask);
    OS_RestoreInterrupts(enabled);
    reg_OS_IME;
    reg_OS_IME = ime;
    if (forceOff) {
        PM_ForceToPowerOff();
    }
    PMi_ExecuteList(PMi_PostSleepCallbackList);
}
