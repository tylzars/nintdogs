#include "code_02002cb8.h"
#include "types.h"
#include "console_type_detection.h"
#include "thread_creation_and_scheduling.h"
#include "code_0200296c.h"
#include "code_02002a28.h"
#include "code_02063de0.h"
#include "fifo_callback_and_command_translation.h"

void PMi_CommonCallback(u32 tag, u32 data, u32 err);
extern PMData16 PMi_RegisterBuffer[4];
void func_0206d090(void);
extern u16 gPowerInitialized;
extern u32 PMi_LCDCount;
BOOL PXI_IsCallbackReady(s32 fifotag, s32 proc);
void InitMutex(OSMutex *mutex);
extern PMiWork PMi_Work;
extern OSMutex gPowerMutex;

void InitPower(void) {
    s32 i;

    if (gPowerInitialized != 0) {
        return;
    }
    gPowerInitialized = 1;
    PMi_Work.mLock = 0;
    PMi_Work.mCallback = 0;
    func_0206d090();
    while (PXI_IsCallbackReady(8, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(8, PMi_CommonCallback);
    for (i = 0; i < 4; i++) {
        PMi_RegisterBuffer[i].mFlag = 0;
    }
    InitMutex(&gPowerMutex);
    PMi_LCDCount = SYSTEM_WORK_PTR->mVblankCount;
}
