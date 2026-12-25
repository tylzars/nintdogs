#include "power_library_init.h"
#include "console_type_detection.h"
#include "fifo_init_and_callbacks.h"
#include "pxi_library_init.h"
#include "reentrant_thread_mutex.h"
#include "arm_fifo_messaging.h"
#include "power_arm7_reply_handler.h"

void PMi_CommonCallback(u32 tag, u32 data, u32 err);
PMData16 PMi_RegisterBuffer[4];
void PXI_Init(void);
u16 gPowerInitialized;
volatile s32 PMi_SyncFlag;
BOOL PXI_IsCallbackReady(s32 fifotag, s32 proc);
void InitMutex(OSMutex *mutex);
PMiWork PMi_Work;
OSMutex gPowerMutex;

u32 PMi_LCDCount;
PMSleepCallbackInfo *PMi_PostSleepCallbackList;

PMSleepCallbackInfo *PMi_PreSleepCallbackList;
volatile s32 PMi_SleepEndFlag;

void InitPower(void) {
    s32 bufferIndex;

    if (gPowerInitialized != 0) {
        return;
    }
    gPowerInitialized = TRUE;
    PMi_Work.mLock = FALSE;
    PMi_Work.mCallback = NULL;
    PXI_Init();
    while (!PXI_IsCallbackReady(8, 1)) {
    }
    PXI_SetFifoRecvCallback(8, PMi_CommonCallback);
    for (bufferIndex = 0; bufferIndex < 4; bufferIndex++) {
        PMi_RegisterBuffer[bufferIndex].mFlag = 0;
    }
    InitMutex(&gPowerMutex);
    PMi_LCDCount = SYSTEM_WORK_PTR->mVblankCount;
}
