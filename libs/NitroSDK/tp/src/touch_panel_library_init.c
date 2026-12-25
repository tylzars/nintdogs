#include "touch_panel_library_init.h"
#include "fifo_init_and_callbacks.h"
#include "pxi_library_init.h"
#include "arm_fifo_messaging.h"
#include "touch_reply_callback.h"

void TPi_TpCallback(u32 tag, u32 data, BOOL err);
void PXI_Init(void);
BOOL PXI_IsCallbackReady(s32 fifotag, s32 proc);
extern u16 gTouchPanelInitialized;
TouchPanelState gTouchPanelState;

u16 gTouchPanelInitialized;

void TP_Init(void) {
    if (gTouchPanelInitialized != 0) {
        return;
    }
    gTouchPanelInitialized = TRUE;
    PXI_Init();
    gTouchPanelState.mState = 0;
    gTouchPanelState.mBusyFlags = 0;
    gTouchPanelState.mAutoSampleIndex = 0;
    gTouchPanelState.mCallback = NULL;
    gTouchPanelState.mAutoSampleBuffer = NULL;
    gTouchPanelState.mCalibrated = FALSE;
    gTouchPanelState.mErrorFlags = 0;
    while (!PXI_IsCallbackReady(6, 1)) {
    }
    PXI_SetFifoRecvCallback(6, TPi_TpCallback);
}
