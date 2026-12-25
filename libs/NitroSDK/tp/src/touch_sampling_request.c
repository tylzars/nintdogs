#include "touch_sampling_request.h"
#include "arm_fifo_messaging.h"
#include "card_enable_and_result.h"
#include "touch_panel_library_init.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);

// Sends the command word for one sample.
void TP_RequestSamplingAsync(void) {
    OSIntrMode enabled = OS_DisableInterrupts();
    BOOL isSent = PXI_SendWordByFifo(6, 0x3000000, FALSE) >= 0;

    if (!isSent) {
        OS_RestoreInterrupts(enabled);
        gTouchPanelState.mErrorFlags |= 1;
        if (gTouchPanelState.mCallback != NULL) {
            gTouchPanelState.mCallback(TP_REQUEST_COMMAND_SAMPLING, TP_RESULT_PXI_BUSY, 0);
        }
    } else {
        gTouchPanelState.mBusyFlags |= 1;
        gTouchPanelState.mErrorFlags &= ~1;
        OS_RestoreInterrupts(enabled);
    }
}
