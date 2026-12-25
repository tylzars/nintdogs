#include "code_02066388.h"
#include "arm_fifo_messaging.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_0207f3ec.h"

s32 CARDi_Request(CARDiCommon *common, s32 reqType, s32 retryCount) {
    s32 triesRemaining;
    CardCommandArg *commandArg;
    s32 enabled;
    s32 result;

    triesRemaining = retryCount;
    if ((common->mFlag & 2) == 0) {
        common->mFlag |= 2;
        while (PXI_IsCallbackReady(0xb, 1) == 0) {
            OS_SpinWait((u32) 0x64);
        }
        CARDi_Request(common, 0, 1);
    }
    DC_FlushRange(common->mCmd, 0x40);
    DC_WaitWriteBufferEmpty();
    do {
        common->mCommand = reqType;
        common->mFlag |= 0x20;
        while (PXI_SendWordByFifo(0xb, reqType, 1) < 0) {
        }
        if (reqType == 0) {
            commandArg = common->mCmd;
            while (PXI_SendWordByFifo(0xb, (u32) commandArg, 1) < 0) {
            }
        }
        enabled = OS_DisableInterrupts();
        while ((common->mFlag & 0x20) != 0) {
            SleepThread(0);
        }
        OS_RestoreInterrupts((u32) enabled);
        result = common->mCmd->mResult;
        if (result != 4) {
            break;
        }
        triesRemaining--;
    } while (triesRemaining > 0);
    return result == 0;
}
