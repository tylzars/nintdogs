#include "code_0200216c.h"
#include "arm_fifo_messaging.h"
#include "fifo_callback_and_command_translation.h"
#include "microphone_start_stop_and_sleep_callbacks.h"
#include "console_type_detection.h"
#include "microphone_result_store_callback.h"

void func_0206d090(void);
extern u16 micInitialized;
extern MICWork micWork;

u16 micInitialized;

void MIC_Init(void) {
    if (micInitialized != 0) {
        return;
    }
    micInitialized = 1;
    micWork.mLock = 0;
    micWork.mCallback = 0;
    func_0206d090();
    while (PXI_IsCallbackReady(9, 1) == 0) {
    }
    ((OSSystemWork *) 0x027ffc00)->mMicLastAddress = 0;
    PXI_SetFifoRecvCallback(9, MicCommonCallback);
}
