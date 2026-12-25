#include "interrupt_handler_setter.h"
#include "interrupt_handler_getter.h"
#include "linked_list_add_remove_and_walk.h"

void ClearThreadWakeBits(void) {
    *OFFSET_PTR(u16, &OSi_IrqThreadQueue, 0) = 0;
}

void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(u32)) {
    s32 irqNo;
    OSIrqCallbackInfo *info;

    for (irqNo = 0; irqNo < 22; irqNo++, intrBit >>= 1) {
        if ((intrBit & 1) != 0) {
            info = NULL;
            if (irqNo >= 8 && irqNo <= 11) {
                info = &OSi_IrqCallbackInfo[irqNo - 8];
            } else if (irqNo >= 3 && irqNo <= 6) {
                info = &OSi_IrqCallbackInfo[irqNo + 1];
            } else {
                ((void (**)(u32)) OS_IRQTable)[irqNo] = function;
            }
            if (info != NULL) {
                info->mFunc = function;
                info->mArg = 0;
                info->mEnable = TRUE;
            }
        }
    }
}
