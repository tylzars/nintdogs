#include "code_02001fb8.h"
#include "microphone_result_store_callback.h"

u32 MIC_StartAutoSamplingAsync(MICAutoParam *param, void (*callback)(u32, u32), u32 arg);
void func_02001c2c(void);
extern MICWork micWork;

u32 MIC_StartAutoSampling(MICAutoParam *param) {
    u32 b;

    b = MIC_StartAutoSamplingAsync(param, MicGetResultCallback, 0);
    micWork.mCommonResult = b;
    if (b == 0) {
        func_02001c2c();
    }
    return micWork.mCommonResult;
}
