#include "block_transfer_state_accessors.h"
#include "card_enable_and_result.h"
#include "block_transfer_request_cancel.h"
#include "cpu_halfword_copy_clear.h"

u8 gRequestId;

s16 gSendChunkSize;
s16 gReceiveChunkSize;
BlockTransfer gBlockTransfer;

void ResetRequestId(void) {
    gRequestId = 0;
}

s16 WBT_GetPeerPacketLength(void) {
    return gReceiveChunkSize;
}

s16 WBT_GetOwnPacketLength(void) {
    return gSendChunkSize;
}

void SetReceiveChunkSize(s32 chunkSize) {
    gReceiveChunkSize = chunkSize;
}

void SetSendChunkSize(s32 chunkSize) {
    gSendChunkSize = chunkSize;
}

void *GetBlockTransfer(void) {
    return &gBlockTransfer;
}

WBTCommand *GetNextRequestAddress(void) {
    return &gBlockTransfer.mNextRequest;
}

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

BOOL TrySetNextRequest(WBTCommand *request) {
    u32 enabled;
    WBTCommand *nextRequest;

    enabled = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag != TRUE) {
        OS_RestoreInterrupts(enabled);
        return FALSE;
    }
    nextRequest = GetNextRequestAddress();
    if (nextRequest == NULL || nextRequest->mCommand != 0) {
        OS_RestoreInterrupts(enabled);
        return FALSE;
    }
    MIi_CpuCopy32(request, &gBlockTransfer.mNextRequest, 156);
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

WBTBlockInfoList *gBlockListHead;

WBTBlockInfoList *GetBlockListHead(void) {
    return gBlockListHead;
}

void SetBlockListHead(WBTBlockInfoList *head) {
    gBlockListHead = head;
}
