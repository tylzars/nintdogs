#include "code_02066388.h"
#include "arm_fifo_messaging.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02065194.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_0207f3ec.h"

s32 CARDi_Request(CARDiCommon *common, s32 reqType, s32 retryCount) {
    s32 v1;
    CardCommandArg *v2;
    s32 v3;
    s32 v4;

    v1 = retryCount;
    if ((common->mFlag & 2) == 0) {
        common->mFlag |= 2;
        while (PXI_IsCallbackReady(0xb, 1) == 0) {
            OS_SpinWait((u32) 0x64);
        }
        CARDi_Request(common, 0, 1);
    }
    func_0208022c(common->mCmd, 0x40);
    DC_WaitWriteBufferEmpty();
    do {
        common->mCommand = reqType;
        common->mFlag = common->mFlag | 0x20;
        while (PXI_SendWordByFifo(0xb, reqType, 1) < 0) {
        }
        if (reqType == 0) {
            v2 = common->mCmd;
            while (PXI_SendWordByFifo(0xb, (u32) v2, 1) < 0) {
            }
        }
        v3 = OS_DisableInterrupts();
        while ((common->mFlag & 0x20) != 0) {
            SleepThread(0);
        }
        OS_RestoreInterrupts((u32) v3);
        v4 = common->mCmd->mResult;
        if (v4 != 4) {
            break;
        }
        v1--;
    } while (v1 > 0);
    return v4 == 0;
}
