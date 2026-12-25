#include "microphone_auto_sampling_request.h"
#include "touch_panel_calibration_and_sampling.h"
#include "card_enable_and_result.h"
#include "microphone_library_init.h"
#include "microphone_sampling_commands.h"

BOOL MicStartAutoSampling(void *buf, u32 size, u32 span, u8 flags);
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);

u32 MIC_StartAutoSamplingAsync(MICAutoParam *param, void (*callback)(u32, u32), u32 arg) {
    OSIntrMode enabled;
    u32 typeFlags;
    u8 flags;

    if ((u32) param->mBuffer & 0x1f) {
        return 2;
    }
    if (param->mSize & 0x1f) {
        return 2;
    }
    if (param->mSize == 0) {
        return 2;
    }
    if (param->mRate < 0x400) {
        return 2;
    }
    switch (param->mType) {
        case 0:
            typeFlags = 0;
            break;
        case 1:
            typeFlags = 1;
            break;
        case 2:
            typeFlags = 2;
            break;
        case 3:
            typeFlags = 3;
            break;
        case 4:
            typeFlags = 5;
            break;
        case 5:
            typeFlags = 7;
            break;
        default:
            return 2;
    }
    flags = param->mLoopEnable != 0 ? (typeFlags | 0x10) & 0xff : typeFlags & 0xff;
    enabled = OS_DisableInterrupts();
    if (micWork.mLock != 0) {
        OS_RestoreInterrupts(enabled);
        return 1;
    }
    micWork.mLock = TRUE;
    OS_RestoreInterrupts(enabled);
    micWork.mCallback = callback;
    micWork.mCallbackArg = arg;
    micWork.mFull = param->mFullCallback;
    micWork.mFullArg = param->mFullArg;
    if (MicStartAutoSampling(param->mBuffer, param->mSize, param->mRate, flags)) {
        return 0;
    }
    return 3;
}
