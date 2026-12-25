#include "microphone_start_stop_and_sleep_callbacks.h"
#include "console_type_detection.h"
#include "code_0200216c.h"

void MicCommonCallback(u32 tag, u32 data, u32 err) {
    u32 pxiCommand;
    u32 status;
    u32 result;
    void (*callback)(u32, u32);

    if (err != 0) {
        if (micWork.mLock != 0) {
            micWork.mLock = FALSE;
        }
        callback = micWork.mCallback;
        if (callback != NULL) {
            micWork.mCallback = NULL;
            callback(6, micWork.mCallbackArg);
        }
    }
    status = (u16) (data & 0xff);
    pxiCommand = (u16) ((data & 0x7f00) >> 8);
    switch (status) {
        case 0:
            result = 0;
            break;
        case 1:
            result = 4;
            break;
        case 2:
            result = 2;
            break;
        case 3:
            result = 5;
            break;
        case 4:
            result = 1;
            break;
        default:
            result = 6;
            break;
    }

    if (pxiCommand == 0x51) {
        if (micWork.mFull != NULL) {
            micWork.mFull(result, micWork.mFullArg);
        }
        return;
    }
    if (pxiCommand == 0x40) {
        if (micWork.mDstBuf != NULL) {
            *micWork.mDstBuf = SYSTEM_WORK_PTR->mMicSamplingData;
        }
    }
    if (micWork.mLock != 0) {
        micWork.mLock = FALSE;
    }
    callback = micWork.mCallback;
    if (callback != NULL) {
        micWork.mCallback = NULL;
        callback(result, micWork.mCallbackArg);
    }
}
