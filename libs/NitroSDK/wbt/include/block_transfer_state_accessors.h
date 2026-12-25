#pragma once

#include "block_transfer_replies.h"

extern WBTBlockInfoList *gBlockListHead;

extern s16 gReceiveChunkSize;
extern s16 gSendChunkSize;
extern BlockTransfer gBlockTransfer;
extern u8 gRequestId;

void ResetRequestId(void);
s16 WBT_GetPeerPacketLength(void);
s16 WBT_GetOwnPacketLength(void);
void SetReceiveChunkSize(s32 chunkSize);
void SetSendChunkSize(s32 chunkSize);
void *GetBlockTransfer(void);
WBTCommand *GetNextRequestAddress(void);
BOOL TrySetNextRequest(WBTCommand *request);
WBTBlockInfoList *GetBlockListHead(void);
void SetBlockListHead(WBTBlockInfoList *head);
