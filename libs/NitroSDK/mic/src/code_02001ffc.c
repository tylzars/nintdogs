#include "code_02001ffc.h"
#include "touch_panel_calibration_and_sampling.h"
#include "code_02065194.h"
#include "code_0200216c.h"
#include "microphone_sampling_2.h"

BOOL MicStartAutoSampling(void *buf, u32 size, u32 span, u8 flags);
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);

u32 MIC_StartAutoSamplingAsync(MICAutoParam *param, void (*callback)(u32, u32), u32 arg) {
    OSIntrMode d;
    u32 e;
    u8 f;
    u32 g;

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
            e = 0;
            break;
        case 1:
            e = 1;
            break;
        case 2:
            e = 2;
            break;
        case 3:
            e = 3;
            break;
        case 4:
            e = 5;
            break;
        case 5:
            e = 7;
            break;
        default:
            return 2;
    }
    g = (param->mLoopEnable != 0) ? (u8) (e | 0x10) : (u8) e;
    f = g;
    d = OS_DisableInterrupts();
    if (micWork.mLock != 0) {
        OS_RestoreInterrupts(d);
        return 1;
    }
    micWork.mLock = 1;
    OS_RestoreInterrupts(d);
    micWork.mCallback = callback;
    micWork.mCallbackArg = arg;
    micWork.mFull = param->mFullCallback;
    micWork.mFullArg = param->mFullArg;
    if (MicStartAutoSampling(param->mBuffer, param->mSize, param->mRate, f) != 0) {
        return 0;
    }
    return 3;
}
