#include "code_02002cb8.h"
#include "console_type_detection.h"
#include "fifo_callback_and_command_translation.h"
#include "code_0206d090.h"
#include "reentrant_thread_mutex.h"
#include "arm_fifo_messaging.h"
#include "power_reply_callback_and_init.h"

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
    s32 i;

    if (gPowerInitialized != 0) {
        return;
    }
    gPowerInitialized = 1;
    PMi_Work.mLock = 0;
    PMi_Work.mCallback = 0;
    PXI_Init();
    while (PXI_IsCallbackReady(8, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(8, PMi_CommonCallback);
    for (i = 0; i < 4; i++) {
        PMi_RegisterBuffer[i].mFlag = 0;
    }
    InitMutex(&gPowerMutex);
    PMi_LCDCount = SYSTEM_WORK_PTR->mVblankCount;
}
