#include "touch_panel_init_and_replies.h"
#include "fifo_callback_and_command_translation.h"
#include "code_0206d090.h"
#include "arm_fifo_messaging.h"
#include "code_0200196c.h"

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
