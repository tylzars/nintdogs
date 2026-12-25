#include "clock_init_and_commands.h"
#include "fifo_init_and_callbacks.h"
#include "card_enable_and_result.h"
#include "pxi_library_init.h"
#include "arm_fifo_messaging.h"

s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);
void RtcCommonCallback(u32 tag, u32 data, BOOL err);
BOOL PXI_IsCallbackReady(s32 fifotag, s32 proc);
void PXI_Init(void);
extern u16 gRtcInitialized;
RTCWork rtcWork;
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);

u16 gRtcInitialized;

BOOL SendReadDateTimeCommand(void) {
    return RtcSendPxiCommand(0x10);
}

// Sends the command that writes status register 2.
BOOL RTCi_WriteRawStatus2Async(void) {
    return RtcSendPxiCommand(0x27);
}

// Sends command number command on tag 5; TRUE when the FIFO took the word.
BOOL RtcSendPxiCommand(u32 command) {
    return PXI_SendWordByFifo(5, (command << 8) & 0x7f00, FALSE) >= 0;
}

void RTC_Init(void) {
    if (gRtcInitialized != 0) {
        return;
    }
    gRtcInitialized = TRUE;
    rtcWork.mLock = FALSE;
    rtcWork.mCallback = NULL;
    rtcWork.mInterrupt = 0;
    rtcWork.mBuffer[0] = 0;
    rtcWork.mBuffer[1] = 0;
    PXI_Init();
    while (!PXI_IsCallbackReady(5, 1)) {
    }
    PXI_SetFifoRecvCallback(5, RtcCommonCallback);
}

s32 GetDateAndTimeAsync(void *date, void *time, RTCCallback callback, void *callbackArg) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    if (rtcWork.mLock != 0) {
        OS_RestoreInterrupts(enabled);
        return RTC_RESULT_BUSY;
    }
    rtcWork.mLock = TRUE;
    OS_RestoreInterrupts(enabled);
    rtcWork.mSequence = 2;
    rtcWork.mIndex = 0;
    rtcWork.mBuffer[0] = date;
    rtcWork.mBuffer[1] = time;
    rtcWork.mCallback = callback;
    rtcWork.mCallbackArg = callbackArg;
    if (SendReadDateTimeCommand()) {
        return RTC_RESULT_SUCCESS;
    }
    return RTC_RESULT_SEND_ERROR;
}
