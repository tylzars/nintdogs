#include "code_02070054.h"
#include "code_02070178.h"
#include "code_0206dc00.h"
#include "code_0206f6c4.h"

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
extern u32 gBlockTransferSetupFlag;
u32 OS_RestoreInterrupts(u32 a);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

s32 TrySetNextRequest(WBTCommand *a) {
    u32 s;
    WBTCommand *p;

    s = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag != 1) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    p = GetNextRequestAddress();
    if (p == 0 || p->mCommand != 0) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    MIi_CpuCopy32(a, &gBlockTransfer.mNextRequest, 156);
    OS_RestoreInterrupts(s);
    return 1;
}

WBTBlockInfoList *gBlockListHead;

WBTBlockInfoList *GetBlockListHead(void) {
    return gBlockListHead;
}

void SetBlockListHead(WBTBlockInfoList *head) {
    gBlockListHead = head;
}
