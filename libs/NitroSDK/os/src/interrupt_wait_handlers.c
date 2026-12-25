#include "interrupt_wait_handlers.h"
#include "message_digest_reset_update.h"
#include "interrupt_callback_dispatch.h"
#include "thread_creation_and_scheduling.h"
#include "card_enable_and_result.h"
#include "interrupt_handler_getter.h"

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
