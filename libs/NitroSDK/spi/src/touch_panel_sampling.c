#include "touch_panel_sampling.h"
#include "arm_fifo_messaging.h"
#include "code_02065194.h"
#include "touch_panel_init_and_replies.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);

// Sends the command word for one sample.
void TP_RequestSamplingAsync(void) {
    OSIntrMode enabled = OS_DisableInterrupts();
    s32 sent = PXI_SendWordByFifo(6, 0x3000000, 0);
    u32 ok = sent >= 0 ? 1 : 0;

    if (ok == 0) {
        OS_RestoreInterrupts(enabled);
        gTouchPanelState.mErrorFlags |= 1;
        if (gTouchPanelState.mCallback != 0) {
            gTouchPanelState.mCallback(TP_REQUEST_COMMAND_SAMPLING, TP_RESULT_PXI_BUSY, 0);
        }
    } else {
        gTouchPanelState.mBusyFlags |= 1;
        gTouchPanelState.mErrorFlags &= ~1;
        OS_RestoreInterrupts(enabled);
    }
}
