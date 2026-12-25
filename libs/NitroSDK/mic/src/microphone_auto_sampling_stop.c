#include "microphone_auto_sampling_stop.h"
#include "microphone_result_store_callback.h"
#include "touch_panel_calibration_and_sampling.h"
#include "card_enable_and_result.h"
#include "microphone_library_init.h"
#include "microphone_sampling_commands.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
BOOL MicStopAutoSampling(void);
void MicWaitBusy(void);

u32 MIC_StopAutoSamplingAsync(void (*callback)(u32, u32), u32 arg) {
    OSIntrMode enabled;

    enabled = OS_DisableInterrupts();
    if (micWork.mLock != 0) {
        OS_RestoreInterrupts(enabled);
        return 1;
    }
    micWork.mLock = TRUE;
    OS_RestoreInterrupts(enabled);
    micWork.mCallback = callback;
    micWork.mCallbackArg = arg;
    if (MicStopAutoSampling()) {
        return 0;
    }
    return 3;
}

u32 MIC_StopAutoSampling(void) {
    micWork.mCommonResult = MIC_StopAutoSamplingAsync(MicGetResultCallback, 0);
    if (micWork.mCommonResult == 0) {
        MicWaitBusy();
    }
    return micWork.mCommonResult;
}
