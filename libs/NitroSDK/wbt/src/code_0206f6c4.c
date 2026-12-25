#include "code_0206f6c4.h"
#include "code_02065194.h"
#include "code_0206f4a8.h"
#include "code_0206fff8.h"
#include "code_02070054.h"
#include "code_0206fc80.h"

s32 gLastReplyIndex = 1;

s32 BuildParentPacketUnchecked(u8 *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = GetBlockTransfer();
    v2 = gLastReplyIndex;
    do {
        v2++;
        if (v2 > 0xf) {
            v2 = 1;
        }
        v3 = ReplyToBytesPacket(v1, v2, a0, a1);
        if (v3 != 0) {
            gLastReplyIndex = v2;
            return v3;
        }
        v4 = ReplyToBlockCountRequest(v1, v2, a0, a1);
        if (v4 != 0) {
            gLastReplyIndex = v2;
            return v4;
        }
        v5 = ReplyToBlockNodeRequest(v1, v2, a0, a1);
        if (v5 != 0) {
            gLastReplyIndex = v2;
            return v5;
        }
        v6 = ReplyToNoMissingChunk(v1, v2, a0, a1);
        if (v6 != 0) {
            gLastReplyIndex = v2;
            return v6;
        }
    } while (v2 != gLastReplyIndex);
    v7 = WBTi_CheckRequest(v1, a0, a1);
    if (v7 != 0) {
        return v7;
    }
    v8 = WBTi_SwitchNextCommand(v1, a0, a1);
    if (v8 != 0) {
        return v8;
    }
    v9 = gLastReplyIndex;
    do {
        v9++;
        if (v9 > 0xf) {
            v9 = 1;
        }
        v10 = ReplyToBlockDataRequest(v1, v9, a0, a1);
        if (v10 != 0) {
            gLastReplyIndex = v9;
            return v10;
        }
    } while (v9 != gLastReplyIndex);
    for (v11 = 1; v11 < 0x10; v11++) {
        v12 = ReplyToBlockNodeRequestAlways(v1, v11, a0, a1);
        if (v12 != 0) {
            return v12;
        }
    }
    return WriteEmptyPacket(a0, 0xfffe, 0);
}

void ReceivePacketFromIndex(s32 a0, u8 *a1, s32 a2) {
    if (a2 <= 0) {
        return;
    }
    WBT_CallPacketRecvHook(GetBlockTransfer(), a0, a1, a2);
}

void ReceiveParentPacket(u8 *a0, s32 a1) {
    WBT_CallPacketRecvHook(GetBlockTransfer(), 0, a0, a1);
}

void BuildChildPacketUnchecked(u8 *a0, s32 a1) {
    void *v1;

    v1 = GetBlockTransfer();
    if (ReplyToBytesPacket(v1, 0, a0, a1) != 0) {
        return;
    }
    if (ReplyToBlockCountRequest(v1, 0, a0, a1) != 0) {
        return;
    }
    if (ReplyToBlockNodeRequest(v1, 0, a0, a1) != 0) {
        return;
    }
    if (ReplyToNoMissingChunk(v1, 0, a0, a1) != 0) {
        return;
    }
    if (ReplyToBlockDataRequest(v1, 0, a0, a1) != 0) {
        return;
    }
    if (ReplyToBlockNodeRequestAlways(v1, 0, a0, a1) != 0) {
        return;
    }
    if (WBTi_CheckRequest(v1, a0, a1) != 0) {
        return;
    }
    if (WBTi_SwitchNextCommand(v1, a0, a1) != 0) {
        return;
    }
    WriteEmptyPacket(a0, 0xffff, 0);
}

static inline void ResetBlockTransferState(void (*callback)()) {
    BlockTransfer *transfer;
    s32 i;
    s32 zero;
    WBTCommand request;

    transfer = GetBlockTransfer();
    i = 0;
    transfer->mCurrentRequest.mCommand = i;
    transfer->mCurrentRequest.mTargetBmp = i;
    transfer->mCurrentRequest.mPeerBmp = i;
    transfer->mCurrentRequest.mCallback.mUnk_w = i;
    transfer->mCallbackRecord.mCommand = i;
    transfer->mCallbackRecord.mTargetBmp = i;
    transfer->mCallbackRecord.mPeerBmp = i;
    transfer->mCallbackRecord.mCallback.mUnk_cb = callback;
    zero = 0;
    do {
        transfer->mEntries[i].mLastCallbackId = zero;
        i++;
    } while (i < 0x10);
    request.mCommand = zero;
    TrySetNextRequest(&request);
    ResetRequestId();
}

void WBT_InitParent(s32 sendSize, s32 receiveSize, void (*callback)()) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag == TRUE) {
        OS_RestoreInterrupts(v1);
        return;
    }
    gBlockTransferSetupFlag = TRUE;
    WBT_SetOwnAid(0);
    SetBlockListHead(0);
    ResetBlockTransferState(callback);
    SetSendChunkSize(sendSize - 0xe);
    SetReceiveChunkSize(receiveSize - 0xe);
    OS_RestoreInterrupts(v1);
}

void WBT_InitChild(void (*callback)()) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag == TRUE) {
        OS_RestoreInterrupts(v1);
        return;
    }
    gBlockTransferSetupFlag = TRUE;
    WBT_SetOwnAid(-1);
    SetBlockListHead(0);
    ResetBlockTransferState(callback);
    SetSendChunkSize(0);
    SetReceiveChunkSize(0);
    OS_RestoreInterrupts(v1);
}

s32 WBT_End(void) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (!gBlockTransferSetupFlag) {
        return OS_RestoreInterrupts(v1);
    }
    gBlockTransferSetupFlag = FALSE;
    WBT_SetOwnAid(-1);
    SetBlockListHead(0);
    ResetBlockTransferState(0);
    SetSendChunkSize(-1);
    SetReceiveChunkSize(-1);
    return OS_RestoreInterrupts(v1);
}
