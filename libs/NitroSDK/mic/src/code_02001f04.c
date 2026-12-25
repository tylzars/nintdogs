#include "code_02001f04.h"
#include "microphone_result_store_callback.h"
#include "touch_panel_calibration_and_sampling.h"
#include "code_02065194.h"
#include "code_0200216c.h"
#include "microphone_sampling_2.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
BOOL MicStopAutoSampling(void);
void MicWaitBusy(void);

u32 MIC_StopAutoSamplingAsync(void (*callback)(u32, u32), u32 arg) {
    OSIntrMode c;

    c = OS_DisableInterrupts();
    if (micWork.mLock != 0) {
        OS_RestoreInterrupts(c);
        return 1;
    }
    micWork.mLock = 1;
    OS_RestoreInterrupts(c);
    micWork.mCallback = callback;
    micWork.mCallbackArg = arg;
    if (MicStopAutoSampling() != 0) {
        return 0;
    }
    return 3;
}

u32 MIC_StopAutoSampling(void) {
    u32 a;

    a = MIC_StopAutoSamplingAsync(MicGetResultCallback, 0);
    micWork.mCommonResult = a;
    if (a == 0) {
        MicWaitBusy();
    }
    return micWork.mCommonResult;
}
