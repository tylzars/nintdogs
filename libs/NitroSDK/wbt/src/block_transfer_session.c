#include "block_transfer_session.h"
#include "card_enable_and_result.h"
#include "block_transfer_count_request.h"
#include "block_transfer_own_id.h"
#include "block_transfer_state_accessors.h"
#include "block_transfer_request_cancel.h"

s32 gLastReplyIndex = 1;

s32 BuildParentPacketUnchecked(u8 *buffer, s32 bufferSize) {
    void *transfer;
    s32 entryIndex;
    s32 bytesReplySize;
    s32 blockCountReplySize;
    s32 nodeReplySize;
    s32 noMissingReplySize;
    s32 requestSize;
    s32 commandSize;
    s32 dataEntryIndex;
    s32 dataReplySize;
    s32 nodeEntryIndex;
    s32 nodeAlwaysReplySize;

    transfer = GetBlockTransfer();
    entryIndex = gLastReplyIndex;
    do {
        entryIndex++;
        if (entryIndex > 0xf) {
            entryIndex = 1;
        }
        bytesReplySize = ReplyToBytesPacket(transfer, entryIndex, buffer, bufferSize);
        if (bytesReplySize != 0) {
            gLastReplyIndex = entryIndex;
            return bytesReplySize;
        }
        blockCountReplySize = ReplyToBlockCountRequest(transfer, entryIndex, buffer, bufferSize);
        if (blockCountReplySize != 0) {
            gLastReplyIndex = entryIndex;
            return blockCountReplySize;
        }
        nodeReplySize = ReplyToBlockNodeRequest(transfer, entryIndex, buffer, bufferSize);
        if (nodeReplySize != 0) {
            gLastReplyIndex = entryIndex;
            return nodeReplySize;
        }
        noMissingReplySize = ReplyToNoMissingChunk(transfer, entryIndex, buffer, bufferSize);
        if (noMissingReplySize != 0) {
            gLastReplyIndex = entryIndex;
            return noMissingReplySize;
        }
    } while (entryIndex != gLastReplyIndex);
    requestSize = WBTi_CheckRequest(transfer, buffer, bufferSize);
    if (requestSize != 0) {
        return requestSize;
    }
    commandSize = WBTi_SwitchNextCommand(transfer, buffer, bufferSize);
    if (commandSize != 0) {
        return commandSize;
    }
    dataEntryIndex = gLastReplyIndex;
    do {
        dataEntryIndex++;
        if (dataEntryIndex > 0xf) {
            dataEntryIndex = 1;
        }
        dataReplySize = ReplyToBlockDataRequest(transfer, dataEntryIndex, buffer, bufferSize);
        if (dataReplySize != 0) {
            gLastReplyIndex = dataEntryIndex;
            return dataReplySize;
        }
    } while (dataEntryIndex != gLastReplyIndex);
    for (nodeEntryIndex = 1; nodeEntryIndex < 0x10; nodeEntryIndex++) {
        nodeAlwaysReplySize = ReplyToBlockNodeRequestAlways(transfer, nodeEntryIndex, buffer, bufferSize);
        if (nodeAlwaysReplySize != 0) {
            return nodeAlwaysReplySize;
        }
    }
    return WriteEmptyPacket(buffer, 0xfffe, 0);
}

void ReceivePacketFromIndex(s32 index, u8 *packet, s32 size) {
    if (size <= 0) {
        return;
    }
    WBT_CallPacketRecvHook(GetBlockTransfer(), index, packet, size);
}

void ReceiveParentPacket(u8 *packet, s32 size) {
    WBT_CallPacketRecvHook(GetBlockTransfer(), 0, packet, size);
}

void BuildChildPacketUnchecked(u8 *buffer, s32 bufferSize) {
    void *transfer;

    transfer = GetBlockTransfer();
    if (ReplyToBytesPacket(transfer, 0, buffer, bufferSize) != 0) {
        return;
    }
    if (ReplyToBlockCountRequest(transfer, 0, buffer, bufferSize) != 0) {
        return;
    }
    if (ReplyToBlockNodeRequest(transfer, 0, buffer, bufferSize) != 0) {
        return;
    }
    if (ReplyToNoMissingChunk(transfer, 0, buffer, bufferSize) != 0) {
        return;
    }
    if (ReplyToBlockDataRequest(transfer, 0, buffer, bufferSize) != 0) {
        return;
    }
    if (ReplyToBlockNodeRequestAlways(transfer, 0, buffer, bufferSize) != 0) {
        return;
    }
    if (WBTi_CheckRequest(transfer, buffer, bufferSize) != 0) {
        return;
    }
    if (WBTi_SwitchNextCommand(transfer, buffer, bufferSize) != 0) {
        return;
    }
    WriteEmptyPacket(buffer, 0xffff, 0);
}

static inline void ResetBlockTransferState(void (*callback)()) {
    BlockTransfer *transfer;
    s32 i;
    WBTCommand request;

    transfer = GetBlockTransfer();
    transfer->mCurrentRequest.mCommand = 0;
    transfer->mCurrentRequest.mTargetBmp = 0;
    transfer->mCurrentRequest.mPeerBmp = 0;
    transfer->mCurrentRequest.mCallback.mHandlerAddress = 0;
    transfer->mCallbackRecord.mCommand = 0;
    transfer->mCallbackRecord.mTargetBmp = 0;
    transfer->mCallbackRecord.mPeerBmp = 0;
    transfer->mCallbackRecord.mCallback.mHandler = callback;
    for (i = 0; i < 16; i++) {
        transfer->mEntries[i].mLastCallbackId = 0;
    }
    request.mCommand = 0;
    TrySetNextRequest(&request);
    ResetRequestId();
}

void WBT_InitParent(s32 sendSize, s32 receiveSize, void (*callback)()) {
    s32 enabled;

    enabled = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag == TRUE) {
        OS_RestoreInterrupts(enabled);
        return;
    }
    gBlockTransferSetupFlag = TRUE;
    WBT_SetOwnAid(0);
    SetBlockListHead(NULL);
    ResetBlockTransferState(callback);
    SetSendChunkSize(sendSize - 0xe);
    SetReceiveChunkSize(receiveSize - 0xe);
    OS_RestoreInterrupts(enabled);
}

void WBT_InitChild(void (*callback)()) {
    s32 enabled;

    enabled = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag == TRUE) {
        OS_RestoreInterrupts(enabled);
        return;
    }
    gBlockTransferSetupFlag = TRUE;
    WBT_SetOwnAid(-1);
    SetBlockListHead(NULL);
    ResetBlockTransferState(callback);
    SetSendChunkSize(0);
    SetReceiveChunkSize(0);
    OS_RestoreInterrupts(enabled);
}

s32 WBT_End(void) {
    s32 enabled;

    enabled = OS_DisableInterrupts();
    if (!gBlockTransferSetupFlag) {
        return OS_RestoreInterrupts(enabled);
    }
    gBlockTransferSetupFlag = FALSE;
    WBT_SetOwnAid(-1);
    SetBlockListHead(NULL);
    ResetBlockTransferState(NULL);
    SetSendChunkSize(-1);
    SetReceiveChunkSize(-1);
    return OS_RestoreInterrupts(enabled);
}
