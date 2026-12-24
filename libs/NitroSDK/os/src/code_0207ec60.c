#include "code_0207ec60.h"
#include "code_0207ec80.h"

void OSi_IrqDma0(void) {
    OSi_IrqCallback(0);
}

void OSi_IrqDma1(void) {
    OSi_IrqCallback(1);
}
