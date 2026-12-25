#include "code_02002cb8.h"
#include "types.h"
#include "console_type_detection.h"
#include "thread_creation_and_scheduling.h"
#include "code_0200296c.h"
#include "code_02002a28.h"
#include "wireless_library_init_and_messaging.h"
#include "fifo_callback_and_command_translation.h"
#include "code_020021f8.h"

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
