#include "reset_init_and_reply.h"
#include "fifo_init_and_callbacks.h"
#include "pxi_library_init.h"
#include "terminate_by_endless_halt.h"
#include "arm_fifo_messaging.h"

void PXI_Init(void);
BOOL PXI_IsCallbackReady(s32 fifotag, s32 proc);
void OS_Terminate(void);

vu16 OSi_IsResetOccurred;
u16 OSi_IsInitReset;

void OS_InitReset(void) {
    if (OSi_IsInitReset) {
        return;
    }
    OSi_IsInitReset = TRUE;
    PXI_Init();
    while (!PXI_IsCallbackReady(12, 1)) {
    }
    PXI_SetFifoRecvCallback(12, OSi_CommonCallback);
}

void OSi_CommonCallback(u32 tag, u32 data) {
    if (((data & 0x7f00) << 8 >> 16) == 16) {
        OSi_IsResetOccurred = TRUE;
        return;
    }
    OS_Terminate();
}
