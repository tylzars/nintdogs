#pragma once

#include "types.h"
#include "code_0206dc00.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 TryRequestBlockData(s32 targetBitmap, s32 blockId, void *bufferTable, s32 blockSize, void *bitmapTable,
                        u32 messageHandler);
s32 TryRequestBlockNode(s32 targetBitmap, s32 blockId, void *bufferTable, u32 messageHandler);
s32 TryRequestBlockCount(s32 targetBitmap, u32 messageHandler);
s32 WBT_RegisterBlock(WBTBlockInfoList *node, u32 blockId, void *userId, void *data, u32 size, u16 permissionBmp);
s32 WBT_NumOfRegisteredBlock(void);

#ifdef __cplusplus
}
#endif
