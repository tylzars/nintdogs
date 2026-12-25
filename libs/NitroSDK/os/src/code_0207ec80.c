#include "code_0207ed20.h"
#include "code_0207eea0.h"
#include "linked_list_add_remove_and_walk.h"

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
OSIrqCallbackInfo OSi_IrqCallbackInfo[8];
extern u16 OSi_IrqCallbackInfoIndex[8];

u16 OSi_IrqCallbackInfoIndex[8] = {8, 9, 0xa, 0xb, 3, 4, 5, 6};

void OSi_IrqCallback(int index) {
    void (*callback)(u32);
    u32 irqMask;
    irqMask = 1 << OSi_IrqCallbackInfoIndex[index];
    callback = OSi_IrqCallbackInfo[index].mFunc;
    OSi_IrqCallbackInfo[index].mFunc = 0;
    if (callback != 0) {
        callback(OSi_IrqCallbackInfo[index].mArg);
    }
    IRQ_CHECK_FLAGS |= irqMask;
    if (OSi_IrqCallbackInfo[index].mEnable == 0) {
        OS_DisableIrqMask(irqMask);
    }
}
