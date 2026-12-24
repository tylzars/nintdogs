#include "code_020c53a8.h"
#include "arm_fifo_messaging.h"
#include "code_02066388.h"
#include "code_0207fd10.h"
#include "code_020c5414.h"
#include "fifo_callback_and_command_translation.h"

void func_020c53a8(void) {
    PXI_SetFifoRecvCallback(7, (PXIFifoCallback) PxiFifoCallback);
    if (func_0207fd10() != 0) {
        return;
    }
    if (PXI_IsCallbackReady(7, 1) != 0) {
        return;
    }
    do {
        OS_SpinWait(0x64);
    } while (PXI_IsCallbackReady(7, 1) == 0);
}
