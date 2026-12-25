#include "fifo_callback_and_command_translation.h"
#include "code_0207ed20.h"
#include "code_0207ef2c.h"
#include "console_type_detection.h"
#include "registers.h"
#include "code_02065194.h"
#include "code_0206d09c.h"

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
