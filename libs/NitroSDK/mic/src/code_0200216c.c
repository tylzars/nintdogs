#include "code_0200216c.h"
#include "arm_fifo_messaging.h"
#include "fifo_callback_and_command_translation.h"
#include "microphone_start_stop_and_sleep_callbacks.h"
#include "console_type_detection.h"
#include "code_0206d090.h"

void PXI_Init(void);
extern u16 micInitialized;
MICWork micWork;

u16 micInitialized;

void MIC_Init(void) {
    if (micInitialized != 0) {
        return;
    }
    micInitialized = TRUE;
    micWork.mLock = FALSE;
    micWork.mCallback = NULL;
    PXI_Init();
    while (!PXI_IsCallbackReady(9, 1)) {
    }
    SYSTEM_WORK_PTR->mMicLastAddress = NULL;
    PXI_SetFifoRecvCallback(9, MicCommonCallback);
}
