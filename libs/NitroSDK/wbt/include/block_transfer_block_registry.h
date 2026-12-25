#pragma once

#include "block_transfer_replies.h"

s32 WBT_NumOfRegisteredBlock(void);
BOOL WBT_RegisterBlock(WBTBlockInfoList *node, u32 blockId, void *userId, void *data, u32 size, u16 permissionBmp);
BOOL TryRequestBlockCount(s32 targetBitmap, u32 messageHandler);
BOOL TryRequestBlockNode(s32 targetBitmap, s32 blockId, void *bufferTable, u32 messageHandler);
BOOL TryRequestBlockData(s32 targetBitmap, s32 blockId, void *bufferTable, s32 blockSize, void *bitmapTable,
                         u32 messageHandler);
