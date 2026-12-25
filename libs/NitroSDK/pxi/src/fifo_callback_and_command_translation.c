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
    u32 s;
    s32 i;
    s32 n;
    u32 k;
    s32 j;
    OSSystemWork *work = SYSTEM_WORK_PTR;

    s = OS_DisableInterrupts();
    if (FifoCtrlInit == 0) {
        FifoCtrlInit = 1;
        work->mPxiHandleChecker[0] = 0;
        for (i = 0; i < 32; i++) {
            FifoRecvCallbackTable[i] = 0;
        }
        reg_PXI_SUBP_FIFO_CNT = 0xc408;
        OS_ResetRequestIrqMask(0x40000);
        OS_SetIrqFunction(0x40000, (void (*)(u32)) PXIi_HandlerRecvFifoNotEmpty);
        OS_EnableIrqMask(0x40000);
        j = 0;
        for (;;) {
            k = reg_PXI_SUBPINTF & 15;
            reg_PXI_SUBPINTF = k << 8;
            if (k == 0 && j > 4) {
                break;
            }
            n = 1000;
            while ((reg_PXI_SUBPINTF & 15) == k) {
                if (n <= 0) {
                    j = 0;
                    break;
                }
                n--;
            }
            j++;
        }
    }
    OS_RestoreInterrupts(s);
}

void PXI_SetFifoRecvCallback(s32 fifotag, PXIFifoCallback callback) {
    u32 s = OS_DisableInterrupts();
    OSSystemWork *work = SYSTEM_WORK_PTR;

    FifoRecvCallbackTable[fifotag] = callback;
    if (callback != 0) {
        work->mPxiHandleChecker[0] |= 1 << fifotag;
    } else {
        work->mPxiHandleChecker[0] &= ~(1 << fifotag);
    }
    OS_RestoreInterrupts(s);
}
