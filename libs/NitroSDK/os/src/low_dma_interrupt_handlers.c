#include "low_dma_interrupt_handlers.h"
#include "interrupt_callback_dispatch.h"

void OSi_IrqDma0(void) {
    OSi_IrqCallback(0);
}

void OSi_IrqDma1(void) {
    OSi_IrqCallback(1);
}
