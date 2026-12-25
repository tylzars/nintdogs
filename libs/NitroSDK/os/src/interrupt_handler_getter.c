#include "interrupt_handler_getter.h"
#include "interrupt_wait_handlers.h"
#include "low_dma_interrupt_handlers.h"
#include "interrupt_dummy_handler.h"
#include "dma2_interrupt_handler.h"
#include "interrupt_callback_dispatch.h"

void (*OS_GetIrqFunction(u32 intrBit))(u32) {
    s32 irqNo;
    void (**table)(void);

    table = OS_IRQTable;
    for (irqNo = 0; irqNo < 0x16; irqNo++, intrBit >>= 1, table++) {
        if ((intrBit & 1) != 0) {
            if (irqNo >= 8 && irqNo <= 0xb) {
                return OSi_IrqCallbackInfo[irqNo - 8].mFunc;
            }
            if (irqNo >= 3 && irqNo <= 6) {
                return OSi_IrqCallbackInfo[irqNo + 1].mFunc;
            }
            return (void (*)(u32)) * table;
        }
    }
    return NULL;
}

#pragma define_section DTCM ".dtcm" abs32 RWX
#pragma section DTCM begin
OSThreadQueue OSi_IrqThreadQueue = {0};
void (*OS_IRQTable[22])(void) = {
    OS_IrqDummy, OS_IrqDummy, OS_IrqDummy, OSi_IrqTimer0, OSi_IrqTimer1, OSi_IrqTimer2, OSi_IrqTimer3, OS_IrqDummy,
    OSi_IrqDma0, OSi_IrqDma1, OSi_IrqDma2, OSi_IrqDma3,   OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,
    OS_IrqDummy, OS_IrqDummy, OS_IrqDummy, OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,
};
#pragma section DTCM end
