#include "dma2_interrupt_handler.h"
#include "interrupt_callback_dispatch.h"

void OSi_IrqCallback(int index);

void OSi_IrqDma2(void) {
    OSi_IrqCallback(2);
}
