#include "microphone_result_store_callback.h"
#include "microphone_auto_sampling_request.h"
#include "microphone_library_init.h"

u32 MIC_StartAutoSamplingAsync(MICAutoParam *param, void (*callback)(u32, u32), u32 arg);
void MicWaitBusy(void);

u32 MIC_StartAutoSampling(MICAutoParam *param) {
    micWork.mCommonResult = MIC_StartAutoSamplingAsync(param, MicGetResultCallback, 0);
    if (micWork.mCommonResult == 0) {
        MicWaitBusy();
    }
    return micWork.mCommonResult;
}
