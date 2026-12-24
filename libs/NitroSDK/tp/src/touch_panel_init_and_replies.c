#include "touch_panel_init_and_replies.h"
#include "types.h"
#include "touch_panel_calibration_and_sampling.h"
#include "code_02063de0.h"
#include "fifo_callback_and_command_translation.h"

void TPi_TpCallback(u32 tag, u32 data, BOOL err);
void func_0206d090(void);
BOOL PXI_IsCallbackReady(s32 fifotag, s32 proc);
extern u16 gTouchPanelInitialized;
extern TouchPanelSamplingState gTouchPanelState;

u16 gTouchPanelInitialized;

void TP_Init(void) {
    if (gTouchPanelInitialized != 0) {
        return;
    }
    gTouchPanelInitialized = 1;
    func_0206d090();
    gTouchPanelState.mUnk_32 = 0;
    gTouchPanelState.mBusyFlags = 0;
    gTouchPanelState.mSampleIndex = 0;
    gTouchPanelState.mCallback = 0;
    gTouchPanelState.mSamplingBuffer = 0;
    gTouchPanelState.mCalibrationSet = 0;
    gTouchPanelState.mErrorFlags = 0;
    while (PXI_IsCallbackReady(6, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(6, TPi_TpCallback);
}
