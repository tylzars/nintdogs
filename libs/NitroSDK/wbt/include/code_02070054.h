#pragma once

#include "types.h"
#include "code_0206dc00.h"

extern WBTBlockInfoList *data_0214f584;

void SetBlockListHead(WBTBlockInfoList *head);
WBTBlockInfoList *GetBlockListHead(void);

s32 TrySetNextRequest(Unk0206dc00E *a);

extern s16 data_0214f57c;
extern s16 data_0214f580;
extern Unk0206dc00F gBlockTransfer;

Unk0206dc00E *GetNextRequestAddress(void);
void *GetBlockTransfer(void);
void SetSendChunkSize(s32 chunkSize);
void SetReceiveChunkSize(s32 chunkSize);
s16 WBT_GetOwnPacketLength(void);
s16 WBT_GetPeerPacketLength(void);
void ResetRequestId(void);
