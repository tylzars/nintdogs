#include "code_02070054.h"
#include "code_02070178.h"
#include "code_0206dc00.h"
#include "code_0206f6c4.h"

u8 gRequestId;

s16 data_0214f580;
s16 data_0214f57c;
Unk0206dc00F gBlockTransfer;

void ResetRequestId(void) {
    gRequestId = 0;
}

s16 WBT_GetPeerPacketLength(void) {
    return data_0214f57c;
}

s16 WBT_GetOwnPacketLength(void) {
    return data_0214f580;
}

void SetReceiveChunkSize(s32 chunkSize) {
    data_0214f57c = chunkSize;
}

void SetSendChunkSize(s32 chunkSize) {
    data_0214f580 = chunkSize;
}

void *GetBlockTransfer(void) {
    return &gBlockTransfer;
}

Unk0206dc00E *GetNextRequestAddress(void) {
    return &gBlockTransfer.mUnk_9c;
}

u32 OS_DisableInterrupts(void);
extern u32 gBlockTransferSetupFlag;
u32 OS_RestoreInterrupts(u32 a);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

s32 TrySetNextRequest(Unk0206dc00E *a) {
    u32 s;
    Unk0206dc00E *p;

    s = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag != 1) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    p = GetNextRequestAddress();
    if (p == 0 || p->mUnk_00 != 0) {
        OS_RestoreInterrupts(s);
        return 0;
    }
    MIi_CpuCopy32(a, &gBlockTransfer.mUnk_9c, 156);
    OS_RestoreInterrupts(s);
    return 1;
}

WBTBlockInfoList *data_0214f584;

WBTBlockInfoList *GetBlockListHead(void) {
    return data_0214f584;
}

void SetBlockListHead(WBTBlockInfoList *head) {
    data_0214f584 = head;
}
