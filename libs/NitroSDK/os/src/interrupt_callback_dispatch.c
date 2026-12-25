#include "interrupt_callbacks_and_enable_mask.h"
#include "interrupt_handler_getter.h"
#include "linked_list_add_remove_and_walk.h"

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
OSIrqCallbackInfo OSi_IrqCallbackInfo[8];

u16 OSi_IrqCallbackInfoIndex[8] = {8, 9, 0xa, 0xb, 3, 4, 5, 6};

void OSi_IrqCallback(int index) {
    void (*callback)(u32);
    u32 irqMask;
    irqMask = 1 << OSi_IrqCallbackInfoIndex[index];
    callback = OSi_IrqCallbackInfo[index].mFunc;
    OSi_IrqCallbackInfo[index].mFunc = NULL;
    if (callback != NULL) {
        callback(OSi_IrqCallbackInfo[index].mArg);
    }
    IRQ_CHECK_FLAGS |= irqMask;
    if (OSi_IrqCallbackInfo[index].mEnable == FALSE) {
        OS_DisableIrqMask(irqMask);
    }
}
