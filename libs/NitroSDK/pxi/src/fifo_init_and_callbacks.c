#include "fifo_init_and_callbacks.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "interrupt_handler_setter.h"
#include "console_type_detection.h"
#include "registers.h"
#include "card_enable_and_result.h"
#include "fifo_receive_interrupt_handler.h"

u32 OS_RestoreInterrupts(u32 a);
extern u16 FifoCtrlInit;
u32 OS_DisableInterrupts(void);
void PXIi_HandlerRecvFifoNotEmpty(void);

u16 FifoCtrlInit;

PXIFifoCallback FifoRecvCallbackTable[32];

void PXI_InitFifo(void) {
    u32 enabled;
    s32 index;
    s32 retriesLeft;
    u32 received;
    s32 count;
    OSSystemWork *systemWork = SYSTEM_WORK_PTR;

    enabled = OS_DisableInterrupts();
    if (FifoCtrlInit == 0) {
        FifoCtrlInit = TRUE;
        systemWork->mPxiHandleChecker[0] = 0;
        for (index = 0; index < 32; index++) {
            FifoRecvCallbackTable[index] = NULL;
        }
        reg_PXI_SUBP_FIFO_CNT = 0xc408;
        OS_ResetRequestIrqMask(0x40000);
        OS_SetIrqFunction(0x40000, (void (*)(u32)) PXIi_HandlerRecvFifoNotEmpty);
        OS_EnableIrqMask(0x40000);
        count = 0;
        for (;;) {
            received = reg_PXI_SUBPINTF & 15;
            reg_PXI_SUBPINTF = received << 8;
            if (received == 0 && count > 4) {
                break;
            }
            retriesLeft = 1000;
            while ((reg_PXI_SUBPINTF & 15) == received) {
                if (retriesLeft <= 0) {
                    count = 0;
                    break;
                }
                retriesLeft--;
            }
            count++;
        }
    }
    OS_RestoreInterrupts(enabled);
}

void PXI_SetFifoRecvCallback(s32 fifotag, PXIFifoCallback callback) {
    u32 enabled = OS_DisableInterrupts();
    OSSystemWork *systemWork = SYSTEM_WORK_PTR;

    FifoRecvCallbackTable[fifotag] = callback;
    if (callback != NULL) {
        systemWork->mPxiHandleChecker[0] |= 1 << fifotag;
    } else {
        systemWork->mPxiHandleChecker[0] &= ~(1 << fifotag);
    }
    OS_RestoreInterrupts(enabled);
}
