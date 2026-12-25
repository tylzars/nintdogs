#include "dma2_interrupt_handler.h"
#include "code_0207ec80.h"

void OSi_IrqCallback(int index);

void OSi_IrqDma2(void) {
    OSi_IrqCallback(2);
}
