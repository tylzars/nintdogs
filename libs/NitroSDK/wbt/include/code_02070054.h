#pragma once

#include "types.h"
#include "code_0206dc00.h"

extern WBTBlockInfoList *gBlockListHead;

void SetBlockListHead(WBTBlockInfoList *head);
WBTBlockInfoList *GetBlockListHead(void);

s32 TrySetNextRequest(WBTCommand *a);

extern s16 gReceiveChunkSize;
extern s16 gSendChunkSize;
extern BlockTransfer gBlockTransfer;

WBTCommand *GetNextRequestAddress(void);
void *GetBlockTransfer(void);
void SetSendChunkSize(s32 chunkSize);
void SetReceiveChunkSize(s32 chunkSize);
s16 WBT_GetOwnPacketLength(void);
s16 WBT_GetPeerPacketLength(void);
void ResetRequestId(void);
