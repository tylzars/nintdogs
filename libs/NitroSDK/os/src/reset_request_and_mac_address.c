#include "reset_request_and_mac_address.h"
#include "fifo_callback_and_command_translation.h"

extern u16 OSi_IsInitReset;
void func_0206d090(void);
BOOL PXI_IsCallbackReady(s32 fifotag, s32 proc);
extern vu16 OSi_IsResetOccurred;
void func_02080ca4(void);

vu16 OSi_IsResetOccurred;
u16 OSi_IsInitReset;

void OS_InitReset(void) {
    if (OSi_IsInitReset != 0) {
        return;
    }
    OSi_IsInitReset = 1;
    func_0206d090();
    while (PXI_IsCallbackReady(12, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(12, OSi_CommonCallback);
}

void OSi_CommonCallback(u32 tag, u32 data) {
    if (((data & 0x7f00) << 8 >> 16) == 16) {
        OSi_IsResetOccurred = 1;
        return;
    }
    func_02080ca4();
}
