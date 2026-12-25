#include "code_0207eb80.h"
#include "code_0207e670.h"
#include "code_0207ec80.h"
#include "code_0207f3ec.h"
#include "code_02065194.h"
#include "code_0207eea0.h"

void OSi_IrqDma3(void) {
    OSi_IrqCallback(3);
}

void OSi_IrqTimer0(void) {
    OSi_IrqCallback(4);
}

void OSi_IrqTimer1(void) {
    OSi_IrqCallback(5);
}

void OSi_IrqTimer2(void) {
    OSi_IrqCallback(6);
}

void OSi_IrqTimer3(void) {
    OSi_IrqCallback(7);
}

void OS_WaitIrq(s32 clear, s32 irqFlags) {
    u32 enabled = OS_DisableInterrupts();
    struct IrqCheckView *dtcm;
    u32 *pendingFlags;

    if (clear) {
        ((struct IrqCheckView *) HW_DTCM)->mCheckFlags &= ~irqFlags;
    }
    OS_RestoreInterrupts(enabled);
    dtcm = (struct IrqCheckView *) HW_DTCM;
    if ((irqFlags & dtcm->mCheckFlags) != 0) {
        return;
    }
    pendingFlags = &dtcm->mCheckFlags;
    do {
        SleepThread(&OSi_IrqThreadQueue.mThreadMask);
    } while ((irqFlags & *pendingFlags) == 0);
}
