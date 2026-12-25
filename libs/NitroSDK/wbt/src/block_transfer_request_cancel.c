#include "block_transfer_request_cancel.h"
#include "block_transfer_state_accessors.h"
#include "card_enable_and_result.h"
#include "Wireless/block_p2p_transfer.h"

u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);
u32 gBlockTransferSetupFlag;

BOOL CancelRequestForAids(u16 targetBitmap) {
    u32 enabled;
    s32 i;
    BOOL isCancelled;
    BlockTransfer *transfer;
    u16 aidBit;

    isCancelled = FALSE;
    enabled = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag == TRUE) {
        transfer = GetBlockTransfer();
        if (transfer->mCurrentRequest.mCommand != 0) {
            for (i = 0; i < 16; i++) {
                aidBit = 1 << i;
                if (targetBitmap & (transfer->mCurrentRequest.mTargetBmp & aidBit)) {
                    transfer->mCurrentRequest.mTargetBmp &= ~aidBit;
                    isCancelled = TRUE;
                    transfer->mCurrentRequest.mEvent = BLOCK_EVENT_RESET;
                    transfer->mCurrentRequest.mPeerBmp = aidBit;
                    if (transfer->mCurrentRequest.mCallback.mHandler != NULL) {
                        transfer->mCurrentRequest.mCallback.mHandler(&transfer->mCurrentRequest);
                    }
                }
            }
            transfer->mCurrentRequest.mCommand = 0;
        }
    }
    OS_RestoreInterrupts(enabled);
    return isCancelled;
}
