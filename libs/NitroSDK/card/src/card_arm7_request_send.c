#include "card_arm7_request_send.h"
#include "arm_fifo_messaging.h"
#include "card_enable_and_result.h"
#include "card_rom_backup_access.h"
#include "thread_creation_and_scheduling.h"
#include "card_pulled_out_notify.h"

s32 CARDi_Request(CARDiCommon *common, s32 reqType, s32 retryCount) {
    s32 triesRemaining;
    CardCommandArg *commandArg;
    u32 enabled;
    s32 result;

    triesRemaining = retryCount;
    if ((common->mFlag & ACCESS_FLAG_REQUEST_SETUP_STARTED) == 0) {
        common->mFlag |= ACCESS_FLAG_REQUEST_SETUP_STARTED;
        while (PXI_IsCallbackReady(CARD_PXI_TAG, 1) == 0) {
            OS_SpinWait(100);
        }
        CARDi_Request(common, 0, 1);
    }
    DC_FlushRange(common->mCmd, sizeof(*common->mCmd));
    DC_WaitWriteBufferEmpty();
    do {
        common->mCommand = reqType;
        common->mFlag |= ACCESS_FLAG_REQUEST_PENDING;
        while (PXI_SendWordByFifo(CARD_PXI_TAG, reqType, TRUE) < 0) {
        }
        if (reqType == 0) {
            commandArg = common->mCmd;
            while (PXI_SendWordByFifo(CARD_PXI_TAG, (u32) commandArg, TRUE) < 0) {
            }
        }
        enabled = OS_DisableInterrupts();
        while ((common->mFlag & ACCESS_FLAG_REQUEST_PENDING) != 0) {
            SleepThread(NULL);
        }
        OS_RestoreInterrupts(enabled);
        result = common->mCmd->mResult;
        if (result != 4) {
            break;
        }
        triesRemaining--;
    } while (triesRemaining > 0);
    return result == 0;
}
