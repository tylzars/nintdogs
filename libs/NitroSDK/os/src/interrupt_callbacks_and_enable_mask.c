#include "interrupt_callbacks_and_enable_mask.h"
#include "registers.h"

void OSi_EnterDmaCallback(u32 dmaNo, void (*callback)(u32), u32 arg) {
    OSIrqMask irqMask = 1 << (dmaNo + 8);

    OSi_IrqCallbackInfo[dmaNo].mFunc = callback;
    OSi_IrqCallbackInfo[dmaNo].mArg = arg;
    OSi_IrqCallbackInfo[dmaNo].mEnable = OS_EnableIrqMask(irqMask) & irqMask;
}

void OSi_EnterTimerCallback(s32 timerNo, void (*callback)(u32), s32 arg) {
    (OSi_IrqCallbackInfo + 4)[timerNo].mFunc = callback;
    (OSi_IrqCallbackInfo + 4)[timerNo].mArg = arg;
    OS_EnableIrqMask(1 << (timerNo + 3));
    (OSi_IrqCallbackInfo + 4)[timerNo].mEnable = TRUE;
}

// Writes the interrupt enable mask with interrupts off and returns the previous mask.
OSIrqMask OS_SetIrqMask(OSIrqMask intr) {
    u16 savedMasterEnable;
    OSIrqMask prev;

    savedMasterEnable = reg_OS_IME;
    reg_OS_IME = 0;
    prev = reg_OS_IE;
    reg_OS_IE = intr;
    reg_OS_IME;
    reg_OS_IME = savedMasterEnable;
    return prev;
}

// Sets the bits of intr in the interrupt enable mask and returns the previous mask.
OSIrqMask OS_EnableIrqMask(OSIrqMask intr) {
    u16 savedMasterEnable;
    OSIrqMask prev;

    savedMasterEnable = reg_OS_IME;
    reg_OS_IME = 0;
    prev = reg_OS_IE;
    reg_OS_IE = prev | intr;
    reg_OS_IME;
    reg_OS_IME = savedMasterEnable;
    return prev;
}

// Clears the bits of intr in the interrupt enable mask and returns the previous mask.
OSIrqMask OS_DisableIrqMask(OSIrqMask intr) {
    u16 savedMasterEnable;
    OSIrqMask prev;

    savedMasterEnable = reg_OS_IME;
    reg_OS_IME = 0;
    prev = reg_OS_IE;
    reg_OS_IE = prev & ~intr;
    reg_OS_IME;
    reg_OS_IME = savedMasterEnable;
    return prev;
}

// Writes the interrupt request flags with interrupts off and returns the previous flags.
OSIrqMask OS_ResetRequestIrqMask(OSIrqMask intr) {
    u16 savedMasterEnable;
    OSIrqMask prev;

    savedMasterEnable = reg_OS_IME;
    reg_OS_IME = 0;
    prev = reg_OS_IF;
    reg_OS_IF = intr;
    reg_OS_IME;
    reg_OS_IME = savedMasterEnable;
    return prev;
}
